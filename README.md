# BMS-3Cell-MBD
3-Cell Battery Management System (BMS) Simulink/Stateflow model with Test Harness and Embedded Coder (ert.tlc) C code generation.
# 3-Cell Battery Management System (BMS) — Model-Based Design & Code Generation

A Model-Based Design (MBD) implementation of a 3-cell Battery Management System (BMS) in MATLAB, Simulink, and Stateflow, paired with a test harness for scenario verification and Embedded C code generation (⁠ ert.tlc ⁠).

## Architecture Overview

![BMS Model](docs/BMS-Model.png)

The top-level architecture separates supervisory control, estimation, protection limits, and cell balancing into modular subsystems:

•⁠  ⁠*⁠ MainStateMachine ⁠ (Stateflow):* Manages operational modes (⁠ INIT ⁠, ⁠ STANDBY ⁠, ⁠ PRECHARGE ⁠, ⁠ CHARGING ⁠, ⁠ DISCHARGING ⁠, ⁠ FAULT ⁠), contactor commands, and charge current requests.
•⁠  ⁠*⁠ CurrentLimitsCalculation ⁠:* Computes operating current limits from cell temperature inputs.
•⁠  ⁠*⁠ StateOfChargeEstimation ⁠:* Tracks state of charge (SOC) from pack current integration.
•⁠  ⁠*⁠ BalancingLogic ⁠:* Evaluates cell voltage differences for balancing commands.

### Stateflow Supervisory Logic

![Stateflow Chart](docs/Stateflow-chart.png)

## Repository Contents

| Path | Description |
| :--- | :--- |
| ⁠ BMS_3Cell.slx ⁠ | Core BMS Simulink/Stateflow model |
| ⁠ BMS_3Cell_TestHarness.slx ⁠ | Test harness for stimulus injection and MiL verification |
| ⁠ init_bms_data.sldd ⁠ | Simulink Data Dictionary for interfaces, enums, and initialization/calibration data |
| ⁠ BMS_OpStateEnum.m ⁠ | Operational state enumeration definition |
| ⁠ BMS_StateRequestEnum.m ⁠ | State request enumeration |
| ⁠ BMS_3Cell_ert_rtw/ ⁠ | Generated C code and build artifacts (⁠ BMS_3Cell.c ⁠, ⁠ BMS_3Cell.h ⁠, ⁠ ert_main.c ⁠, etc.) |
| ⁠ docs/ ⁠ | Architecture, Stateflow, simulation, and code-generation screenshots |

## How to Run

1.⁠ ⁠Clone or download the repository and set MATLAB's *Current Folder* to the repository root so ⁠ init_bms_data.sldd ⁠ and the enum classes resolve cleanly.
2.⁠ ⁠Open ⁠ BMS_3Cell_TestHarness.slx ⁠ and run the simulation to inspect state transitions, currents, and scope outputs.
3.⁠ ⁠Open ⁠ BMS_3Cell.slx ⁠ to review subsystems or regenerate C code via Embedded Coder (⁠ ert.tlc ⁠).

## Verification & Code Generation

### Model-in-the-Loop (MiL)

![Test Harness Scope](docs/Test-Harness-Scope.png)

### Embedded Coder Output

![Code Generation](docs/Code-Generation.png)

### Status Summary

•⁠  ⁠*MiL Verification:* Verified interactively in ⁠ BMS_3Cell_TestHarness.slx ⁠ (⁠ T = 10.000 ⁠ run showing progression into ⁠ CHARGING ⁠ and scope signals).
•⁠  ⁠*Code Generation:* C artifacts generated via Embedded Coder (⁠ ert.tlc ⁠) into ⁠ BMS_3Cell_ert_rtw/ ⁠.
•⁠  ⁠*SiL / Back-to-Back Testing:* Planned as a future milestone (not yet executed or automated in this repository).

## Tools & Environment

•⁠  ⁠MATLAB / Simulink / Stateflow
•⁠  ⁠Embedded Coder (⁠ ert.tlc ⁠)

## License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.
