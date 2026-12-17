# 虚拟IC层接口说明
## 1、common
version: V1.0:6:9342cffd87ac8035d87b706ea8c09de41b7074b3793bfe54f7f290e89322d733
### OPLUS_IC_FUNC_EXIT
* 编号: 0
* 描述: IC退出接口
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 0 -S vic-*|N/A|
|overwrite|Y|vict -f {0} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_INIT
* 编号: 1
* 描述: IC初始化接口,IC在使用前必须先进行初始化
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1 -S vic-*|N/A|
|overwrite|Y|vict -f {1} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_REG_DUMP
* 编号: 2
* 描述: dump IC的所有寄存器
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 2 -S vic-*|N/A|
|overwrite|Y|vict -f {2} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SMT_TEST
* 编号: 3
* 描述: 获取芯片SMT测试结果（用于SMT阶段检查芯片是否焊接OK）
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char[]|字符串|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 3 -G vic-*|返回测试结果字符串|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_CHIP_ENABLE
* 编号: 4
* 描述: IC使能接口
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 禁用|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 4 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 4 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_CHIP_IS_ENABLE
* 编号: 5
* 描述: 判断IC是否使能
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 已使能, 0: 未使能|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 5 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 5 -O {val} vic-*|N/A|

---
## 2、wireless_rx
version: V3.1:38:741bb279c316ef2162e2792f49a54ba6e692904569223b504f00319efc082e6f
### OPLUS_IC_FUNC_RX_SET_ENABLE
* 编号: 100
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {100} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {100} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_IS_ENABLE
* 编号: 101
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {101} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {101} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_IS_CONNECTED
* 编号: 102
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {102} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {102} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_VOUT
* 编号: 103
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {103} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {103} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_VOUT
* 编号: 104
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {104} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {104} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_VRECT
* 编号: 105
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {105} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {105} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_IOUT
* 编号: 106
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {106} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {106} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_TRX_VOL
* 编号: 107
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {107} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {107} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_TRX_CURR
* 编号: 108
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {108} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {108} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_CEP_COUNT
* 编号: 109
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {109} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {109} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_CEP_VAL
* 编号: 110
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {110} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {110} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_WORK_FREQ
* 编号: 111
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {111} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {111} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_RX_MODE
* 编号: 112
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_wls_rx_mode *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {112} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {112} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_RX_MODE
* 编号: 113
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_wls_rx_mode|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {113} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {113} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_DCDC_ENABLE
* 编号: 114
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {114} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {114} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_TRX_ENABLE
* 编号: 115
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {115} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {115} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_TRX_START
* 编号: 116
* 描述: 设置反充START命令
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|*|in|0:关闭反充START, 1:开启反充START|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {116} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {116} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_TRX_STATUS
* 编号: 117
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8 *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {117} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {117} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_TRX_ERR
* 编号: 118
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {118} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {118} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_HEADROOM
* 编号: 119
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {119} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {119} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_HEADROOM
* 编号: 120
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {120} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {120} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SEND_MATCH_Q
* 编号: 121
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8 []|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_RX_SET_FOD_PARM
* 编号: 122
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8 []|*|in|N/A|
|1|int|*|in|N/A|
|2|int|*|in|1:BPP, 2:EPP, 3:FAST mode|
|3|int|*|in|0:无磁吸保护壳, 1:有磁吸保护壳|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_RX_SEND_MSG
* 编号: 123
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char []|*|in|N/A|
|1|int|*|in|N/A|
|2|int|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_RX_REG_MSG_CALLBACK
* 编号: 124
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|void *|*|in|N/A|
|1|void (*msg_call_back)(void *, u8 [])|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_RX_GET_RX_VERSION
* 编号: 125
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {125} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {125} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_TRX_VERSION
* 编号: 126
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {126} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {126} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_UPGRADE_FW_BY_BUF
* 编号: 127
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char *|*|in|N/A|
|1|int|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_RX_UPGRADE_FW_BY_IMG
* 编号: 128
* 描述: N/A
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {128} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {128} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_CHECK_CONNECT
* 编号: 129
* 描述: N/A
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {129} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {129} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_EVENT_CODE
* 编号: 130
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_wls_event_code *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {130} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {130} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_BRIDGE_MODE
* 编号: 131
* 描述: 获取全桥半桥等模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|0:半桥模式, 1:全桥模式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {131} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {131} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_DIS_INSERT
* 编号: 132
* 描述: 控制RXIC FORCE PD的信号,用于IC控制ACDRV PD从而控制USBIN的导通与否
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:拉低FORCE PD/导通, 1:拉高FORCE PD/不导通|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {132} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {132} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_STANDBY_CONFIG
* 编号: 133
* 描述: 控制RXIC进入/退出standby模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:进入standby模式, 1:退出standby模式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {133} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {133} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_COMU
* 编号: 134
* 描述: RX IC通信电容控制
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|0:RX固件控制, 1:使用A组电容, 2:使用B组电容, 3:同时使用AB两组电容|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {134} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {134} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_GET_TX_ID
* 编号: 135
* 描述: 获取TX manufacturer id
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|TX manufacturer id的值|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {135} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {135} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SET_SILENT
* 编号: 136
* 描述: 设置RX进入silent sleep模式
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {136} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {136} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RX_SEND_EPP_MATCH_Q
* 编号: 137
* 描述: EPP模式下设置RX的Q值和F值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8 []|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

---
## 3、buck_boost
version: V4.1:57:6faf804613341517744194dd88a614a8945137315f58de760e768caedf59c091
### OPLUS_IC_FUNC_BUCK_INPUT_PRESENT
* 编号: 200
* 描述: 判断芯片输入是否连接,由VBUS电压决定
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 已连接, 0: 未连接|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 200 -G vic-*|获取芯片输入连接状态，返回0/1|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 200 -O {val} vic-*|使用val覆盖芯片输入连接状态|

### OPLUS_IC_FUNC_BUCK_INPUT_SUSPEND
* 编号: 201
* 描述: 设置芯片输入是否开启
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 关闭, 0: 开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 201 -S{val} vic-*|设置芯片输入是否开启，是否开启由val决定|
|overwrite|Y|vict -f 201 -O {val} vic-*|使用val覆盖要设置的输入开启状态|

### OPLUS_IC_FUNC_BUCK_INPUT_IS_SUSPEND
* 编号: 202
* 描述: 判断芯片输入是否开启
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 关闭, 0: 开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 202 -G vic-*|获取芯片输入开启状态，返回0/1|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 202 -O {val} vic-*|使用val覆盖芯片输入开启状态|

### OPLUS_IC_FUNC_BUCK_OUTPUT_SUSPEND
* 编号: 203
* 描述: 设置芯片输出是否开启
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 关闭, 0: 开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 203 -S{val} vic-*|设置芯片输出是否开启，是否开启由val决定|
|overwrite|Y|vict -f 203 -O {val} vic-*|使用val覆盖要设置的输出开启状态|

### OPLUS_IC_FUNC_BUCK_OUTPUT_IS_SUSPEND
* 编号: 204
* 描述: 判断芯片输出是否开启
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 关闭, 0: 开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 204 -G vic-*|获取芯片输出开启状态，返回0/1|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 204 -O {val} vic-*|使用val覆盖芯片输出开启状态|

### OPLUS_IC_FUNC_BUCK_SET_ICL
* 编号: 205
* 描述: 设置芯片输入电流最大值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|当前是否是兼容vooc模式, 0: 不是, 1: 是|
|1|bool|0-1|in|电流设置是否需要步进(兼容vooc模式忽略此参数), 0: 不需要, 1: 需要|
|2|int|0-*|in|要设置的电流值,单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 205 -S{val0},{val1},{val2} vic-*|val0,val1,val2的含义和参数列表一一对应|
|overwrite|Y|vict -f 205 -O {val0},{val1},{val2} vic-*|val0,val1,val2的含义和参数列表一一对应|

### OPLUS_IC_FUNC_BUCK_GET_ICL
* 编号: 206
* 描述: 获取芯片设置的最大输入电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|当前芯片设置的输入限流值,单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 206 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 206 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_FCC
* 编号: 207
* 描述: 设置芯片输出电流最大值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电流值,单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 207 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 207 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_FV
* 编号: 208
* 描述: 设置芯片的截止充电电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压值,单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 208 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 208 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_ITERM
* 编号: 209
* 描述: 设置芯片的截止充电电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电流值,单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 209 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 209 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_RECHG_VOL
* 编号: 210
* 描述: 设置芯片的复充电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压值,单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 210 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 210 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_INPUT_CURR
* 编号: 211
* 描述: 获取芯片当前实际输入电流值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|当前芯片实际输入电流值,单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 211 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 211 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_INPUT_VOL
* 编号: 212
* 描述: 获取芯片当前实际输入电压值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|当前芯片实际输入电压值,单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 212 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 212 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_AICL_ENABLE
* 编号: 213
* 描述: 使能AICL功能
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 禁用|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 213 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 213 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_AICL_RERUN
* 编号: 214
* 描述: 重新运行AICL功能
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 214 -S vic-*|N/A|
|overwrite|Y|vict -f {214} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_AICL_RESET
* 编号: 215
* 描述: 复位AICL功能
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 215 -S vic-*|N/A|
|overwrite|Y|vict -f {215} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_CC_ORIENTATION
* 编号: 216
* 描述: 获取typec接口的连接方向
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-2|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 216 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 216 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_HW_DETECT
* 编号: 217
* 描述: 获取typec接口的连接状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-1|out|0:无连接, 1:有连接|
|1|bool|0-1|in|0:不延时获取, 1:延时获取|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 217 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 217 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_CHARGER_TYPE
* 编号: 218
* 描述: 获取充电器类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|0:UNKNOWN, 1:SDP, 2:DCP, 3:CDP, 4:ACA, 5:C, 6:PD, 7:PD_DRP, 8:PPS, 9:PD_SDP, 10:OCP, 11:QC2, 12:QC3, 13:VOOC, 14:SVOOC, 15:UFCS|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 218 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 218 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_RERUN_BC12
* 编号: 219
* 描述: 重新运行BC1.2识别
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 219 -S vic-*|N/A|
|overwrite|Y|vict -f {219} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_QC_DETECT_ENABLE
* 编号: 220
* 描述: 开启QC检测
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 220 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 220 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SHIPMODE_ENABLE
* 编号: 221
* 描述: 开启船运模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 221 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 221 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_QC_CONFIG
* 编号: 222
* 描述: QC充电配置
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_qc_version|0-1|in|QC协议版本: 0:QC2.0, 1:QC3.0|
|1|int|0-*|in|要设置的充电电压, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 222 -S{val0},{val1} vic-*|val0,val1的含义和参数列表一一对应|
|overwrite|Y|vict -f 222 -O {val0},{val1} vic-*|val0,val1的含义和参数列表一一对应|

