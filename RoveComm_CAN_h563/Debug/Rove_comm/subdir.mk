################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Rove_comm/CAN_server.c \
../Rove_comm/RC_CAN_UI.c 

OBJS += \
./Rove_comm/CAN_server.o \
./Rove_comm/RC_CAN_UI.o 

C_DEPS += \
./Rove_comm/CAN_server.d \
./Rove_comm/RC_CAN_UI.d 


# Each subdirectory must supply rules for building sources it contributes
Rove_comm/%.o Rove_comm/%.su Rove_comm/%.cyclo: ../Rove_comm/%.c Rove_comm/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m33 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32H563xx -c -I../Core/Inc -I../Drivers/STM32H5xx_HAL_Driver/Inc -I../Drivers/STM32H5xx_HAL_Driver/Inc/Legacy -I../Drivers/BSP/STM32H5xx_Nucleo -I../Drivers/CMSIS/Device/ST/STM32H5xx/Include -I../Drivers/CMSIS/Include -I"C:/Users/evanh/Documents/RoveComm_STM32_CAN/RoveComm_CAN_h563/Rove_comm" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Rove_comm

clean-Rove_comm:
	-$(RM) ./Rove_comm/CAN_server.cyclo ./Rove_comm/CAN_server.d ./Rove_comm/CAN_server.o ./Rove_comm/CAN_server.su ./Rove_comm/RC_CAN_UI.cyclo ./Rove_comm/RC_CAN_UI.d ./Rove_comm/RC_CAN_UI.o ./Rove_comm/RC_CAN_UI.su

.PHONY: clean-Rove_comm

