#ifndef BIOASSEMBLER_INCLUDED
    #define BIOASSEMBLER_INCLUDED 1



#include <cstdio>
#include <chrono>

namespace BioAssembler
{
    int main(const int argc, const char** const argv)
    {
        std::FILE*  in_file             = NULL;
        size_t      in_files_count      = 0;
        const char* out_file_name       = "a.fasta";
        bool        preprocessor_only   = false;

        for(int i = 1; i < argc; i++)
        {
            switch(argv[i][0])
            {
                case '-':
                    switch(argv[i][1])
                    {
                        case 'o':
                            if(argc > i + 1)
                            {
                                out_file_name = argv[i + 1];
                                i++;
                                break;
                            }
                            else
                            {
                                std::printf("\x1B[31;1mError:\x1B[0m filename not specified at position %i\n", i + 1);
                                return 1;
                            }
                        case 'E':
                            preprocessor_only = true;
                            break;
                        default:
                            std::printf("\x1B[31;1mError:\x1B[0m unknown flag \"-%s\" at position %i\n", argv[i], i);
                            return 1;
                    }
                    break;
                default:
                    in_file = std::fopen(argv[i], "r");
                    if(in_file == NULL)
                    {
                        std::printf("\x1B[31;1mError:\x1B[0m no such file or directory called \"%s\"\n", argv[i]);
                        return 1;
                    }
                    std::fclose(in_file);
                    out_file_name = argv[i];
                    break;
            }
        }

        // Preprocessing...

        // ...End

        if(preprocessor_only)
        {
            std::printf("\x1B[32;1mDone:\x1B[0m preprocessed code saved in file %s\n", out_file_name);
            return 0;
        }

        // Postprocessing...

        size_t adenine_used  = 0;
        size_t cytosine_used = 0;
        size_t guanine_used  = 0;
        size_t thymine_used  = 0;

        // ...End

        return 0;
    }
}



#endif