### OPLUS_IC_FUNC_BUCK_SET_PD_CONFIG
* 编号: 223
* 描述: PD充电配置
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32|0-*|in|要设置的pdo, 具体含义参考PD协议|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 223 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 223 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_VBUS_COLLAPSE_STATUS
* 编号: 224
* 描述: 获取VBUS崩溃状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0: VBUS正常, 1: VBUS崩溃|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 224 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 224 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_CURR_DROP
* 编号: 225
* 描述: 未使用
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {225} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {225} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_WDT_ENABLE
* 编号: 226
* 描述: 开启芯片看门狗
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 226 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 226 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_KICK_WDT
* 编号: 227
* 描述: 看门狗喂狗
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 227 -S vic-*|N/A|
|overwrite|Y|vict -f {227} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_BC12_COMPLETED
* 编号: 228
* 描述: 通知BC1.2识别已经完成
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 228 -S vic-*|N/A|
|overwrite|Y|vict -f {228} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_AICL_POINT
* 编号: 229
* 描述: 设置软件AICL自适应电压点
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压点, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 229 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 229 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_VINDPM
* 编号: 230
* 描述: 设置VINDPM(硬件自适应)电压点
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压点, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 230 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 230 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_HARDWARE_INIT
* 编号: 231
* 描述: 硬件初始化
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 231 -S vic-*|N/A|
|overwrite|Y|vict -f {231} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_TYPEC_STATE
* 编号: 232
* 描述: 获取typec_state
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-8|out|0:UNATTACHED, 1:SNK, 2:SRC, 3:AUDIO, 4:ACA, 5:DEBUG, 6:DBGACC_SNK, 7:CUSTOM_SRC, 8:NORP_SRC|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 232 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 232 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_FV
* 编号: 233
* 描述: 获取芯片的截止充电电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|读取设置的截止充电电压,单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {233} -G vic-*|N/A|
|write|Y|vict -f 233 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 233 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_WLS_INPUT_SUSPEND
* 编号: 234
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {234} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {234} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_WLS_ICL
* 编号: 235
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {235} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {235} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_WLS_ICL
* 编号: 236
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {236} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {236} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_WLS_INPUT_CURR
* 编号: 237
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {237} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {237} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_WLS_INPUT_VOL
* 编号: 238
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {238} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {238} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_WLS_AICL_ENABLE
* 编号: 239
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {239} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {239} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_WLS_AICL_RERUN
* 编号: 240
* 描述: N/A
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {240} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {240} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_DIS_INSERT_DETECT
* 编号: 241
* 描述: 禁用插入检测
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|*|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {241} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {241} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_BYBID_INFO
* 编号: 242
* 描述: 获取bybid信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|bybid信息|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {242} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {242} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_BYBID_MATCH_INFO
* 编号: 243
* 描述: 获取bybid匹配信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|bybid匹配信息|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {243} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {243} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_FPGA_RST
* 编号: 244
* 描述: FPGA reset start通知
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|FPGA通知的reset 类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {244} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {244} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_USB_AICL_ENHANCE
* 编号: 245
* 描述: 获取是否支持usb增强方案
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0: 不支持, 1: 支持|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {245} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {245} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_LPD_INFO
* 编号: 246
* 描述: 获取潮湿检测信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|0-*|out|用于存放潮湿检测数据|
|1|u32|0-*|in|用于标记需要获取的潮湿检测数据源|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 246 -G vic-*|获取潮湿检测数据,对应数据分别为:SBU1,SBU2,SBU1_PULLUP,SBU2_PULLUP,CC1,CC2,DM,DP|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 246 -O {val} vic-*|val单位为mv输入顺序为:SBU1,SBU2,SBU1_PULLUP,SBU2_PULLUP,CC1,CC2,DM,DP|

### OPLUS_IC_FUNC_BUCK_SET_FLASH_MODE
* 编号: 247
* 描述: 设置高压打闪模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 高压打闪模式, 0: 非高压打闪模式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 247 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 247 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_CHG_PATH
* 编号: 248
* 描述: 设置充电通道
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|1:1S通道，2:2S通道|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {248} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {248} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_CHG_PATH_STATUS
* 编号: 249
* 描述: 获取充电通道状态信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|充电通道状态信息|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {249} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {249} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_BYB_STATUS
* 编号: 250
* 描述: 获取byb信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {250} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {250} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_BYB_VOUT
* 编号: 251
* 描述: 获取byb vout
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {251} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {251} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_BYB_VOUT
* 编号: 252
* 描述: 设置byb vout
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|设置vout电压，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {252} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {252} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_ITEM_CHECK
* 编号: 253
* 描述: 是否要开iterm
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 开启, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 253 -S{val} vic-*|是否要开iterm|
|overwrite|Y|vict -f 253 -O {val} vic-*|使用val覆盖要设置Iterm开启状态|

### OPLUS_IC_FUNC_BUCK_GET_POWER_ROLE
* 编号: 254
* 描述: 获得power_role
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|0: 正充, 1: 反充, -1:未知|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 254 -G vic-*|获取power role|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 254 -O {val} vic-*|power role 可选值为0，1，-1|

### OPLUS_IC_FUNC_BUCK_GET_POWER_MOS_ENABLE
* 编号: 255
* 描述: 获取补电 pmos开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {255} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {255} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_SET_POWER_MOS_ENABLE
* 编号: 256
* 描述: 补电 pmos开关控制
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {256} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {256} -O {val} vic-*|N/A|

---
## 4、charge_pump
version: V2.3:20:f5b8fe23dec6d58f3e5980881af2bb23af34eb7f0a541058c6a13bb833a102c6
### OPLUS_IC_FUNC_CP_ENABLE
* 编号: 300
* 描述: 电荷泵使能（并不会开启充电）
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 禁用|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 300 -S{val} vic-*|设置电荷泵是否使能，是否使能由val决定|
|overwrite|Y|vict -f 300 -O {val} vic-*|使用val覆盖传入的使能状态|

### OPLUS_IC_FUNC_CP_HW_INTI
* 编号: 301
* 描述: 电荷泵硬件初始化
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 301 -S vic-*|设置芯片硬件初始化|
|overwrite|Y|vict -f {301} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_CP_SET_WORK_MODE
* 编号: 302
* 描述: 设置电荷泵工作模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_cp_work_mode|0-*|in|待补充|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 302 -S{val} vic-*|设置电荷泵工作模式，工作模式由val决定|
|overwrite|Y|vict -f 302 -O {val} vic-*|使用val覆盖传入的工作模式|

### OPLUS_IC_FUNC_CP_GET_WORK_MODE
* 编号: 303
* 描述: 获取电荷泵工作模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_cp_work_mode *|0-*|out|待补充|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 303 -G vic-*|返回电荷泵的工作模式|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 303 -O {val} vic-*|使用val覆盖传出的工作模式|

### OPLUS_IC_FUNC_CP_CHECK_WORK_MODE_SUPPORT
* 编号: 304
* 描述: 检查电荷泵是否支持某个工作模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_cp_work_mode|0-*|in|待补充|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 304 -G{val} vic-*|返回val对应的工作模式的检查结果|
|write|Y|vict -f {304} -S{val} vic-*|N/A|
|overwrite|Y|vict -f 304 -O {val} vic-*|使用val覆盖输出的检查结果|

### OPLUS_IC_FUNC_CP_SET_IIN
* 编号: 305
* 描述: 设置电荷泵输入电流（主要用来控制从CP的开启和关闭）
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|电荷泵输入电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 305 -S{val} vic-*|设置电荷泵的输入电流为val|
|overwrite|Y|vict -f 305 -O {val} vic-*|使用val覆盖传出的电压|

### OPLUS_IC_FUNC_CP_GET_VIN
* 编号: 306
* 描述: 获取电荷泵输入电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电荷泵输入电压，单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 306 -G vic-*|返回获取到的电压|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 306 -O {val} vic-*|使用val覆盖传出的电压|

### OPLUS_IC_FUNC_CP_GET_IIN
* 编号: 307
* 描述: 获取电荷泵输入电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电荷泵输入电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 307 -G vic-*|返回获取到的电流|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 307 -O {val} vic-*|使用val覆盖传出的电流|

### OPLUS_IC_FUNC_CP_GET_VOUT
* 编号: 308
* 描述: 获取电荷泵输出电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电荷泵输出电压，单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 308 -G vic-*|返回获取到的电压|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 308 -O {val} vic-*|使用val覆盖传出的电压|

### OPLUS_IC_FUNC_CP_GET_IOUT
* 编号: 309
* 描述: 获取电荷泵输出电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电荷泵输出电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 309 -G vic-*|返回获取到的电流|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 309 -O {val} vic-*|使用val覆盖传出的电流|

### OPLUS_IC_FUNC_CP_GET_VAC
* 编号: 310
* 描述: 获取USB口输入电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|USB口输入电压，单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 310 -G vic-*|返回获取到的电压|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 310 -O {val} vic-*|使用val覆盖USB口输入电压|

### OPLUS_IC_FUNC_CP_SET_WORK_START
* 编号: 311
* 描述: 开启电荷泵
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 311 -S{val} vic-*|设置电荷泵是否开启，是否开启由val决定|
|overwrite|Y|vict -f 311 -O {val} vic-*|使用val覆盖传入的开启状态|

### OPLUS_IC_FUNC_CP_GET_WORK_STATUS
* 编号: 312
* 描述: 获取电荷泵工作（开启）状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 312 -G vic-*|返回电荷泵的开启状态|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 312 -O {val} vic-*|使用val覆盖传出的开启状态|

### OPLUS_IC_FUNC_CP_SET_ADC_ENABLE
* 编号: 313
* 描述: 开启电荷泵的ADC功能
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 313 -S{val} vic-*|设置电荷泵ADC是否开启，是否开启由val决定|
|overwrite|Y|vict -f 313 -O {val} vic-*|使用val覆盖传入的开启状态|

### OPLUS_IC_FUNC_CP_WATCHDOG_ENABLE
* 编号: 314
* 描述: 设置电荷泵watchdog开关及timeout时长
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|电荷泵watchgdog timeout时长，单位毫秒|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 314 -S{val} vic-*|设置电荷泵watchdog timeout时长，由val决定，单位毫秒|
|overwrite|Y|vict -f 314 -O {val} vic-*|使用val覆盖传出的watchdog timeout时长，单位毫秒|

### OPLUS_IC_FUNC_CP_GET_TEMP
* 编号: 315
* 描述: 获取CP温度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|CP温度，单位摄氏度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 315 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 315 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_CP_SET_UCP_DISABLE
* 编号: 316
* 描述: 关闭ucp
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1:关闭, 0:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 316 -S{val} vic-*|开关UCP|
|overwrite|Y|vict -f 316 -O {val} vic-*|使用val覆盖传入的开启状态|

### OPLUS_IC_FUNC_CP_GET_IIN_MAX
* 编号: 317
* 描述: 获取CP在某个工作模式下最大支持的输入电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_cp_work_mode|0-*|in|cp的工作模式|
|1|int *|0-*|out|最大输入电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 317 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_CP_WATCHDOG_RESET
* 编号: 318
* 描述: 复位CP的看门狗
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {318} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {318} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_CP_SET_SSTIMEOUT_UCP_ENABLE
* 编号: 319
* 描述: SS timeout和ucp开关
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1:打开, 0:关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 319 -S{val} vic-*|SS timeout和ucp开关|
|overwrite|Y|vict -f 319 -O {val} vic-*|使用val覆盖传入的开启状态|

