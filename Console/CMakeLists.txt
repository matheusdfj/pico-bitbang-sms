cmake_minimum_required(VERSION 3.13)

# O arquivo mágico que vamos copiar no passo 4
include(pico_sdk_import.cmake)

project(PiscaLed C CXX ASM)
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

# Inicializa o SDK
pico_sdk_init()

# Adiciona o executável
add_executable(PiscaLed
    main.c
)

# Linka as bibliotecas
target_link_libraries(PiscaLed 
    pico_stdlib
)

# Gera o arquivo .uf2 para arrastar para a placa
pico_add_extra_outputs(PiscaLed)