#include <stdio.h>
#include "encode.h"
#include "types.h"
#include<string.h>
#include "decode.h"

OperationType check_operation_type(char *argv[])
{
    // Step 1 : Check whether the symbol is -e or not true - > return e_encode false -> Step 2
    // Step 2 : Check whether the symbol is -d or not true - > return e_decode false -> return e_unsupported
    if(strcmp(argv[1], "-e") == 0)
    {
        return e_encode;
    }
    else if(strcmp(argv[1], "-d") == 0)
    {
        return e_decode;
    }
    else
    {
        return e_unsupported;
    }
}


int main(int argc, char *argv[])
{

    // Step 1 : Check the argc >= 4 true - > step 2
    // Step 2 : Call the check_operation_type(argv[1]) == e_encode )) true - > step 3
    // Step 3 : Declare structure variable EncodeInfo enc_info
    // Step 4 : Call the read_and_validate_encode_args(argv,&enc_info)== e_success)
    //  true -> Step 5 , false - > terminate the program
    // Step 5 : Call the do_encoding (&encInfo);
    if(argc < 2)
    {
        printf("-----------------------------------------------------------------------------------------------\n");
        printf("            LSB image steganography\n");
        printf("Enter with -e for encoding (or) enter -d for decoding : \n");
        printf(" %s -e flower.bmp message.txt secret.bmp\n",argv[0]);
        printf(" %s -d secret.bmp output.txt\n\n",argv[0]);

        return 0;
    }

    EncodeInfo encInfo;   // to access structure member
    DecodeInfo decInfo;
    OperationType ret = check_operation_type(argv);
    if(ret == e_encode)
    {
        if(argc >= 4)
        {
            Status res = read_and_validate_encode_args(argv, &encInfo);
            if(res == e_failure)
            {
                return 0;  // terminate the program
            }
            else
            {
                do_encoding(&encInfo);
            }
        }
    }
    else if(ret == e_decode)
    { if(argc >= 3)
        {
            Status res = read_and_validate_decode_args(argv, &decInfo);
            if(res == e_failure)
            {
                return 0;  // terminate the program
            }
            else
            {
                do_decoding(&decInfo);
            }
        }
    }
    
    else
    {
        printf("ERROR: Invalid option '%s'\n", argv[1]);
        printf("Usage:\n");
        printf("  %s -e <source_image.bmp> <secret_file> [output_image.bmp]\n", argv[0]);
        printf("  %s -d <stego_image.bmp> [output_file]\n", argv[0]);
      
        return 0;
    }

}