---
## 5、gauge
version: V5.1:100:55f55de9b11dfe43def37720d5b5342c8242f3950858ae97798333ca626c6d4a
### OPLUS_IC_FUNC_GAUGE_UPDATE
* 编号: 400
* 描述: 更新电量计数据
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 400 -S vic-*|N/A|
|overwrite|Y|vict -f {400} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_VOL
* 编号: 401
* 描述: 获取电池电压(针对单电芯及串联电池组)
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要获取电压的电芯对应的编号(根据具体项目选择)|
|1|int *|0-*|out|要获取的电芯的电压, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 401 -G vic-*|返回电池组各个电芯的电压，使用","隔开|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 401 -O {val0}[,{val1},...] vic-*|-O后面参数的个数由电池组串联电芯的数量决定，比如双电芯为"-O 4000,4000"|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_MAX
* 编号: 402
* 描述: 获取当前电池组的最大电芯电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|要获取的电芯的电压, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 402 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_MIN
* 编号: 403
* 描述: 获取当前电池组的最小电芯电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|要获取的电芯的电压, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 403 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_CURR
* 编号: 404
* 描述: 获取当前电池电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|当前电池电流,正的表示放电,负的表示充电, 单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 404 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 404 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_TEMP
* 编号: 405
* 描述: 获取当前电池温度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|当前电池温度, 单位0.1℃|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 405 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 405 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_SOC
* 编号: 406
* 描述: 获取当前电池电量
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-100|out|当前电池电量|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 406 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 406 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_FCC
* 编号: 407
* 描述: 获取当前电池总容量
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|当前电池总容量, 单位mAh|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 407 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 407 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_CC
* 编号: 408
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 408 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 408 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_RM
* 编号: 409
* 描述: 获取当前电池剩余容量
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|当前电池剩余容量, 单位mAh|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 409 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 409 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_SOH
* 编号: 410
* 描述: 获取当前电池健康度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 410 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 410 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_AUTH
* 编号: 411
* 描述: 获取当前电池加密结果
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:加密未通过, 1:加密通过|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 411 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 411 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_HMAC
* 编号: 412
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 412 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 412 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_BATT_FULL
* 编号: 413
* 描述: 通知电量计,电池已被设置为充满状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:未充满, 1:已充满|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 413 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 413 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_FC
* 编号: 414
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 414 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 414 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_QM
* 编号: 415
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 415 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 415 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_PD
* 编号: 416
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 416 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 416 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_RCU
* 编号: 417
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 417 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 417 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_RCF
* 编号: 418
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 418 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 418 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_FCU
* 编号: 419
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 419 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 419 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_FCF
* 编号: 420
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 420 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 420 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_SOU
* 编号: 421
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 421 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 421 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_DO0
* 编号: 422
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 422 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 422 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_DOE
* 编号: 423
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 423 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 423 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_TRM
* 编号: 424
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 424 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 424 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_PC
* 编号: 425
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 425 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 425 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_QS
* 编号: 426
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 426 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 426 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_UPDATE_DOD0
* 编号: 427
* 描述: N/A
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 427 -S vic-*|N/A|
|overwrite|Y|vict -f {427} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_UPDATE_SOC_SMOOTH
* 编号: 428
* 描述: N/A
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 428 -S vic-*|N/A|
|overwrite|Y|vict -f {428} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_CB_STATUS
* 编号: 429
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 429 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 429 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_PASSEDCHG
* 编号: 430
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 430 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 430 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_LOCK
* 编号: 431
* 描述: 设置电量计上锁,电量计上锁后禁止访问
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:解锁, 1:上锁|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 431 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 431 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_IS_LOCKED
* 编号: 432
* 描述: 获取电量计的上锁状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:未上锁, 1:已上锁|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 432 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 432 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_NUM
* 编号: 433
* 描述: 获取电芯数目
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|返回电池组实际的电芯数目|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 433 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 433 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DEVICE_TYPE
* 编号: 434
* 描述: 获取电量计类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|返回电量计类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 434 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 434 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DEVICE_TYPE_FOR_VOOC
* 编号: 435
* 描述: 获取vooc模式下的电量计类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|返回电量计类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 435 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 435 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_EXIST
* 编号: 436
* 描述: 检查电量计是否在位
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:电量计连接异常, 1:电量计连接正常|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 436 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 436 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_CAP
* 编号: 437
* 描述: 获取电池设计容量
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电池容量, 单位mAh|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 437 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 437 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_IS_SUSPEND
* 编号: 438
* 描述: 检查电量计是否处于suspend状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:正常状态, 1:suspend状态|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 438 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 438 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BCC_PARMS
* 编号: 439
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {439} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {439} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_FASTCHG_UPDATE_BCC_PARMS
* 编号: 440
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {440} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {440} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_PREV_BCC_PARMS
* 编号: 441
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {441} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {441} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_BCC_PARMS
* 编号: 442
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|const char *|*|in|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_PROTECT_CHECK
* 编号: 443
* 描述: N/A
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {443} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {443} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_AFI_UPDATE_DONE
* 编号: 444
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {444} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {444} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_CHECK_RESET
* 编号: 445
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {445} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {445} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_RESET
* 编号: 446
* 描述: N/A
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {446} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {446} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_BATTERY_CURVE
* 编号: 447
* 描述: mtk平台电量计需要根据不同类型适配器设置电池曲线
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-4|in|charger subtype|
|1|int|*|in|adapter id|
|2|bool|0-1|in|是否为PD_SVOOC适配器|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {447} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {447} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SUBBOARD_TEMP
* 编号: 448
* 描述: 获取当前小板NTC的温度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|获取当前小板NTC的温度, 单位0.1℃|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 448 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 448 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DEVICE_TYPE_FOR_BCC
* 编号: 449
* 描述: 获取寿命模式电量计类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|返回寿命模式电量计类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 449 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 449 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DOD0
* 编号: 450
* 描述: 获取电池DOD0(针对单电芯及串联电池组)
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要获取DOD0的电芯对应的编号(根据具体项目选择)|
|1|int *|0-*|out|电池DOD0|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 450 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 450 -O {val0}[,{val1},...] vic-*|-O后面参数的个数由电池组串联电芯的数量决定，比如双电芯为"-O 4000,4000"|

### OPLUS_IC_FUNC_GAUGE_GET_DOD0_PASSED_Q
* 编号: 451
* 描述: 获取电池DOD_PASSED_Q
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电池DOD0_PASSED_Q|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 451 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 451 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_QMAX
* 编号: 452
* 描述: 获取电池QMAX(针对单电芯及串联电池组)
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要获取电压的电芯对应的编号(根据具体项目选择)|
|1|int *|0-*|out|电池QMAX, 单位mAh|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 452 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 452 -O {val0}[,{val1},...] vic-*|-O后面参数的个数由电池组串联电芯的数量决定，比如双电芯为"-O 4000,4000"|

### OPLUS_IC_FUNC_GAUGE_GET_QMAX_PASSED_Q
* 编号: 453
* 描述: 获取电池QMAX_PASSED_Q
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电池QMAX_PASSED_Q|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 453 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 453 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DEEP_DISCHG_COUNT
* 编号: 454
* 描述: 获取深度放电次数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|深度放电次数|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 454 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 454 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_DEEP_DISCHG_COUNT
* 编号: 455
* 描述: 设置深度放电次数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-10000|in|次数|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 455 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 455 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_DEEP_TERM_VOLT
* 编号: 456
* 描述: 设置深度电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|电压mv|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 456 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 456 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATTID_INFO
* 编号: 457
* 描述: 获取battid信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|battid信息|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 457 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 457 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_REG_INFO
* 编号: 458
* 描述: 获取电量计寄存器信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char *|字符串|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 458 -G vic-*|返回寄存器字符串|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 458 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_CALIB_TIME
* 编号: 459
* 描述: 获取电量计校准天数和校准核查参数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|dod校准的天数|
|1|int *|0-*|out|qmax校准的天数|
|2|char *|*|out|校准核查参数|
|3|int|1-*|in|校准核查参数长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 459 -G vic-*|返回dod校准天数,qmax校准天数,校准核查参数|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 459 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_SN
* 编号: 460
* 描述: 获取电池Serial Number
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char[]|字符串|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 460 -G vic-*|返回电池Serial Number字符串|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 460 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATTID_MATCH_INFO
* 编号: 461
* 描述: 获取battid匹配信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|battid匹配信息|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 461 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 461 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DEEP_TERM_VOLT
* 编号: 462
* 描述: 获取深度放电电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|深度放电电压|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 462 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 462 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_READ_MODE
* 编号: 463
* 描述: 设置电量计读取模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-1|in|0:默认，1：读寄存器|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 463 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 463 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_SILI_SPARE_POWER
* 编号: 464
* 描述: 开启硅备用电源
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SILI_SIMULATE_TERM_VOLT
* 编号: 465
* 描述: 获取硅IC仿真截止电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|硅IC仿真截止电压|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 465 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 465 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SILI_IC_ALG_TERM_VOLT
* 编号: 466
* 描述: 获取硅IC自定义算法截止电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|硅IC自定义算法截止电压|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 466 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 466 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_SILI_IC_ALG_CFG
* 编号: 467
* 描述: 使能硅芯片级自定义算法配置
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-255|in|bit0--浅充浅放ocv补偿使能, bit1--老化OCV补偿, bit2--动态调压使能, bit3--静态调压使能, bit4--监控模式使能|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SILI_IC_ALG_DSG_ENABLE
* 编号: 468
* 描述: 获取硅芯片级是否开启DSG动态调压算法
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1--DSG算法使能, 0--DSG算法没有使能|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_SILI_IC_ALG_TERM_VOLT
* 编号: 469
* 描述: 将芯片使能动态调压算法的截止电压保存到特定寄存器
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|电压mv|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SILI_ALG_APPLICATION_INFO
* 编号: 470
* 描述: 获取开动态算法的电量计固件的应用寄存器信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char *|字符串|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SILI_LIFETIME_STATUS
* 编号: 471
* 描述: 获取电量计的lifetime的状态信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|struct oplus_gauge_lifetime *|N/A|out|用于接收输出结果的buf, 结构体类型为struct oplus_gauge_lifetime|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SILI_LIFETIME_INFO
* 编号: 472
* 描述: 获取电量计lifetime的寄存器信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char *|字符串|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 472 -G vic-*|返回寄存器字符串|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 472 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_MANU_DATE
* 编号: 473
* 描述: 获取电池制造日期
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|字符串|out|用于接收输出结果的buf|
|1|int|0-*|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 473 -G vic-*|返回电池制造日期字符串YYYY-MM-DD|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 473 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_FIRST_USAGE_DATE
* 编号: 474
* 描述: 获取电池首次使用日期
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|字符串|out|用于接收输出结果的buf|
|1|int|0-*|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 474 -G vic-*|返回电池首次使用日期字符串YYYY-MM-DD|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 474 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_FIRST_USAGE_DATE
* 编号: 475
* 描述: 设置电池首次使用日期
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|const char *|字符串|in|设置电池首次使用日期字符串YYYY-MM-DD|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_UI_CC
* 编号: 476
* 描述: 获取UI循环次数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u16 *|0-*|out|UI循环次数|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 476 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 476 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_UI_CC
* 编号: 477
* 描述: 设置UI循环次数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u16|0-*|in|UI循环次数|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 477 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 477 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_UI_SOH
* 编号: 478
* 描述: 获取UI SOH
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8 *|0-*|out|UI SOH|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 478 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 478 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_UI_SOH
* 编号: 479
* 描述: 设置UI SOH
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8|0-*|in|UI SOH|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 479 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 479 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_USED_FLAG
* 编号: 480
* 描述: 获取已使用电池锁定状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8 *|0-*|out|旧电池锁定状态|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 480 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 480 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_USED_FLAG
* 编号: 481
* 描述: 设置已使用电池锁定状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8|0-*|in|旧电池锁定状态|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 481 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 481 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_CALIB_TIME
* 编号: 482
* 描述: 设置分区保存的电量计校准相关参数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|分区保存的dod校准天数|
|1|int|0-*|in|分区保存的qmax校准天数|
|2|char *|*|in|分区保存的电量计校准核查参数|
|3|int|1-*|in|分区保存的电量计校准核查参数长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_CHEM_ID
* 编号: 483
* 描述: 获取电池化学ID
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8[]|0-*|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_LAST_CC
* 编号: 484
* 描述: 设置记录CC
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|记录CC|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 484 -G vic-*|N/A|
|overwrite|Y|vict -f 484 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_LAST_CC
* 编号: 485
* 描述: 获取记录CC
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|获取记录CC|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 485 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {485} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_GAUGE_CAR_C
* 编号: 486
* 描述: 获取平台电量计c_soc的CAR值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|平台电量计c_soc的CAR值|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 486 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 486 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_FPGA_RST
* 编号: 487
* 描述: FPGA reset start通知
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|FPGA通知的reset 类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {487} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {487} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_I2C_RST
* 编号: 488
* 描述: I2C reset start通知
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|I2C通知的reset 类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {488} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {488} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_GAUGE_TYPE
* 编号: 489
* 描述: 获取平台电量计和外置电量计类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|返回是平台电量计还是外置电量计|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 489 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 489 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_REAL_TIME_CURR
* 编号: 490
* 描述: 获取当前电池实时电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|当前电池电流,正的表示放电,负的表示充电, 单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 490 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 490 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_SEAL_FLAG
* 编号: 491
* 描述: 设置芯片解锁加锁
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|1:解锁, 0:加锁|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 491 -G vic-*|N/A|
|overwrite|Y|vict -f 491 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SUB_BTB_CONNECT_STATE
* 编号: 492
* 描述: 获取电池副BTB扣合状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_sub_btb_state *|0-*|out|副BTB的扣合状态 0:connect, 1:disconnect, 2:not_support|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 492 -G vic-*|返回副BTB的扣合状态 0:connect, 1:disconnect, 2:not_support|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 492 -O {val} vic-*|使用val覆盖副BTB的扣合状态|

