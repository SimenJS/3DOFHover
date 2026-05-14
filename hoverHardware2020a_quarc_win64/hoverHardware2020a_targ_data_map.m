  function targMap = targDataMap(),

  ;%***********************
  ;% Create Parameter Map *
  ;%***********************
      
    nTotData      = 0; %add to this count as we go
    nTotSects     = 7;
    sectIdxOffset = 0;
    
    ;%
    ;% Define dummy sections & preallocate arrays
    ;%
    dumSection.nData = -1;  
    dumSection.data  = [];
    
    dumData.logicalSrcIdx = -1;
    dumData.dtTransOffset = -1;
    
    ;%
    ;% Init/prealloc paramMap
    ;%
    paramMap.nSections           = nTotSects;
    paramMap.sectIdxOffset       = sectIdxOffset;
      paramMap.sections(nTotSects) = dumSection; %prealloc
    paramMap.nTotData            = -1;
    
    ;%
    ;% Auto data (hoverHardware2020a_P)
    ;%
      section.nData     = 7;
      section.data(7)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.CMD_RATE_LIMIT
	  section.data(1).logicalSrcIdx = 0;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_P.K_AMP
	  section.data(2).logicalSrcIdx = 1;
	  section.data(2).dtTransOffset = 1;
	
	  ;% hoverHardware2020a_P.K_EC_P
	  section.data(3).logicalSrcIdx = 2;
	  section.data(3).dtTransOffset = 2;
	
	  ;% hoverHardware2020a_P.K_EC_R
	  section.data(4).logicalSrcIdx = 3;
	  section.data(4).dtTransOffset = 3;
	
	  ;% hoverHardware2020a_P.K_EC_Y
	  section.data(5).logicalSrcIdx = 4;
	  section.data(5).dtTransOffset = 4;
	
	  ;% hoverHardware2020a_P.VMAX_AMP
	  section.data(6).logicalSrcIdx = 5;
	  section.data(6).dtTransOffset = 5;
	
	  ;% hoverHardware2020a_P.V_bias
	  section.data(7).logicalSrcIdx = 6;
	  section.data(7).dtTransOffset = 6;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(1) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.HILWriteAnalog_channels
	  section.data(1).logicalSrcIdx = 7;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(2) = section;
      clear section
      
      section.nData     = 57;
      section.data(57)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.ConverttoStatewith6Elements_Gai
	  section.data(1).logicalSrcIdx = 8;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_P.HILInitialize_OOTerminate
	  section.data(2).logicalSrcIdx = 9;
	  section.data(2).dtTransOffset = 18;
	
	  ;% hoverHardware2020a_P.HILInitialize_OOExit
	  section.data(3).logicalSrcIdx = 10;
	  section.data(3).dtTransOffset = 19;
	
	  ;% hoverHardware2020a_P.HILInitialize_AOFinal
	  section.data(4).logicalSrcIdx = 11;
	  section.data(4).dtTransOffset = 20;
	
	  ;% hoverHardware2020a_P.HILInitialize_POFinal
	  section.data(5).logicalSrcIdx = 12;
	  section.data(5).dtTransOffset = 21;
	
	  ;% hoverHardware2020a_P.DerivativeFilterPitch_A
	  section.data(6).logicalSrcIdx = 13;
	  section.data(6).dtTransOffset = 22;
	
	  ;% hoverHardware2020a_P.DerivativeFilterPitch_C
	  section.data(7).logicalSrcIdx = 14;
	  section.data(7).dtTransOffset = 24;
	
	  ;% hoverHardware2020a_P.DerivativeFilterRoll_A
	  section.data(8).logicalSrcIdx = 15;
	  section.data(8).dtTransOffset = 26;
	
	  ;% hoverHardware2020a_P.DerivativeFilterRoll_C
	  section.data(9).logicalSrcIdx = 16;
	  section.data(9).dtTransOffset = 28;
	
	  ;% hoverHardware2020a_P.DerivativeFilterYaw_A
	  section.data(10).logicalSrcIdx = 17;
	  section.data(10).dtTransOffset = 30;
	
	  ;% hoverHardware2020a_P.DerivativeFilterYaw_C
	  section.data(11).logicalSrcIdx = 18;
	  section.data(11).dtTransOffset = 32;
	
	  ;% hoverHardware2020a_P.last_mv_InitialCondition
	  section.data(12).logicalSrcIdx = 19;
	  section.data(12).dtTransOffset = 34;
	
	  ;% hoverHardware2020a_P.ym_zero_Value
	  section.data(13).logicalSrcIdx = 20;
	  section.data(13).dtTransOffset = 38;
	
	  ;% hoverHardware2020a_P.SignalGeneratorYaw_Amplitude
	  section.data(14).logicalSrcIdx = 21;
	  section.data(14).dtTransOffset = 41;
	
	  ;% hoverHardware2020a_P.SignalGeneratorYaw_Frequency
	  section.data(15).logicalSrcIdx = 22;
	  section.data(15).dtTransOffset = 42;
	
	  ;% hoverHardware2020a_P.AmplitudeYawdeg_Gain
	  section.data(16).logicalSrcIdx = 23;
	  section.data(16).dtTransOffset = 43;
	
	  ;% hoverHardware2020a_P.ConstantYawdeg_Value
	  section.data(17).logicalSrcIdx = 24;
	  section.data(17).dtTransOffset = 44;
	
	  ;% hoverHardware2020a_P.Gain1_Gain
	  section.data(18).logicalSrcIdx = 25;
	  section.data(18).dtTransOffset = 45;
	
	  ;% hoverHardware2020a_P.SignalGeneratorPitch_Amplitude
	  section.data(19).logicalSrcIdx = 26;
	  section.data(19).dtTransOffset = 46;
	
	  ;% hoverHardware2020a_P.SignalGeneratorPitch_Frequency
	  section.data(20).logicalSrcIdx = 27;
	  section.data(20).dtTransOffset = 47;
	
	  ;% hoverHardware2020a_P.AmplitudePitchdeg_Gain
	  section.data(21).logicalSrcIdx = 28;
	  section.data(21).dtTransOffset = 48;
	
	  ;% hoverHardware2020a_P.ConstantPitchdeg_Value
	  section.data(22).logicalSrcIdx = 29;
	  section.data(22).dtTransOffset = 49;
	
	  ;% hoverHardware2020a_P.Gain1_Gain_c
	  section.data(23).logicalSrcIdx = 30;
	  section.data(23).dtTransOffset = 50;
	
	  ;% hoverHardware2020a_P.SignalGeneratorRoll_Amplitude
	  section.data(24).logicalSrcIdx = 31;
	  section.data(24).dtTransOffset = 51;
	
	  ;% hoverHardware2020a_P.SignalGeneratorRoll_Frequency
	  section.data(25).logicalSrcIdx = 32;
	  section.data(25).dtTransOffset = 52;
	
	  ;% hoverHardware2020a_P.AmplitudeRolldeg_Gain
	  section.data(26).logicalSrcIdx = 33;
	  section.data(26).dtTransOffset = 53;
	
	  ;% hoverHardware2020a_P.ConstantRolldeg_Value
	  section.data(27).logicalSrcIdx = 34;
	  section.data(27).dtTransOffset = 54;
	
	  ;% hoverHardware2020a_P.Gain1_Gain_d
	  section.data(28).logicalSrcIdx = 35;
	  section.data(28).dtTransOffset = 55;
	
	  ;% hoverHardware2020a_P.md_zero_Value
	  section.data(29).logicalSrcIdx = 36;
	  section.data(29).dtTransOffset = 56;
	
	  ;% hoverHardware2020a_P.umin_zero_Value
	  section.data(30).logicalSrcIdx = 37;
	  section.data(30).dtTransOffset = 57;
	
	  ;% hoverHardware2020a_P.umax_zero_Value
	  section.data(31).logicalSrcIdx = 38;
	  section.data(31).dtTransOffset = 61;
	
	  ;% hoverHardware2020a_P.ymin_zero_Value
	  section.data(32).logicalSrcIdx = 39;
	  section.data(32).dtTransOffset = 65;
	
	  ;% hoverHardware2020a_P.ymax_zero_Value
	  section.data(33).logicalSrcIdx = 40;
	  section.data(33).dtTransOffset = 68;
	
	  ;% hoverHardware2020a_P.E_zero_Value
	  section.data(34).logicalSrcIdx = 41;
	  section.data(34).dtTransOffset = 71;
	
	  ;% hoverHardware2020a_P.umin_scale4_Gain
	  section.data(35).logicalSrcIdx = 42;
	  section.data(35).dtTransOffset = 75;
	
	  ;% hoverHardware2020a_P.F_zero_Value
	  section.data(36).logicalSrcIdx = 43;
	  section.data(36).dtTransOffset = 79;
	
	  ;% hoverHardware2020a_P.ymin_scale1_Gain
	  section.data(37).logicalSrcIdx = 44;
	  section.data(37).dtTransOffset = 82;
	
	  ;% hoverHardware2020a_P.G_zero_Value
	  section.data(38).logicalSrcIdx = 45;
	  section.data(38).dtTransOffset = 85;
	
	  ;% hoverHardware2020a_P.S_zero_Value
	  section.data(39).logicalSrcIdx = 46;
	  section.data(39).dtTransOffset = 86;
	
	  ;% hoverHardware2020a_P.ymin_scale2_Gain
	  section.data(40).logicalSrcIdx = 47;
	  section.data(40).dtTransOffset = 87;
	
	  ;% hoverHardware2020a_P.switch_zero_Value
	  section.data(41).logicalSrcIdx = 48;
	  section.data(41).dtTransOffset = 88;
	
	  ;% hoverHardware2020a_P.extmv_zero_Value
	  section.data(42).logicalSrcIdx = 49;
	  section.data(42).dtTransOffset = 89;
	
	  ;% hoverHardware2020a_P.extmv_scale_Gain
	  section.data(43).logicalSrcIdx = 50;
	  section.data(43).dtTransOffset = 93;
	
	  ;% hoverHardware2020a_P.mvtarget_zero_Value
	  section.data(44).logicalSrcIdx = 51;
	  section.data(44).dtTransOffset = 97;
	
	  ;% hoverHardware2020a_P.extmv_scale1_Gain
	  section.data(45).logicalSrcIdx = 52;
	  section.data(45).dtTransOffset = 101;
	
	  ;% hoverHardware2020a_P.ywt_zero_Value
	  section.data(46).logicalSrcIdx = 53;
	  section.data(46).dtTransOffset = 105;
	
	  ;% hoverHardware2020a_P.uwt_zero_Value
	  section.data(47).logicalSrcIdx = 54;
	  section.data(47).dtTransOffset = 108;
	
	  ;% hoverHardware2020a_P.duwt_zero_Value
	  section.data(48).logicalSrcIdx = 55;
	  section.data(48).dtTransOffset = 112;
	
	  ;% hoverHardware2020a_P.ecrwt_zero_Value
	  section.data(49).logicalSrcIdx = 56;
	  section.data(49).dtTransOffset = 116;
	
	  ;% hoverHardware2020a_P.umin_scale1_Gain
	  section.data(50).logicalSrcIdx = 57;
	  section.data(50).dtTransOffset = 117;
	
	  ;% hoverHardware2020a_P.UPMVoltageLimit0toVMAX_AMP_Lowe
	  section.data(51).logicalSrcIdx = 58;
	  section.data(51).dtTransOffset = 121;
	
	  ;% hoverHardware2020a_P.Gain_Gain
	  section.data(52).logicalSrcIdx = 59;
	  section.data(52).dtTransOffset = 122;
	
	  ;% hoverHardware2020a_P.Gain_Gain_e
	  section.data(53).logicalSrcIdx = 60;
	  section.data(53).dtTransOffset = 123;
	
	  ;% hoverHardware2020a_P.Integrator_IC
	  section.data(54).logicalSrcIdx = 61;
	  section.data(54).dtTransOffset = 124;
	
	  ;% hoverHardware2020a_P.Integrator1_IC
	  section.data(55).logicalSrcIdx = 62;
	  section.data(55).dtTransOffset = 125;
	
	  ;% hoverHardware2020a_P.Integrator2_IC
	  section.data(56).logicalSrcIdx = 63;
	  section.data(56).dtTransOffset = 126;
	
	  ;% hoverHardware2020a_P.Integrator3_IC
	  section.data(57).logicalSrcIdx = 64;
	  section.data(57).dtTransOffset = 127;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(3) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.HILReadEncoderTimebase_Clock
	  section.data(1).logicalSrcIdx = 65;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(4) = section;
      clear section
      
      section.nData     = 2;
      section.data(2)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.HILReadEncoderTimebase_Channels
	  section.data(1).logicalSrcIdx = 66;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_P.HILReadEncoderTimebase_SamplesI
	  section.data(2).logicalSrcIdx = 67;
	  section.data(2).dtTransOffset = 3;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(5) = section;
      clear section
      
      section.nData     = 11;
      section.data(11)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.HILInitialize_Active
	  section.data(1).logicalSrcIdx = 68;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_P.HILInitialize_AOTerminate
	  section.data(2).logicalSrcIdx = 69;
	  section.data(2).dtTransOffset = 1;
	
	  ;% hoverHardware2020a_P.HILInitialize_AOExit
	  section.data(3).logicalSrcIdx = 70;
	  section.data(3).dtTransOffset = 2;
	
	  ;% hoverHardware2020a_P.HILInitialize_DOTerminate
	  section.data(4).logicalSrcIdx = 71;
	  section.data(4).dtTransOffset = 3;
	
	  ;% hoverHardware2020a_P.HILInitialize_DOExit
	  section.data(5).logicalSrcIdx = 72;
	  section.data(5).dtTransOffset = 4;
	
	  ;% hoverHardware2020a_P.HILInitialize_POTerminate
	  section.data(6).logicalSrcIdx = 73;
	  section.data(6).dtTransOffset = 5;
	
	  ;% hoverHardware2020a_P.HILInitialize_POExit
	  section.data(7).logicalSrcIdx = 74;
	  section.data(7).dtTransOffset = 6;
	
	  ;% hoverHardware2020a_P.HILInitialize_DOFinal
	  section.data(8).logicalSrcIdx = 75;
	  section.data(8).dtTransOffset = 7;
	
	  ;% hoverHardware2020a_P.HILReadEncoderTimebase_Active
	  section.data(9).logicalSrcIdx = 76;
	  section.data(9).dtTransOffset = 8;
	
	  ;% hoverHardware2020a_P.Memory_InitialCondition
	  section.data(10).logicalSrcIdx = 77;
	  section.data(10).dtTransOffset = 9;
	
	  ;% hoverHardware2020a_P.HILWriteAnalog_Active
	  section.data(11).logicalSrcIdx = 78;
	  section.data(11).dtTransOffset = 469;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(6) = section;
      clear section
      
      section.nData     = 2;
      section.data(2)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_P.HILReadEncoderTimebase_Overflow
	  section.data(1).logicalSrcIdx = 79;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_P.ManualSwitch_CurrentSetting
	  section.data(2).logicalSrcIdx = 80;
	  section.data(2).dtTransOffset = 1;
	
      nTotData = nTotData + section.nData;
      paramMap.sections(7) = section;
      clear section
      
    
      ;%
      ;% Non-auto Data (parameter)
      ;%
    

    ;%
    ;% Add final counts to struct.
    ;%
    paramMap.nTotData = nTotData;
    


  ;%**************************
  ;% Create Block Output Map *
  ;%**************************
      
    nTotData      = 0; %add to this count as we go
    nTotSects     = 2;
    sectIdxOffset = 0;
    
    ;%
    ;% Define dummy sections & preallocate arrays
    ;%
    dumSection.nData = -1;  
    dumSection.data  = [];
    
    dumData.logicalSrcIdx = -1;
    dumData.dtTransOffset = -1;
    
    ;%
    ;% Init/prealloc sigMap
    ;%
    sigMap.nSections           = nTotSects;
    sigMap.sectIdxOffset       = sectIdxOffset;
      sigMap.sections(nTotSects) = dumSection; %prealloc
    sigMap.nTotData            = -1;
    
    ;%
    ;% Auto data (hoverHardware2020a_B)
    ;%
      section.nData     = 22;
      section.data(22)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_B.pitch
	  section.data(1).logicalSrcIdx = 0;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_B.roll
	  section.data(2).logicalSrcIdx = 1;
	  section.data(2).dtTransOffset = 1;
	
	  ;% hoverHardware2020a_B.yaw
	  section.data(3).logicalSrcIdx = 2;
	  section.data(3).dtTransOffset = 2;
	
	  ;% hoverHardware2020a_B.moorxConversion
	  section.data(4).logicalSrcIdx = 3;
	  section.data(4).dtTransOffset = 3;
	
	  ;% hoverHardware2020a_B.LimitRateofDesiredAngle
	  section.data(5).logicalSrcIdx = 4;
	  section.data(5).dtTransOffset = 9;
	
	  ;% hoverHardware2020a_B.ManualSwitch
	  section.data(6).logicalSrcIdx = 5;
	  section.data(6).dtTransOffset = 12;
	
	  ;% hoverHardware2020a_B.CableGain
	  section.data(7).logicalSrcIdx = 6;
	  section.data(7).dtTransOffset = 18;
	
	  ;% hoverHardware2020a_B.Gain
	  section.data(8).logicalSrcIdx = 7;
	  section.data(8).dtTransOffset = 22;
	
	  ;% hoverHardware2020a_B.Gain_d
	  section.data(9).logicalSrcIdx = 8;
	  section.data(9).dtTransOffset = 28;
	
	  ;% hoverHardware2020a_B.IAE
	  section.data(10).logicalSrcIdx = 9;
	  section.data(10).dtTransOffset = 34;
	
	  ;% hoverHardware2020a_B.ITAE
	  section.data(11).logicalSrcIdx = 10;
	  section.data(11).dtTransOffset = 37;
	
	  ;% hoverHardware2020a_B.ISE
	  section.data(12).logicalSrcIdx = 11;
	  section.data(12).dtTransOffset = 40;
	
	  ;% hoverHardware2020a_B.ISCI
	  section.data(13).logicalSrcIdx = 12;
	  section.data(13).dtTransOffset = 43;
	
	  ;% hoverHardware2020a_B.performanceIndices
	  section.data(14).logicalSrcIdx = 13;
	  section.data(14).dtTransOffset = 47;
	
	  ;% hoverHardware2020a_B.errorSignals
	  section.data(15).logicalSrcIdx = 14;
	  section.data(15).dtTransOffset = 60;
	
	  ;% hoverHardware2020a_B.Clock
	  section.data(16).logicalSrcIdx = 15;
	  section.data(16).dtTransOffset = 63;
	
	  ;% hoverHardware2020a_B.absErrors
	  section.data(17).logicalSrcIdx = 16;
	  section.data(17).dtTransOffset = 64;
	
	  ;% hoverHardware2020a_B.Product
	  section.data(18).logicalSrcIdx = 17;
	  section.data(18).dtTransOffset = 67;
	
	  ;% hoverHardware2020a_B.Square
	  section.data(19).logicalSrcIdx = 18;
	  section.data(19).dtTransOffset = 70;
	
	  ;% hoverHardware2020a_B.Square1
	  section.data(20).logicalSrcIdx = 19;
	  section.data(20).dtTransOffset = 73;
	
	  ;% hoverHardware2020a_B.u
	  section.data(21).logicalSrcIdx = 20;
	  section.data(21).dtTransOffset = 77;
	
	  ;% hoverHardware2020a_B.xest
	  section.data(22).logicalSrcIdx = 21;
	  section.data(22).dtTransOffset = 81;
	
      nTotData = nTotData + section.nData;
      sigMap.sections(1) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_B.iAout
	  section.data(1).logicalSrcIdx = 22;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      sigMap.sections(2) = section;
      clear section
      
    
      ;%
      ;% Non-auto Data (signal)
      ;%
    

    ;%
    ;% Add final counts to struct.
    ;%
    sigMap.nTotData = nTotData;
    


  ;%*******************
  ;% Create DWork Map *
  ;%*******************
      
    nTotData      = 0; %add to this count as we go
    nTotSects     = 6;
    sectIdxOffset = 2;
    
    ;%
    ;% Define dummy sections & preallocate arrays
    ;%
    dumSection.nData = -1;  
    dumSection.data  = [];
    
    dumData.logicalSrcIdx = -1;
    dumData.dtTransOffset = -1;
    
    ;%
    ;% Init/prealloc dworkMap
    ;%
    dworkMap.nSections           = nTotSects;
    dworkMap.sectIdxOffset       = sectIdxOffset;
      dworkMap.sections(nTotSects) = dumSection; %prealloc
    dworkMap.nTotData            = -1;
    
    ;%
    ;% Auto data (hoverHardware2020a_DW)
    ;%
      section.nData     = 5;
      section.data(5)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_DW.last_mv_DSTATE
	  section.data(1).logicalSrcIdx = 0;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_DW.HILInitialize_AOVoltages
	  section.data(2).logicalSrcIdx = 1;
	  section.data(2).dtTransOffset = 4;
	
	  ;% hoverHardware2020a_DW.HILInitialize_POValues
	  section.data(3).logicalSrcIdx = 2;
	  section.data(3).dtTransOffset = 12;
	
	  ;% hoverHardware2020a_DW.PrevY
	  section.data(4).logicalSrcIdx = 3;
	  section.data(4).dtTransOffset = 20;
	
	  ;% hoverHardware2020a_DW.LastMajorTime
	  section.data(5).logicalSrcIdx = 4;
	  section.data(5).dtTransOffset = 23;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(1) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_DW.HILInitialize_Card
	  section.data(1).logicalSrcIdx = 5;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(2) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_DW.HILReadEncoderTimebase_Task
	  section.data(1).logicalSrcIdx = 6;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(3) = section;
      clear section
      
      section.nData     = 9;
      section.data(9)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_DW.HILWriteAnalog_PWORK
	  section.data(1).logicalSrcIdx = 7;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_DW.Scope_PWORK.LoggedData
	  section.data(2).logicalSrcIdx = 8;
	  section.data(2).dtTransOffset = 1;
	
	  ;% hoverHardware2020a_DW.Scope_PWORK_l.LoggedData
	  section.data(3).logicalSrcIdx = 9;
	  section.data(3).dtTransOffset = 2;
	
	  ;% hoverHardware2020a_DW.ToWorkspace_PWORK.LoggedData
	  section.data(4).logicalSrcIdx = 10;
	  section.data(4).dtTransOffset = 10;
	
	  ;% hoverHardware2020a_DW.ToWorkspace1_PWORK.LoggedData
	  section.data(5).logicalSrcIdx = 11;
	  section.data(5).dtTransOffset = 11;
	
	  ;% hoverHardware2020a_DW.ToWorkspace2_PWORK.LoggedData
	  section.data(6).logicalSrcIdx = 12;
	  section.data(6).dtTransOffset = 12;
	
	  ;% hoverHardware2020a_DW.ToWorkspace3_PWORK.LoggedData
	  section.data(7).logicalSrcIdx = 13;
	  section.data(7).dtTransOffset = 13;
	
	  ;% hoverHardware2020a_DW.ToWorkspace4_PWORK.LoggedData
	  section.data(8).logicalSrcIdx = 14;
	  section.data(8).dtTransOffset = 14;
	
	  ;% hoverHardware2020a_DW.ToWorkspace5_PWORK.LoggedData
	  section.data(9).logicalSrcIdx = 15;
	  section.data(9).dtTransOffset = 15;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(4) = section;
      clear section
      
      section.nData     = 1;
      section.data(1)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_DW.HILReadEncoderTimebase_Buffer
	  section.data(1).logicalSrcIdx = 16;
	  section.data(1).dtTransOffset = 0;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(5) = section;
      clear section
      
      section.nData     = 2;
      section.data(2)  = dumData; %prealloc
      
	  ;% hoverHardware2020a_DW.HILInitialize_DOBits
	  section.data(1).logicalSrcIdx = 17;
	  section.data(1).dtTransOffset = 0;
	
	  ;% hoverHardware2020a_DW.Memory_PreviousInput
	  section.data(2).logicalSrcIdx = 18;
	  section.data(2).dtTransOffset = 4;
	
      nTotData = nTotData + section.nData;
      dworkMap.sections(6) = section;
      clear section
      
    
      ;%
      ;% Non-auto Data (dwork)
      ;%
    

    ;%
    ;% Add final counts to struct.
    ;%
    dworkMap.nTotData = nTotData;
    


  ;%
  ;% Add individual maps to base struct.
  ;%

  targMap.paramMap  = paramMap;    
  targMap.signalMap = sigMap;
  targMap.dworkMap  = dworkMap;
  
  ;%
  ;% Add checksums to base struct.
  ;%


  targMap.checksum0 = 1037610622;
  targMap.checksum1 = 1747394083;
  targMap.checksum2 = 3598476880;
  targMap.checksum3 = 720669664;