### OPLUS_IC_FUNC_GAUGE_GET_DEC_FG_TYPE
* 编号: 493
* 描述: 获取循环降压老化类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|循环降压老化类型|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 493 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 493 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_DEC_CV_SOH
* 编号: 494
* 描述: 获取循环降压健康度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|循环降压健康度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 494 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 494 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_VCT
* 编号: 495
* 描述: 获取循环降压VCT
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|循环降压VCT|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 495 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 495 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_VCT
* 编号: 496
* 描述: 设置循环降压VCT
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-10000|in|循环降压VCT|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 496 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 496 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_CUV_STATE
* 编号: 497
* 描述: 设置两级过放保护点CUV电压切换
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-1|in|两级过放保护点CUV电压切换cuv_state|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 497 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 497 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_CUV_STATE
* 编号: 498
* 描述: 获取两级过放保护点CUV电压切换状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|两级CUV电压切换|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 498 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 498 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_GAUGE_R_INFO
* 编号: 499
* 描述: 获取R寄存器信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char *|字符串|out|用于接收输出结果的buf|
|1|int|N/A|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 499 -G vic-*|返回寄存器字符串|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 499 -O {val} vic-*|N/A|

---
## 6、misc
version: V5.1:33:8775288fc6306426af27ff06b727e3f330aee635eae20d4a1ae600b4987a00c2
### OPLUS_IC_FUNC_GET_CHARGER_CYCLE
* 编号: 500
* 描述: 获取充放电循环次数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|充放电循环次数|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 500 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 500 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_OTG_BOOST_ENABLE
* 编号: 501
* 描述: OTG供电开关
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:打开, 1:关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 501 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 501 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_OTG_BOOST_VOL
* 编号: 502
* 描述: 设置OTG供电电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|OTG供电电压, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 502 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 502 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_OTG_BOOST_CURR_LIMIT
* 编号: 503
* 描述: 设置OTG供电限流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|OTG供电限流, 单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 503 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 503 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_WLS_BOOST_ENABLE
* 编号: 504
* 描述: 无线反向供电开关
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:打开, 1:关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 504 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 504 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_WLS_BOOST_VOL
* 编号: 505
* 描述: 设置无线反向供电电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|无线反向供电电压, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 505 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 505 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_WLS_BOOST_CURR_LIMIT
* 编号: 506
* 描述: 设置无线反向供电限流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|无线反向供电限流, 单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 506 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 506 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_SHUTDOWN_SOC
* 编号: 507
* 描述: 获取上次关机前的电量
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-100|out|上次关机前的电量|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 507 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 507 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BACKUP_SOC
* 编号: 508
* 描述: 备份当前电量
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-100|in|需要备份的电量|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 508 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 508 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_USB_TEMP
* 编号: 509
* 描述: 获取usb连接器温度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|左传感器温度, 单位:℃|
|1|int *|*|out|右传感器温度, 单位:℃|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 509 -G vic-*|输出格式为{val0},{val1}(不包含{}), val0,val1的含义和参数列表一一对应|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 509 -O {val0},{val1} vic-*|val0,val1的含义和参数列表一一对应|

### OPLUS_IC_FUNC_GET_USB_TEMP_VOLT
* 编号: 510
* 描述: 获取usb连接器采样ADC的电压值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|*|out|左传感器ADC电压, 单位:mV|
|1|int *|*|out|右传感器ADC电压, 单位:mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 510 -G vic-*|输出格式为{val0},{val1}(不包含{}), val0,val1的含义和参数列表一一对应|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 510 -O {val0},{val1} vic-*|val0,val1的含义和参数列表一一对应|

### OPLUS_IC_FUNC_USB_TEMP_CHECK_IS_SUPPORT
* 编号: 511
* 描述: 获取是否支持USB连接器温度检查
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:不支持, 1:支持|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 511 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 511 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_TYPEC_MODE
* 编号: 512
* 描述: 获取当前的typec mode
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_typec_port_role_type *|0-7|out|0:drp, 1:sink, 2:source, 3:try sink, 4:try source, 5:disable, 6:enable, 7:invalid|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 512 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 512 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_TYPEC_MODE
* 编号: 513
* 描述: 设置当前的typec mode，既设备的接入状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_typec_port_role_type|1-2|in|1:sink, 2:source|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 513 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 513 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_USB_DISCHG_ENABLE
* 编号: 514
* 描述: 设置烧口保护使能
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 514 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 514 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_USB_DISCHG_STATUS
* 编号: 515
* 描述: 获取烧口保护使能状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 515 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 515 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_OTG_SWITCH_STATUS
* 编号: 516
* 描述: 设置OTG开关
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 516 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 516 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_OTG_SWITCH_STATUS
* 编号: 517
* 描述: 获取OTG开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 517 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 517 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_OTG_ONLINE_STATUS
* 编号: 518
* 描述: 获取OTG连接状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-2|out|0:未连接, 1:typec线缆已连接, 2:OTG设备已连接|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 518 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 518 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_CC_DETECT_HAPPENED
* 编号: 519
* 描述: 通知芯片发生插入中断(考虑移除)
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 519 -S vic-*|N/A|
|overwrite|Y|vict -f {519} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_OTG_ENABLE
* 编号: 520
* 描述: 获取OTG使能状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 520 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 520 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_CHARGER_VOL_MAX
* 编号: 521
* 描述: 获取充电器最大允许电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电压值, 点位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 521 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 521 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_CHARGER_VOL_MIN
* 编号: 522
* 描述: 获取充电器最小允许电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电压值, 点位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 522 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 522 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_CHARGER_CURR_MAX
* 编号: 523
* 描述: 获取充电器最大允许电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电流值, 点位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 523 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 523 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_DISABLE_VBUS
* 编号: 524
* 描述: 关闭芯片的VBUS供电
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:不关闭, 1:关闭|
|1|bool|0-1|in|关闭供电时是否需要延迟, 0:不需要, 1:需要|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 524 -S{val0},{val1} vic-*|val0,val1的含义和参数列表一一对应|
|overwrite|Y|vict -f 524 -O {val0},{val1} vic-*|val0,val1的含义和参数列表一一对应|

### OPLUS_IC_FUNC_IS_OPLUS_SVID
* 编号: 525
* 描述: 判断是否为私有PD SVOOC适配器
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:不是, 1:是|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 525 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 525 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_DATA_ROLE
* 编号: 526
* 描述: 获取typec数据角色
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-1|out|0:device, 1:host|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 526 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 526 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_USB_BTB_TEMP
* 编号: 527
* 描述: 获取 usb btb 温度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|usb btb 温度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 527 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 527 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BUCK_GET_BATT_BTB_TEMP
* 编号: 528
* 描述: 获取 battery btb 温度
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|battery btb 温度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 528 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 528 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_DPDM_SWITCH_MODE
* 编号: 529
* 描述: 设置dpdm开关所处的模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_dpdm_switch_mode|0-*|in|0: ap, 1: vooc, 2: ufcs|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 529 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 529 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_DPDM_SWITCH_MODE
* 编号: 530
* 描述: 获取dpdm开关所处的模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_dpdm_switch_mode *|0-*|out|0: ap, 1: vooc, 2: ufcs|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 530 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 530 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_TYPEC_ROLE
* 编号: 531
* 描述: 获取当前的typec role, typec设置的模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|enum oplus_chg_typec_port_role_type *|0-7|out|0:drp, 1:sink, 2:source, 3:try sink, 4:try source, 5:disable, 6:enable, 7:invalid|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 531 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 531 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_SOURCE_PDO
* 编号: 532
* 描述: 获取 source pdo 信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|0-*|out|用于存放pdo的buf|
|1|int *|0-*|out|存放pdo的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {532} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {532} -O {val} vic-*|N/A|

---
## 7、voocphy
version: V4.0:18:db9aeec608c5e38b0647e983591261d524739cec54237cf176c42dbe78b09224
### OPLUS_IC_FUNC_VOOCPHY_ENABLE
* 编号: 600
* 描述: voocphy使能
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {600} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {600} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_RESET_AGAIN
* 编号: 601
* 描述: voocphy复位
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {601} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {601} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_CURR_LEVEL
* 编号: 602
* 描述: voocphy设置快充电流等级
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|参考cool down电流挡位对照表|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {602} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {602} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_MATCH_TEMP
* 编号: 603
* 描述: voocphy设置壳温
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|壳温, 单位:0.1℃|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {603} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {603} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_PDQC_CONFIG
* 编号: 604
* 描述: PD/QC适配器升压之前需要 OVP, OCP等
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {604} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {604} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_CP_VBAT
* 编号: 605
* 描述: 从CP测读取电池电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电池电压|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {605} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {605} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_CHG_AUTO_MODE
* 编号: 606
* 描述: 使能或关闭 auto mode
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {606} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {606} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_BCC_MAX_CURR
* 编号: 607
* 描述: 读取voocphy BCC最大电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|BCC最大电流|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {607} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {607} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_BCC_MIN_CURR
* 编号: 608
* 描述: 读取voocphy BCC最小电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|BCC最小电流|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {608} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {608} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_BCC_EXIT_CURR
* 编号: 609
* 描述: 读取voocphy BCC退出电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|BCC退出电流|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {609} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {609} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_FASTCHG_ING
* 编号: 610
* 描述: 读取voocphy BCC快充状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|BCC快充状态|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {610} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {610} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_BCC_TEMP_RANGE
* 编号: 611
* 描述: 读取voocphy BCC温度范围
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|BCC温度范围|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {611} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {611} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_BCC_CURR
* 编号: 612
* 描述: 设置voocphy BCC电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|in|BCC设置电流|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_UCP_TIME
* 编号: 613
* 描述: 设置voocphy UCP时间
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|设置voocphy UCP时间|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {613} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {613} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_RETRY_FLAG
* 编号: 614
* 描述: 获取进入快充retry标记
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {614} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {614} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_SET_AP_FASTCHG_ALLOW
* 编号: 615
* 描述: 通知ADSP是否允许快充
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|通知ADSP是否允许快充|
|1|bool|0-1|in|通知是否进入假充|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {615} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {615} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOCPHY_GET_FRAME_HEAD
* 编号: 616
* 描述: 获取快充帧头信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-2|out|0:VOOC2.0 1:VOOC3.0 2:SVOOC|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 616 -G vic-*|返回快充帧头信息|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 616 -O val vic-*|-O后面跟需要覆盖的帧头信息,0:VOOC2.0 1:VOOC3.0 2:SVOOC|

### OPLUS_IC_FUNC_VOOCPHY_GET_FASTCHG_COMMU_ING
* 编号: 617
* 描述: 获取快充通讯状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 通讯中, 0: 非通讯|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {617} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {617} -O {val} vic-*|N/A|

---
## 8、vooc
version: V2.2:28:c2c3a606a677a97f9a1534ea8f12f3088174cfcb833ca4e1bc74130d125c79db
### OPLUS_IC_FUNC_VOOC_FW_UPGRADE
* 编号: 700
* 描述: 触发固件升级
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {700} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {700} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_USER_FW_UPGRADE
* 编号: 701
* 描述: 外部固件升级
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|const u8 *|*|in|存放固件的buf|
|1|u32|*|in|固件大小|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_VOOC_FW_CHECK_THEN_RECOVER
* 编号: 702
* 描述: 固件检查
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {702} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {702} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_FW_CHECK_THEN_RECOVER_FIX
* 编号: 703
* 描述: 固件检查
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {703} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {703} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_FW_VERSION
* 编号: 704
* 描述: 获取固件版本号
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|*|out|固件版本号|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {704} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {704} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_EINT_REGISTER
* 编号: 705
* 描述: data中断注册
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {705} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {705} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_EINT_UNREGISTER
* 编号: 706
* 描述: data中断注销
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {706} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {706} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_SET_DATA_ACTIVE
* 编号: 707
* 描述: 设置data信号为active
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {707} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {707} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_SET_DATA_SLEEP
* 编号: 708
* 描述: 设置data信号为sleep
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {708} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {708} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_SET_CLOCK_ACTIVE
* 编号: 709
* 描述: 设置clock信号为active
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {709} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {709} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_SET_CLOCK_SLEEP
* 编号: 710
* 描述: 设置clock信号为sleep
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {710} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {710} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_SET_SWITCH_MODE
* 编号: 711
* 描述: 设置快充开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-2|in|0:normal mode, 1:vooc mode, 2:headphone mode|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {711} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {711} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_SWITCH_MODE
* 编号: 712
* 描述: 获取快充开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-2|out|0:normal mode, 1:vooc mode, 2:headphone mode|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {712} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {712} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_DATA_GPIO_VAL
* 编号: 713
* 描述: 获取data gpio的电平值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {713} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {713} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_RESET_GPIO_VAL
* 编号: 714
* 描述: 获取reset gpio的电平值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {714} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {714} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_CLOCK_GPIO_VAL
* 编号: 715
* 描述: 获取clock gpio的电平值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {715} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {715} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_READ_DATA
* 编号: 716
* 描述: 获取mcu或voocphy传递的8位data数据
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-1|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {716} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {716} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_REPLY_DATA
* 编号: 717
* 描述: 向mcu回复数据
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|*|in|回复的数据内容|
|1|int|*|in|协议数据宽度|
|2|int|*|in|灭屏温控电流值|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {717} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {717} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_RESET_ACTIVE
* 编号: 718
* 描述: 复位mcu为active状态
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {718} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {718} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_RESET_ACTIVE_FORCE
* 编号: 719
* 描述: 强制复位mcu为active状态
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {719} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {719} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_RESET_SLEEP
* 编号: 720
* 描述: 复位mcu为sleep状态
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {720} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {720} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_BOOT_BY_GPIO
* 编号: 721
* 描述: 判断mcu是否处于启动阶段
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:不是, 1:是|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {721} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {721} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_UPGRADING
* 编号: 722
* 描述: 判断是否正在升级固件
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:不是, 1:是|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {722} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {722} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_CHECK_FW_STATUS
* 编号: 723
* 描述: 检查固件是否正常
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:异常, 1:正常|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {723} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {723} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_IC_DEV
* 编号: 724
* 描述: 获取VOOC通讯最终使用的物理IC的ic_dev结构体
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|struct oplus_chg_ic_dev **|*|out|VOOC通讯最终使用的物理IC的ic_dev结构体指针|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_VOOC_GET_CURVE_CURR
* 编号: 725
* 描述: 获取充电曲线电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电流值,单位ma|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {725} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {725} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_GET_REAL_CURVE_CURR
* 编号: 726
* 描述: 获取充电曲线的电池电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|电流值,单位ma|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {726} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {726} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_VOOC_SET_SHUTDOW_SWITCH_MODE
* 编号: 727
* 描述: 关机时候设置快充相关状态
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 727 -S vic-*|N/A|
|overwrite|Y|vict -f {727} -O {val} vic-*|N/A|

---
## 9、switching
version: V1.1:3:03bf618cf425f64a6151dc04b0702c0b08c7e9ae7258cc1f1739e6ce595c859f
### OPLUS_IC_FUNC_SET_HW_ENABLE
* 编号: 800
* 描述: switching/mos开关控制
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 800 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 800 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_HW_ENABLE
* 编号: 801
* 描述: 获取switching/mos开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 801 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 801 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_DEVICE_TYPE
* 编号: 802
* 描述: 获取器件类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|0: NO_PARALLEL_TYPE, 1: PARALLEL_SWITCH_IC, 2: PARALLEL_MOS_CTRL|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 802 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 802 -O {val} vic-*|N/A|

---
## 10、ufcs
version: V1.1:17:84c9311f8f9c2834f4134f3c138c710ec8581b04df64a5932803cf0baac4a548
### OPLUS_IC_FUNC_UFCS_HANDSHAKE
* 编号: 900
* 描述: ufcs握手
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {900} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {900} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_PDO_SET
* 编号: 901
* 描述: 设置PDO
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压，单位mV|
|1|int|0-*|in|要设置的电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 901 -S{0},{1} vic-*|设置pdo, {0}为电压，{1}为电流|
|overwrite|Y|vict -f 901 -O {0},{1} vic-*|覆盖pdo, {0}为电压，{1}为电流|

### OPLUS_IC_FUNC_UFCS_HARD_RESET
* 编号: 902
* 描述: 硬复位
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 902 -S vic-*|设置硬复位|
|overwrite|Y|vict -f {902} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_EXIT
* 编号: 903
* 描述: 退出ufcs充电
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 903 -S vic-*|退出ufcs充电|
|overwrite|Y|vict -f {903} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_CONFIG_WD
* 编号: 904
* 描述: 设置看门狗超时时间
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u16|0-*|in|要设置的超时时间，单位ms|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 904 -S{0} vic-*|设置超时时间, {0}为时间|
|overwrite|Y|vict -f 904 -O {0} vic-*|覆盖超时时间, {0}为时间|

### OPLUS_IC_FUNC_UFCS_GET_DEV_INFO
* 编号: 905
* 描述: 获取device信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|device信息，具体格式见ufcs协议手册的device info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {905} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {905} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_GET_ERR_INFO
* 编号: 906
* 描述: 获取错误信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|错误信息，具体格式见ufcs协议手册的error info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {906} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {906} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_GET_SRC_INFO
* 编号: 907
* 描述: 获取供电设备信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|供电设备信息，具体格式见ufcs协议手册的source info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {907} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {907} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_GET_CABLE_INFO
* 编号: 908
* 描述: 获取线缆信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|线缆信息，具体格式见ufcs协议手册的cable info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {908} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {908} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_GET_PDO_INFO
* 编号: 909
* 描述: 获取pdo信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|用于存放pdo的buf|
|1|int|0-*|in|存放pdo的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {909} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_VERIFY_ADAPTER
* 编号: 910
* 描述: 适配器鉴权校验
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u8|0-*|in|鉴权使用的秘钥的索引|
|1|u8 *|0-*|in|存放本地秘钥的buf|
|2|u8|0-*|in|本地秘钥的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_UFCS_GET_POWER_CHANGE_INFO
* 编号: 911
* 描述: 获取功率变化的信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|0-*|out|用于存放power change信息的buf|
|1|int|0-*|in|存放power change信息的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {911} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_GET_EMARK_INFO
* 编号: 912
* 描述: 获取emark信息(OPLUS自定义消息)
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|线缆信息，具体格式见OPLUS UFCS VDM文档|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {912} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {912} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_GET_POWER_INFO_EXT
* 编号: 913
* 描述: 获取不同协议的功率信息(OPLUS自定义消息)
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|用于存放power info信息的buf，具体格式见OPLUS UFCS VDM文档|
|1|int|0-*|in|存放power info信息的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {913} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_IS_TEST_MODE
* 编号: 914
* 描述: 检查当前是否处于测试模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1:测试模式, 0:正常模式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {914} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {914} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_IS_VOL_ACC_TEST_MODE
* 编号: 915
* 描述: 检查电压精度测试模式是否开启
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1:开启, 0:关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {915} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {915} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_UFCS_SET_SM_PERIOD
* 编号: 916
* 描述: 设置UFCS协议状态机的周期
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u16|0-*|in|要设置的周期时间，单位ms|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 916 -S{0} vic-*|设置状态机周期时间, {0}为时间|
|overwrite|Y|vict -f 916 -O {0} vic-*|覆盖状态机周期时间, {0}为时间|

---
## 11、pps
version: V1.1:13:19135dc2e5a058ae6fa439e8f4956937266c5d4d4ab676749ec3714934eefdf9
### OPLUS_IC_FUNC_PPS_HANDSHAKE
* 编号: 1000
* 描述: pps握手
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {1000} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {1000} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_PDO_SET
* 编号: 1001
* 描述: 设置PDO
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压，单位mV|
|1|int|0-*|in|要设置的电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1001 -S{0},{1} vic-*|设置pdo, {0}为电压，{1}为电流|
|overwrite|Y|vict -f 1001 -O {0},{1} vic-*|覆盖pdo, {0}为电压，{1}为电流|

### OPLUS_IC_FUNC_PPS_HARD_RESET
* 编号: 1002
* 描述: 硬复位
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1002 -S vic-*|设置硬复位|
|overwrite|Y|vict -f {1002} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_EXIT
* 编号: 1003
* 描述: 退出pps充电
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1003 -S vic-*|退出pps充电|
|overwrite|Y|vict -f {1003} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_CONFIG_WD
* 编号: 1004
* 描述: 设置看门狗超时时间
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u16|0-*|in|要设置的超时时间，单位ms|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1004 -S{0} vic-*|设置超时时间, {0}为时间|
|overwrite|Y|vict -f 1004 -O {0} vic-*|覆盖超时时间, {0}为时间|

### OPLUS_IC_FUNC_PPS_GET_DEV_INFO
* 编号: 1005
* 描述: 获取device信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|device信息，具体格式见pps协议手册的device info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {1005} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1005} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_GET_ERR_INFO
* 编号: 1006
* 描述: 获取错误信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|错误信息，具体格式见pps协议手册的error info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {1006} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1006} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_PPS_STATUS
* 编号: 1007
* 描述: 获取供电设备信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|0-*|out|供电设备信息，具体格式见pps协议手册的GET_PPS_STATUS数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {1007} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1007} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_GET_CABLE_INFO
* 编号: 1008
* 描述: 获取线缆信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u64 *|0-*|out|线缆信息，具体格式见pps协议手册的cable info数据格式|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {1008} -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1008} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_GET_PDO_INFO
* 编号: 1009
* 描述: 获取pdo信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|0-*|out|用于存放pdo的buf|
|1|int|0-*|in|存放pdo的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1009} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_VERIFY_ADAPTER
* 编号: 1010
* 描述: 适配器鉴权校验
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {1010} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {1010} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_PPS_GET_POWER_CHANGE_INFO
* 编号: 1011
* 描述: 获取功率变化的信息
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|u32 *|0-*|out|用于存放power change信息的buf|
|1|int|0-*|in|存放power change信息的buf的长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1011} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_FIXED_PDO_SET
* 编号: 1012
* 描述: 设置固定PDO
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压，单位mV|
|1|int|0-*|in|要设置的电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1012 -S{0},{1} vic-*|设置pdo, {0}为电压，{1}为电流|
|overwrite|Y|vict -f {1012} -O {val} vic-*|N/A|

---
## 12、batt_bal
version: V1.2:10:b751e5ce3c156d84671030812b988298fa29d9d44eb444d37a11a6def75645b5
### OPLUS_IC_FUNC_BAL_GET_ENABLE
* 编号: 1100
* 描述: 获取batt bal开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1100 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1100 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_GET_PMOS_ENABLE
* 编号: 1101
* 描述: 获取batt bal pmos开关状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1101 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1101 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_PMOS_ENABLE
* 编号: 1102
* 描述: batt bal pmos开关控制
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1102 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1102 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_HW_ENABLE
* 编号: 1103
* 描述: batt bal 硬件开关控制
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1103 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1103 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_CONVER_ENABLE
* 编号: 1104
* 描述: batt bal conver寄存器使能控制
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|1: 使能, 0: 关闭|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1104 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1104 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_VOUT
* 编号: 1105
* 描述: 设置BAL VOUT截止电压点
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压点, 单位mV|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1105 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1105 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_ITERM
* 编号: 1106
* 描述: 设置BAL ITERM截止电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电流点, 单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1106 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1106 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_IREF
* 编号: 1107
* 描述: 设置BAL IREF均衡电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电流点, 单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1107 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1107 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_SET_FLOW_DIR
* 编号: 1108
* 描述: 设置BAL FLOW DIR均衡方向
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-2|in|要设置的均衡方向|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1108 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1108 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_BAL_HW_INIT
* 编号: 1109
* 描述: 复位通知
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|复位的参数，表示具体执行复位准备还是马上复位等具体流程|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {1109} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {1109} -O {val} vic-*|N/A|

---
## 13、gauge2
version: V6.1:11:62bb2a4abafd34f37d6973d70b379e98a6872be17ac17d9816bc36568b80c895
### OPLUS_IC_FUNC_GAUGE_SET_BATT_HISTSOH_DATA
* 编号: 1200
* 描述: 设置电池SOH历史数据
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|const int *|字符串|in|设置电池SOH历史数据|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_HISTSOH_DATA
* 编号: 1201
* 描述: 获取电池SOH历史数据
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|字符串|out|用于接收输出结果的buf|
|1|int|0-*|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1201 -G vic-*|返回电池SOH历史数据|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1201 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_RESET_GAUGE_DATE
* 编号: 1202
* 描述: 设置电池电量计重置
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|const int *|字符串|in|设置电池电量计重置数据|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_IC_SN
* 编号: 1203
* 描述: 获取电池SN
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|字符串|out|用于接收输出结果的buf|
|1|int|0-*|in|参数0对应的buf长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1203 -G vic-*|返回电池SN|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1203 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_THREE_LEVEL_TERM_VOLT
* 编号: 1204
* 描述: 获取电量计三级截止电压相关的参数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|out|三级截止电压参数|
|1|int|1-32|in|三级截止电压参数长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1204 -G vic-*|返回 三级截止电压寄存器配置的参数：截止电压，HOLDTIME|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_THREE_LEVEL_TERM_VOLT
* 编号: 1205
* 描述: 设置电量计三级截止电压参数
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|char *|*|in|电量计三级截止电压参数|
|1|int|1-32|in|电量计三级截止电压参数长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_FCL_VOLT
* 编号: 1206
* 描述: 获取FCL电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|获取FCL电压|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1206 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f {1206} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_BATT_SOC_CENTI
* 编号: 1207
* 描述: 获取当前电池电量(2位小数)
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-10000|out|当前电池电量, 单位是0.01%|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1207 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1207 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SET_TRUE_FCC
* 编号: 1208
* 描述: 通知电量计, 设置真实的FCC
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1208 -S vic-*|N/A|
|overwrite|Y|vict -f {1208} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_GET_SN_MATCH
* 编号: 1209
* 描述: 获取SN是否匹配
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:不匹配, 1:匹配|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1209 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1209 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SYNC_PLUGIN
* 编号: 1210
* 描述: 通知MTK电量计, 插入状态
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1210 -S vic-*|N/A|
|overwrite|Y|vict -f {1210} -O {val} vic-*|N/A|

---
## 14、sec
version: V1.0:8:cb2c481e286ce84c00aae092e57471083c23d16ef489ca465887919edc1c3f1f
### OPLUS_IC_FUNC_GAUGE_SEC_GET_ROMID
* 编号: 1300
* 描述: 获取加密IC的硬件ID
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|unsigned char *|*|out|加密IC的硬件ID|
|1|int *|0-*|out|加密IC的硬件ID长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1300 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1300 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_WRITE_PAGE
* 编号: 1301
* 描述: 向加密IC写入整个page
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|page id|
|1|unsigned char *|*|in|写入page的数据|
|2|int|0-*|in|数据长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_READ_PAGE
* 编号: 1302
* 描述: 从加密IC读出整个page
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|读出的page id|
|1|unsigned char *|*|out|读出的page数据|
|2|int*|0-*|out|读出page的数据长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1302 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1302 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_ECDSA
* 编号: 1303
* 描述: 执行加密IC的ECDSA签名算法
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0,1|out|ecdsa是否成功|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1303 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1303 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_ECW
* 编号: 1304
* 描述: 执行加密IC的ECW算法
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0,1|out|ecw是否成功|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1304 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1304 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_SHUTDOWN
* 编号: 1305
* 描述: 使加密IC休眠
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0,1|out|休眠是否成功|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f {1305} -G vic-*|N/A|
|write|Y|vict -f 1305 -S vic-*|N/A|
|overwrite|Y|vict -f {1305} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_SET_PRIKEY
* 编号: 1306
* 描述: 给加密IC设置私钥
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|对应加密IC的序号|
|1|unsigned char *|*|in|私钥数据|
|2|int|0-*|in|私钥长度|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|N|N/A|N/A|
|overwrite|N|N/A|N/A|

### OPLUS_IC_FUNC_GAUGE_SEC_GET_PRIKEY_INDEX
* 编号: 1307
* 描述: 获取加密IC的公钥序号
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int*|0-*|out|公钥序号|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1307 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1307 -O {val} vic-*|N/A|

---
## 15、reverse_chg
version: V1.1:12:4f7f3188543cbec0546dfa295f56c84fa3b023cd94be2b2854b9d8e4bb450f73
### OPLUS_IC_FUNC_GET_REVERSE_ENABLE
* 编号: 1400
* 描述: 获取反充使能状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1400 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1400 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_REVERSE_SRC_PDO
* 编号: 1401
* 描述: 设置反向充电PDO
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电压，单位mV|
|1|int|0-*|in|要设置的电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1401 -S{0},{1} vic-*|设置pdo, {0}为电压，{1}为电流|
|overwrite|Y|vict -f 1401 -O {0},{1} vic-*|覆盖pdo, {0}为电压，{1}为电流|

### OPLUS_IC_FUNC_GET_REVERSE_CHG_SVID
* 编号: 1402
* 描述: 获取sink端svid值
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|uint32_t *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1402 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1402 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_HIGH_REVERSE_ENABLE
* 编号: 1403
* 描述: 获取高功率反充使能状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1403 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1403 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_REVERSE_CHG_WDT_ENABLE
* 编号: 1404
* 描述: 开启芯片看门狗
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool|0-1|in|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1404 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1404 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_REVERSE_CHG_KICK_WDT
* 编号: 1405
* 描述: 看门狗喂狗
* 参数: N/A
* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1405 -S vic-*|N/A|
|overwrite|Y|vict -f {1405} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_RVS_CHG_MSG
* 编号: 1406
* 描述: 获取反充与子系统交互的MSG，比如请求的电流电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0->max|out|0:sink_req_pdo, max|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1406 -G vic-*|N/A|
|write|Y|vict -f 1406 -S vic-*|N/A|
|overwrite|Y|vict -f {1406} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_SINK_REQ_PDO
* 编号: 1407
* 描述: 获取sink 端请求的PDO，电流电压
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|4000-30000|out|电压|
|1|int *|500-10000|out|电流|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1407 -G vic-*|N/A|
|write|Y|vict -f 1407 -S vic-*|N/A|
|overwrite|Y|vict -f {1407} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_RVS_SET_HIGH_PWR_MODE_EN
* 编号: 1408
* 描述: 开启反充的高功率通道模式
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0:1|in|0:disable, 1:enable|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f {1408} -S{val} vic-*|N/A|
|overwrite|Y|vict -f {1408} -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_REVERSE_CHG_TYPE
* 编号: 1409
* 描述: 获取sink端通讯类型
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int *|0-*|out|N/A|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1409 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1409 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_GET_SOURCE_PLUG_OUT
* 编号: 1410
* 描述: 获取SOURCE端是否拔出状态
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|bool *|0-1|out|0:关闭, 1:开启|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|Y|vict -f 1410 -G vic-*|N/A|
|write|N|N/A|N/A|
|overwrite|Y|vict -f 1410 -O {val} vic-*|N/A|

### OPLUS_IC_FUNC_SET_NORMAL_REVERSE_HW_OCP
* 编号: 1411
* 描述: 设置普通反充的硬件保护电流
* 参数

|序号|参数类型|取值范围|输入/输出|描述|
|:----:|:----:|:----:|:----:|:----|
|0|int|0-*|in|要设置的电流，单位mA|

* 工具支持

|操作|是否支持|命令|描述|
|:----:|:----:|:----:|:----:|
|read|N|N/A|N/A|
|write|Y|vict -f 1411 -S{val} vic-*|N/A|
|overwrite|Y|vict -f 1411 -O {val} vic-*|N/A|

---
## 16、枚举信息
### oplus_chg_ic_type
* 描述: 虚拟IC框架IC类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|OPLUS_CHG_IC_BUCK|buck|buck芯片|
|1|OPLUS_CHG_IC_BOOST|boost|boost芯片|
|2|OPLUS_CHG_IC_BUCK_BOOST|buck&boost|buck&boost双功能芯片|
|3|OPLUS_CHG_IC_CP_DIV2|cp_div2|已废弃|
|4|OPLUS_CHG_IC_CP_MUL2|cp_mul2|已废弃|
|5|OPLUS_CHG_IC_CP_TW2|cp_tw2|已废弃|
|6|OPLUS_CHG_IC_RX|wireless_rx|无线充电RX芯片|
|7|OPLUS_CHG_IC_VIRTUAL_RX|virtual_rx|虚拟无线充电RX芯片|
|8|OPLUS_CHG_IC_VIRTUAL_BUCK|virtual_buck|虚拟buck芯片|
|9|OPLUS_CHG_IC_VIRTUAL_CP|virtual_cp|虚拟电荷泵芯片|
|10|OPLUS_CHG_IC_VIRTUAL_USB|virtual_usb|虚拟USB|
|11|OPLUS_CHG_IC_TYPEC|typec|typec芯片|
|12|OPLUS_CHG_IC_GAUGE|gauge|电量计芯片|
|13|OPLUS_CHG_IC_VIRTUAL_GAUGE|virtual_gauge|虚拟电量计芯片|
|14|OPLUS_CHG_IC_ASIC|asic|ASIC|
|15|OPLUS_CHG_IC_VIRTUAL_ASIC|virtual_asic|虚拟ASIC|
|16|OPLUS_CHG_IC_VPHY|voocphy|vooc phy|
|17|OPLUS_CHG_IC_VIRTUAL_VPHY|virtual_voocphy|虚拟vooc phy|
|18|OPLUS_CHG_IC_SWITCH|switch|开关芯片|
|19|OPLUS_CHG_IC_VIRTUAL_SWITCH|virtual_switch|虚拟开关芯片|
|20|OPLUS_CHG_IC_CP|cp|电荷泵芯片|
|21|OPLUS_CHG_IC_VIRTUAL_UFCS|virtual_ufcs|虚拟UFCS协议栈|
|22|OPLUS_CHG_IC_MISC|misc|misc|
|23|OPLUS_CHG_IC_PPS|pps|pps协议栈|
|24|OPLUS_CHG_IC_VIRTUAL_PPS|virtual_pps|虚拟pps协议栈|
|25|OPLUS_CHG_IC_UFCS|ufcs|UFCS协议栈|
|26|OPLUS_CHG_IC_BATT_BAL|batt_bal|电池均衡芯片|
|27|OPLUS_CHG_IC_VIRTUAL_BATT_BAL|virtual batt_bal|虚拟电池均衡芯片|
|28|OPLUS_CHG_IC_LEVEL_SHIFT|level_shift|电平转换芯片|
|29|OPLUS_CHG_IC_VIRTUAL_LEVEL_SHIFT|virtual level_shift|虚拟电平转换芯片|
|30|OPLUS_CHG_IC_REVERSE|reverse|反向充电协议栈|
|31|OPLUS_CHG_IC_VIRTUAL_REVERSE|virtual_reverse|虚拟反向充电协议栈|

### oplus_chg_ic_connect_type
* 描述: 虚拟IC框架IC连接类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|OPLUS_CHG_IC_CONNECT_PARALLEL|NULL|None|
|1|OPLUS_CHG_IC_CONNECT_SERIAL|NULL|None|

### oplus_chg_ic_virq_id
* 描述: 虚拟IC框架IC虚拟中断类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|OPLUS_IC_VIRQ_ERR|error|IC出错中断|
|1|OPLUS_IC_VIRQ_CC_DETECT|cc_detect|cc连接断开中断|
|2|OPLUS_IC_VIRQ_PLUGIN|plugin|适配器插入拔出中断|
|3|OPLUS_IC_VIRQ_CC_CHANGED|cc_changed|cc状态变化中断|
|4|OPLUS_IC_VIRQ_VOOC_DATA|vooc_data|VOOC数据中断|
|5|OPLUS_IC_VIRQ_SUSPEND_CHECK|suspend_check|停充检查中断|
|6|OPLUS_IC_VIRQ_CHG_TYPE_CHANGE|chg_type_change|充电器类型变化中断|
|7|OPLUS_IC_VIRQ_OFFLINE|offline|IC离线中断|
|8|OPLUS_IC_VIRQ_RESUME|resume|IC唤醒中断|
|9|OPLUS_IC_VIRQ_SVID|svid|svid中断|
|10|OPLUS_IC_VIRQ_OTG_ENABLE|svid|OTG使能中断|
|11|OPLUS_IC_VIRQ_VOLTAGE_CHANGED|voltage_change|电压范围变化中断|
|12|OPLUS_IC_VIRQ_CURRENT_CHANGED|current_change|电流范围变化中断|
|13|OPLUS_IC_VIRQ_BC12_COMPLETED|bc12_completed|BC1.2完成中断|
|14|OPLUS_IC_VIRQ_DATA_ROLE_CHANGED|data_role_changed|USB数据角色中断|
|15|OPLUS_IC_VIRQ_ONLINE|online|IC上线中断|
|16|OPLUS_IC_VIRQ_TYPEC_STATE|typec_state|typec状态变化中断|
|17|OPLUS_IC_VIRQ_HARD_RESET|hard_reset|hard reset中断|
|18|OPLUS_IC_VIRQ_POWER_CHANGED|power_changed|功率变化中断|
|19|OPLUS_IC_VIRQ_PRESENT|present|present中断|
|20|OPLUS_IC_VIRQ_EVENT_CHANGED|event_changed|无线充电事件变化中断|
|21|OPLUS_IC_VIRQ_BTB_STATE_CHANGE|btb_state_changed|btb扣合状态变化中断|
|22|OPLUS_IC_VIRQ_FPGA_RST|FPGA_RST|FPGA复位中断|
|23|OPLUS_IC_VIRQ_PD_COMPLETED|pd_completed|PD和PPS识别完成中断|
|24|OPLUS_IC_VIRQ_HMAC_UPDATE|hmac_update|加密结果更新|
|25|OPLUS_IC_VIRQ_POWER_ROLE_STATUS|power_role_state|POWER_ROLE角色|
|26|OPLUS_IC_VIRQ_REVERSE_ENABLE|reverse_enable|反充使能中断|
|27|OPLUS_IC_VIRQ_HIGH_REVERSE_ENABLE|high_reverse_enable|高功率反充使能中断|
|28|OPLUS_IC_VIRQ_SINK_REQ_MSG|reverse_chg_msg_handle|反充 msg 通信中断处理|

### oplus_chg_ic_err
* 描述: 虚拟IC框架IC故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|OPLUS_IC_ERR_UNKNOWN|Unknown|未知的错误类型|
|1|OPLUS_IC_ERR_I2C|I2C|i2c错误|
|2|OPLUS_IC_ERR_GPIO|GPIO|gpio错误|
|3|OPLUS_IC_ERR_PLAT_PMIC|PlatformPMIC|平台pmic错误|
|4|OPLUS_IC_ERR_BUCK_BOOST|Buck/Boost|Buck/Boost IC错误|
|5|OPLUS_IC_ERR_GAUGE|Gauge|电量计错误|
|6|OPLUS_IC_ERR_WLS_RX|WirelessRX|无线充电RX错误|
|7|OPLUS_IC_ERR_CP|ChargePump|电荷泵错误|
|8|OPLUS_IC_ERR_CC_LOGIC|CCLogic|CC逻辑芯片错误|
|9|OPLUS_IC_ERR_PARALLEL_UNBALANCE|ParallelUnbalance|并联充电不平衡错误|
|10|OPLUS_IC_ERR_MOS_ERROR|MosError|MOS错误|
|11|OPLUS_IC_ERR_OFFLINE|Offline|芯片离线|
|12|OPLUS_IC_ERR_UFCS|UFCS|UFCS错误|
|13|OPLUS_IC_ERR_GAN_MOS_ERROR|GanMosError|氮化镓MOS错误|
|14|OPLUS_IC_ERR_BATT_ID|BATTID|BATT ID信息|
|15|OPLUS_IC_ERR_NTC|NTC|NTC错误|
|16|OPLUS_IC_ERR_BATT_BAL|BATT_BAL|BATT_BAL错误|
|17|OPLUS_IC_ERR_FPGA|FPGA_RST|FPGA发生错误复位|
|18|OPLUS_IC_ERR_BURN|BURN|IC烧坏|

### oplus_chg_ic_plat_pmic_err
* 描述: 虚拟IC框架pmic故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|PLAT_PMIC_ERR_UNKNOWN|NULL|None|
|1|PLAT_PMIC_ERR_VCONN_OVP|NULL|None|
|2|PLAT_PMIC_ERR_VCONN_UVP|NULL|None|
|3|PLAT_PMIC_ERR_VCONN_RVP|NULL|None|
|4|PLAT_PMIC_ERR_VCONN_OCP|NULL|None|
|5|PLAT_PMIC_ERR_VCONN_OPEN|NULL|None|
|6|PLAT_PMIC_ERR_VCONN_CLOSE|NULL|None|
|7|PLAT_PMIC_ERR_VBUS_ABNORMAL|NULL|None|

### oplus_chg_track_mos_device_error
* 描述: 并联充电mos故障埋点类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|TRACK_MOS_ERR_DEFAULT|NULL|None|
|1|TRACK_MOS_SOC_NOT_FULL|NULL|None|
|2|TRACK_MOS_SOC_GAP_TOO_BIG|NULL|None|
|3|TRACK_MOS_CURRENT_UNBALANCE|NULL|None|
|4|TRACK_MOS_I2C_ERROR|NULL|None|
|5|TRACK_MOS_OPEN_ERROR|NULL|None|
|6|TRACK_MOS_VBAT_GAP_BIG|NULL|None|

### oplus_chg_ic_ufcs_err
* 描述: 虚拟IC框架UFCS故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|UFCS_ERR_READ|NULL|None|
|1|UFCS_ERR_WRITE|NULL|None|
|2|UFCS_ERR_REG_DUMP|NULL|None|

### oplus_chg_ic_gpio_status
* 描述: GPIO状态枚举值
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|GPIO_STATUS_NC|NULL|None|
|1|GPIO_STATUS_PD|NULL|None|
|2|GPIO_STATUS_PU|NULL|None|
|3|GPIO_STATUS_NOT_SUPPORT|NULL|None|

### oplus_chg_track_gague_device_error
* 描述: 电量计故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|TRACK_GAGUE_ERR_DEFAULT|default|默认值|
|1|TRACK_GAGUE_ERR_SEAL|seal_fail|上锁失败|
|2|TRACK_GAGUE_ERR_UNSEAL|unseal_fail|解锁失败|
|3|TRACK_GAGUE_GENERAL_INFO|general_info|常规记录|
|4|TRACK_GAGUE_ERR_RSOC_JUMP|rsoc_jump|真实电量跳变|
|5|TRACK_GAGUE_ERR_VOLT_SOC_NOT_MATCH|volt_soc_not_match|电压电量不匹配|
|6|TRACK_GAGUE_ERR_QMAX|qmax_err|qmax不在标称的70~120%|
|7|TRACK_GAGUE_ERR_FCC|fcc_err|fcc不在标称的70~120%|
|8|TRACK_GAGUE_ERR_RSOC_SMOOTH|rsoc_smooth_err|电池放电5分钟电量上升或者电池充电5分钟电量下降|
|9|TRACK_GAGUE_ERR_TEMP|temp_err|保护板温度小于等于-40度|
|10|TRACK_GAGUE_ERR_SOH_JUMP|soh_jump|前后soh差值大于等于3|
|11|TRACK_GAGUE_ERR_CC_JUMP|cc_jump|前后cc差值大于等于3|
|12|TRACK_GAGUE_SOC_1_PCT_INFO|soc1_info|真实电量小于等于1的信息|
|13|TRACK_GAGUE_ERR_SINGLE_DISCHG_TERM_VOLT|single_dichg_term_volt|单次放电电量计动态调压前后两次幅值超标|
|14|TRACK_GAGUE_ERR_MULTIPLE_DISCHG_TERM_VOLT|multiple_dichg_term_volt|前后两次放电电量计动态调压幅值超标|
|15|TRACK_GAGUE_ERR_CC_TERM_VOLT|cc_term_volt|电量计动态调压幅值跟CC不匹配|
|16|TRACK_GAGUE_ERR_BELOW_FIRMWARE_TERM_VOLT|below_firmware_term_volt|电量计动态调压幅值低于固件限定值|
|17|TRACK_GAGUE_ERR_LIFETIME_OVER|lifetime_over|电量计lifetime 最值超标|
|18|TRACK_GAGUE_TERM_VOLT_OK|term_volt_ok|电量计动态调压幅值正常|
|19|TRACK_GAGUE_LIFETIME_INFO|lifetime_info|电量计lifetime常规信息|
|20|TRACK_GAGUE_MTK_CALI_INFO|mtk_cali_info|MTK平台电量计校准信息|
|21|TRACK_GAGUE_ERR_SUB_BTB_CONNECT|batt_sub_btb|BATT_SUB_BTB连接错误|
|22|TRACK_GAGUE_BATT_MONITOR_BY_SOC|batt_monitor_by_soc|通过电量更新电池监控信息|
|23|TRACK_GAGUE_BATT_MONITOR_BY_TIME|batt_monitor_by_time|通过时间间隔更新电池监控信息|
|24|TRACK_GAGUE_QCOM_CALI_INFO|qcom_cali_info|QCOM平台电量计异常校准信息|
|25|TRACK_GAGUE_ERR_BATT_CELLS_DAMAGE|batt_cells_damage|并联双电芯电池电芯损坏|
|26|TRACK_GAGUE_ERR_MAX|unknown_err|异常上限|

### oplus_chg_spec_version
* 描述: 充电规范版本号枚举值
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|OPLUS_CHG_SPEC_VER_UNKNOW|NULL|None|
|1|OPLUS_CHG_SPEC_VER_V3P6|NULL|None|
|2|OPLUS_CHG_SPEC_VER_V3P7|NULL|None|
|3|OPLUS_CHG_SPEC_VER_MAX|NULL|None|

### oplus_chg_sili_alg_cfg_type
* 描述: 电量计硅算法配置枚举类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|SILI_OCV_HYSTERESIS|NULL|None|
|1|SILI_OCV_AGING_OFFSET|NULL|None|
|2|SILI_DYNAMIC_DSG_CTRL|NULL|None|
|3|SILI_STATIC_DSG_CTRL|NULL|None|
|4|SILI_MONITOR_MODE|NULL|None|
|5|SILI_CFG_TYPE_MAX|NULL|None|

### oplus_region_list_index
* 描述: 区域码相关dts的index
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|ECO_DESIGN_SUPPORT_REGION|oplus,eco_region_list|eco design需求支持区域|
|1|COMMON_CHG_SUPPORT_REGION|oplus,common_chg_region_list|common chg认证需求支持区域|
|2|REGION_INDEX_MAX|NA|支持的数量|

### endurance_exit_reason
* 描述: 低压超省退出原因
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|ENDURANCE_EXIT_SHUTDOWN|shutdown|电量0%关机退出|
|1|ENDURANCE_EXIT_CHARGING|charging|插充电器退出|
|2|ENDURANCE_EXIT_USER|user|用户主动退出|

### vooc_frame_head
* 描述: VOOC/SVOOC协议帧头
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|VOOC_FRAME_HEAD_VOOC20|vooc2.0|vooc2.0|
|1|VOOC_FRAME_HEAD_VOOC30|vooc3.0|vooc3.0|
|2|VOOC_FRAME_HEAD_SVOOC|svooc|svooc|
|3|VOOC_FRAME_HEAD_MAX|unknown|unknown|

### track_not_record_reason
* 描述: 埋点不需要记录的原因
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|NOT_RECORD_ENGINEER|dis808|工模dis808放电|
|1|NOT_RECORD_SAFETY|user_disable|新安规user_disable放电|
|2|NOT_RECORD_MMI|mmi|夜间充电等停充接口|
|3|NOT_RECORD_SLOW_CHG|slow_chg|智能充电-缓速充电|
|4|NOT_RECORD_PLC|plc|旁路充电|
|5|NOT_RECORD_MAX|unknown|unknown|

### batt_bal_ic_exit_reason
* 描述: 电池均衡IC故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|BATT_BAL_ERR_UNKNOW|unknow|未知错误|
|1|BATT_BAL_ERR_B1_OVP|b1_ovp|电池B1触发ovp|
|2|BATT_BAL_ERR_B2_OVP|b2_ovp|电池B2触发ovp|
|3|BATT_BAL_ERR_OT_WARM|ot_warm|芯片温度过高警告|
|4|BATT_BAL_ERR_OT|ot|芯片温度过温|
|5|BATT_BAL_ERR_B1_UV|b1_uv|电池B1触发UV|
|6|BATT_BAL_ERR_B2_UV|b2_uv|电池B2触发UV|
|7|BATT_BAL_ERR_L1_PEAK_CURR_LIMIT|l1_peak_curr_limit|电感L1过流|
|8|BATT_BAL_ERR_L2_PEAK_CURR_LIMIT|l2_peak_curr_limit|电感L2过流|
|9|BATT_BAL_ERR_WDG_TIMEOUT|wdg_timeout|均衡触发看门狗|

### plc_enable_status
* 描述: 旁路状态
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|PLC_STATUS_NOT_SUPPORT|not_support|旁路不支持|
|1|PLC_STATUS_NOT_ALLOW|not_allow|旁路不允许|
|2|PLC_STATUS_DISABLE|disable|旁路关闭|
|3|PLC_STATUS_ENABLE|enable|旁路使能|
|4|PLC_STATUS_WAIT|wait|旁路等待|
|5|PLC_STATUS_TIMEOUT|timeout|旁路超时|
|6|PLC_STATUS_MAX|unknown|旁路未知状态|

### sec_ic_err
* 描述: 加密IC故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|SEC_IC_ERR_ECDSA_FAIL|ecdsa_fail|ECDSA加密失败|
|1|SEC_IC_ERR_ECW_FAIL|ecw_fail|ECW加密失败|
|2|SEC_IC_ERR_MEM_R_FAIL|mem_read_fail|存储空间读取失败|
|3|SEC_IC_ERR_MEM_W_FAIL|mem_write_fail|存储空间写入失败|
|4|SEC_IC_ERR_ROMID_FAIL|romid_fail|romid获取失败|
|5|SEC_IC_ERR_I2C|i2c_fail|I2C通讯错误|
|6|SEC_IC_MEM_REC|mem_rec|存储空间数据回传|
|7|SEC_IC_ERR_UNKNOW|unknow|未知错误|

### track_cp_device_error
* 描述: CP器件状态
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|TRACK_CP_ERR_DEFAULT|err_cp_default|CP默认值|
|1|TRACK_CP_ERR_NO_WORK|err_cp_no_work|CP不工作|
|2|TRACK_CP_ERR_TSD|err_cp_tsd|CP TSD错误|
|3|TRACK_CP_ERR_SS_TIMEOUT|err_cp_ss_timeout|CP SS超时|
|4|TRACK_CP_ERR_DIAG_FAIL|err_cp_pin_diag_fail|CP DIAG异常|
|5|TRACK_CP_ERR_WD_TIMEOUT|err_cp_wdt_timeout|CP WD超时|
|6|TRACK_CP_ERR_PMID2OUT_UVP|err_cp_pmidtout_uvp|CP PMID2OUT UVP异常|
|7|TRACK_CP_ERR_PMID2OUT_OVP|err_cp_pmidtout_ovp|CP PMID2OUT OVP异常|
|8|TRACK_CP_ERR_VOUT_OVP|err_cp_vout_ovp|CP VOUT过压|
|9|TRACK_CP_ERR_VBAT_OVP|err_cp_vbat_ovp|CP VBAT过压|
|10|TRACK_CP_ERR_IBAT_OCP|err_cp_ibat_ocp|CP IBAT过流|
|11|TRACK_CP_ERR_VBUS_OVP|err_cp_vbus_ovp|CP VBUS过压|
|12|TRACK_CP_ERR_IBUS_OCP|err_cp_ibus_ocp|CP IBUS过流|
|13|TRACK_CP_ERR_CP_EN_FAIL|err_cp_en_fail|CP 使能失败|
|14|TRACK_CP_ERR_POWER_NG|err_powe_ng|CP 供电异常|
|15|TRACK_CP_ERR_VOUT_REVERSE|err_vout_reverse|CP 反充电压异常|

### track_ufcs_sw_error
* 描述: UFCS软件异常
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|TRACK_UFCS_ERR_DEFAULT|ufcs_default|UFCS无异常|
|1|TRACK_UFCS_ERR_IBUS_LIMIT|ibus_limit|UFCS ibus限流|
|2|TRACK_UFCS_ERR_CP_ENABLE|cp_enable|UFCS CP使能失败|
|3|TRACK_UFCS_ERR_R_COOLDOWN|r_cooldown|UFCS 阻抗限流|
|4|TRACK_UFCS_ERR_BATT_BTB_COOLDOWN|batbtb_cooldown|UFCS BAT BTB限流|
|5|TRACK_UFCS_ERR_IBAT_OVER|ibat_over|UFCS ibat过流|
|6|TRACK_UFCS_ERR_BTB_OVER|btb_over|UFCS BTB 过温|
|7|TRACK_UFCS_ERR_MOS_OVER|mos_over|UFCS MOS过温|
|8|TRACK_UFCS_ERR_USBTEMP_OVER|usbtemp_over|UFCS USB过温|
|9|TRACK_UFCS_ERR_TFG_OVER|tfg_over|UFCS 电量计过温|
|10|TRACK_UFCS_ERR_VBAT_DIFF|vbat_diff|UFCS 电池压差异常|
|11|TRACK_UFCS_ERR_STARTUP_FAIL|startup_fail|UFCS 调压失败|
|12|TRACK_UFCS_ERR_CIRCUIT_SWITCH|circuit_switch|UFCS switch切换失败|
|13|TRACK_UFCS_ERR_AUTHER_ERR|auther_err|UFCS 加密失败|
|14|TRACK_UFCS_ERR_PDO_ERR|pdo_err|UFCS pdo申请失败|

### track_get_version
* 描述: 获取埋点版本字符串号
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|TRACK_VER_3_4|3.4|默认埋点版本号|
|1|TRACK_VER_4_0|4.0|增加断续+不充电+充电慢+器件埋点优化功能|
|2|TRACK_VER_MAX|100.100|埋点版本允许的最大版本号|

### oplus_cp_work_mode
* 描述: 虚拟IC框架CP工作模式类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|CP_WORK_MODE_UNKNOWN|unknown|未知的工作模式|
|1|CP_WORK_MODE_AUTO|auto|自动模式|
|2|CP_WORK_MODE_BYPASS|bypass|bypass模式|
|3|CP_WORK_MODE_2_TO_1|2:1|2:1模式|
|4|CP_WORK_MODE_3_TO_1|3:1|3:1模式|
|5|CP_WORK_MODE_4_TO_1|4:1|4:1模式|
|6|CP_WORK_MODE_1_TO_2|1:2|1:2模式|
|7|CP_WORK_MODE_1_TO_3|1:3|1:3模式|
|8|CP_WORK_MODE_1_TO_4|1:4|1:4模式|

### oplus_cp_strategy_type
* 描述: CP开关控制策略类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|CP_STRAT_OPEN_ALL|open_all|同时开启或关闭|
|1|CP_STRAT_OPEN_BY_CURR|open_by_current|根据输入电流动态开启或关闭|

### oplus_chg_cp_error
* 描述: 电荷泵故障类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|CP_ERR_HW_OCP|hw_ocp|硬件过流保护|
|1|CP_ERR_HW_OVP|hw_ovp|硬件过压保护|
|2|CP_ERR_HW_UCP|hw_ucp|硬件欠流保护|
|3|CP_ERR_HW_UVP|hw_uvp|硬件欠压保护|
|4|CP_ERR_SW_OCP|sw_ocp|软件过流保护|
|5|CP_ERR_SW_OVP|sw_ovp|软件过压保护|
|6|CP_ERR_SW_UCP|sw_ucp|软件欠流保护|
|7|CP_ERR_SW_UVP|sw_uvp|软件欠压保护|
|8|CP_ERR_OPEN|open|开启故障|
|9|CP_ERR_I2C|i2c|i2c总线故障|
|10|CP_ERR_REG_INFO|reg_info|寄存器信息|
|11|CP_ERR_ONLINE_CHANGE|online_change|子IC在线状态变化|

### oplus_sub_btb_state
* 描述: 获取电池副BTB扣合状态
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|BATT_BTB_STATE_CONNECT|btb_connect|BTB处于连接状态|
|1|BATT_BTB_STATE_NOT_CONNECT|btb_disconnect|BTB处于断开状态|
|2|BATT_BTB_STATE_NOT_SUPPORT|btb_state_not_support|不支持BTB连接状态读取|

### oplus_dpdm_switch_mode
* 描述: 虚拟IC框架dpdm开关工作模式类型
* 详细信息

|编号|标识符|名字|描述|
|:----:|:----:|:----:|:----:|
|0|DPDM_SWITCH_TO_AP|ap|切换到AP|
|1|DPDM_SWITCH_TO_VOOC|vooc|切换到VOOC|
|2|DPDM_SWITCH_TO_UFCS|ufcs|切换到UFCS|
|3|DPDM_SWITCH_TO_HEADPHONE|headphone|切换到HEADPHONE|

