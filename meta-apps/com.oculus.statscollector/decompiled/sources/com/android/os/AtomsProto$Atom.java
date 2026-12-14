package com.android.os;

import com.android.os.AtomsProto$ANROccurred;
import com.android.os.AtomsProto$ActivityForegroundStateChanged;
import com.android.os.AtomsProto$ActivityManagerSleepStateChanged;
import com.android.os.AtomsProto$AdbConnectionChanged;
import com.android.os.AtomsProto$AnomalyDetected;
import com.android.os.AtomsProto$AppBreadcrumbReported;
import com.android.os.AtomsProto$AppCompacted;
import com.android.os.AtomsProto$AppCrashOccurred;
import com.android.os.AtomsProto$AppDied;
import com.android.os.AtomsProto$AppDowngraded;
import com.android.os.AtomsProto$AppInstallOnExternalStorageReported;
import com.android.os.AtomsProto$AppMovedStorageReported;
import com.android.os.AtomsProto$AppOps;
import com.android.os.AtomsProto$AppOptimizedAfterDowngraded;
import com.android.os.AtomsProto$AppPermissionFragmentActionReported;
import com.android.os.AtomsProto$AppPermissionFragmentViewed;
import com.android.os.AtomsProto$AppPermissionsFragmentViewed;
import com.android.os.AtomsProto$AppSize;
import com.android.os.AtomsProto$AppStartCanceled;
import com.android.os.AtomsProto$AppStartFullyDrawn;
import com.android.os.AtomsProto$AppStartMemoryStateCaptured;
import com.android.os.AtomsProto$AppStartOccurred;
import com.android.os.AtomsProto$AppsOnExternalStorageInfo;
import com.android.os.AtomsProto$AssistGestureFeedbackReported;
import com.android.os.AtomsProto$AssistGestureProgressReported;
import com.android.os.AtomsProto$AssistGestureStageReported;
import com.android.os.AtomsProto$AttentionManagerServiceResultReported;
import com.android.os.AtomsProto$AudioStateChanged;
import com.android.os.AtomsProto$BackGesture;
import com.android.os.AtomsProto$BatteryCausedShutdown;
import com.android.os.AtomsProto$BatteryCycleCount;
import com.android.os.AtomsProto$BatteryHealthSnapshot;
import com.android.os.AtomsProto$BatteryLevel;
import com.android.os.AtomsProto$BatteryLevelChanged;
import com.android.os.AtomsProto$BatterySaverModeStateChanged;
import com.android.os.AtomsProto$BatteryVoltage;
import com.android.os.AtomsProto$BinaryPushStateChanged;
import com.android.os.AtomsProto$BinderCalls;
import com.android.os.AtomsProto$BinderCallsExceptions;
import com.android.os.AtomsProto$BiometricAcquired;
import com.android.os.AtomsProto$BiometricAuthenticated;
import com.android.os.AtomsProto$BiometricEnrolled;
import com.android.os.AtomsProto$BiometricErrorOccurred;
import com.android.os.AtomsProto$BiometricSystemHealthIssueDetected;
import com.android.os.AtomsProto$BleScanResultReceived;
import com.android.os.AtomsProto$BleScanStateChanged;
import com.android.os.AtomsProto$BluetoothA2dpAudioOverrunReported;
import com.android.os.AtomsProto$BluetoothA2dpAudioUnderrunReported;
import com.android.os.AtomsProto$BluetoothA2dpCodecCapabilityChanged;
import com.android.os.AtomsProto$BluetoothA2dpCodecConfigChanged;
import com.android.os.AtomsProto$BluetoothA2dpPlaybackStateChanged;
import com.android.os.AtomsProto$BluetoothAclConnectionStateChanged;
import com.android.os.AtomsProto$BluetoothActiveDeviceChanged;
import com.android.os.AtomsProto$BluetoothActivityInfo;
import com.android.os.AtomsProto$BluetoothBondStateChanged;
import com.android.os.AtomsProto$BluetoothBytesTransfer;
import com.android.os.AtomsProto$BluetoothClassOfDeviceReported;
import com.android.os.AtomsProto$BluetoothClassicPairingEventReported;
import com.android.os.AtomsProto$BluetoothConnectionStateChanged;
import com.android.os.AtomsProto$BluetoothDeviceFailedContactCounterReported;
import com.android.os.AtomsProto$BluetoothDeviceInfoReported;
import com.android.os.AtomsProto$BluetoothDeviceRssiReported;
import com.android.os.AtomsProto$BluetoothDeviceTxPowerLevelReported;
import com.android.os.AtomsProto$BluetoothEnabledStateChanged;
import com.android.os.AtomsProto$BluetoothHciTimeoutReported;
import com.android.os.AtomsProto$BluetoothLinkLayerConnectionEvent;
import com.android.os.AtomsProto$BluetoothQualityReportReported;
import com.android.os.AtomsProto$BluetoothRemoteVersionInfoReported;
import com.android.os.AtomsProto$BluetoothScoConnectionStateChanged;
import com.android.os.AtomsProto$BluetoothSdpAttributeReported;
import com.android.os.AtomsProto$BluetoothSmpPairingEventReported;
import com.android.os.AtomsProto$BluetoothSocketConnectionStateChanged;
import com.android.os.AtomsProto$BootSequenceReported;
import com.android.os.AtomsProto$BroadcastDispatchLatencyReported;
import com.android.os.AtomsProto$BubbleDeveloperErrorReported;
import com.android.os.AtomsProto$BubbleUIChanged;
import com.android.os.AtomsProto$BuildInformation;
import com.android.os.AtomsProto$CachedKillReported;
import com.android.os.AtomsProto$CallStateChanged;
import com.android.os.AtomsProto$CameraStateChanged;
import com.android.os.AtomsProto$CarPowerStateChanged;
import com.android.os.AtomsProto$CategorySize;
import com.android.os.AtomsProto$ChargeCyclesReported;
import com.android.os.AtomsProto$ChargingStateChanged;
import com.android.os.AtomsProto$ConnectivityStateChanged;
import com.android.os.AtomsProto$ContentCaptureCallerMismatchReported;
import com.android.os.AtomsProto$ContentCaptureFlushed;
import com.android.os.AtomsProto$ContentCaptureServiceEvents;
import com.android.os.AtomsProto$ContentCaptureSessionEvents;
import com.android.os.AtomsProto$CoolingDevice;
import com.android.os.AtomsProto$CpuActiveTime;
import com.android.os.AtomsProto$CpuClusterTime;
import com.android.os.AtomsProto$CpuTimePerFreq;
import com.android.os.AtomsProto$CpuTimePerThreadFreq;
import com.android.os.AtomsProto$CpuTimePerUid;
import com.android.os.AtomsProto$CpuTimePerUidFreq;
import com.android.os.AtomsProto$DangerousPermissionState;
import com.android.os.AtomsProto$DataStallEvent;
import com.android.os.AtomsProto$DaveyOccurred;
import com.android.os.AtomsProto$DebugElapsedClock;
import com.android.os.AtomsProto$DebugFailingElapsedClock;
import com.android.os.AtomsProto$DeferredJobStatsReported;
import com.android.os.AtomsProto$DeviceCalculatedPowerBlameOther;
import com.android.os.AtomsProto$DeviceCalculatedPowerBlameUid;
import com.android.os.AtomsProto$DeviceCalculatedPowerUse;
import com.android.os.AtomsProto$DeviceIdentifierAccessDenied;
import com.android.os.AtomsProto$DeviceIdleModeStateChanged;
import com.android.os.AtomsProto$DeviceIdlingModeStateChanged;
import com.android.os.AtomsProto$DevicePolicyEvent;
import com.android.os.AtomsProto$DirectoryUsage;
import com.android.os.AtomsProto$DiskIo;
import com.android.os.AtomsProto$DiskSpace;
import com.android.os.AtomsProto$DiskStats;
import com.android.os.AtomsProto$DocsUIFileOperationCanceledReported;
import com.android.os.AtomsProto$DocsUIFileOperationCopyMoveModeReported;
import com.android.os.AtomsProto$DocsUIFileOperationFailureReported;
import com.android.os.AtomsProto$DocsUIFileOperationReported;
import com.android.os.AtomsProto$DocsUIInvalidScopedAccessRequestReported;
import com.android.os.AtomsProto$DocsUILaunchReported;
import com.android.os.AtomsProto$DocsUIPickResultReported;
import com.android.os.AtomsProto$DocsUIPickerLaunchedFromReported;
import com.android.os.AtomsProto$DocsUIRootVisitedReported;
import com.android.os.AtomsProto$DocsUISearchModeReported;
import com.android.os.AtomsProto$DocsUISearchTypeReported;
import com.android.os.AtomsProto$DocsUIStartupMsReported;
import com.android.os.AtomsProto$DocsUIUserActionReported;
import com.android.os.AtomsProto$ExcessiveCpuUsageReported;
import com.android.os.AtomsProto$ExclusionRectStateChanged;
import com.android.os.AtomsProto$ExternalStorageInfo;
import com.android.os.AtomsProto$FaceSettings;
import com.android.os.AtomsProto$FlagFlipUpdateOccurred;
import com.android.os.AtomsProto$FlashlightStateChanged;
import com.android.os.AtomsProto$ForegroundServiceStateChanged;
import com.android.os.AtomsProto$FullBatteryCapacity;
import com.android.os.AtomsProto$GarageModeInfo;
import com.android.os.AtomsProto$GenericAtom;
import com.android.os.AtomsProto$GnssConfigurationReported;
import com.android.os.AtomsProto$GnssNfwNotificationReported;
import com.android.os.AtomsProto$GnssNiEventReported;
import com.android.os.AtomsProto$GpsScanStateChanged;
import com.android.os.AtomsProto$GpsSignalQualityChanged;
import com.android.os.AtomsProto$GpuStatsAppInfo;
import com.android.os.AtomsProto$GpuStatsGlobalInfo;
import com.android.os.AtomsProto$GrantPermissionsActivityButtonActions;
import com.android.os.AtomsProto$HardwareFailed;
import com.android.os.AtomsProto$HiddenApiUsed;
import com.android.os.AtomsProto$IntelligenceEventReported;
import com.android.os.AtomsProto$InteractiveStateChanged;
import com.android.os.AtomsProto$IsolatedUidChanged;
import com.android.os.AtomsProto$KernelWakelock;
import com.android.os.AtomsProto$KernelWakeupReported;
import com.android.os.AtomsProto$KeyValuePairsAtom;
import com.android.os.AtomsProto$KeyguardBouncerPasswordEntered;
import com.android.os.AtomsProto$KeyguardBouncerStateChanged;
import com.android.os.AtomsProto$KeyguardStateChanged;
import com.android.os.AtomsProto$LauncherUIChanged;
import com.android.os.AtomsProto$LmkKillOccurred;
import com.android.os.AtomsProto$LmkStateChanged;
import com.android.os.AtomsProto$LocationAccessCheckNotificationAction;
import com.android.os.AtomsProto$LocationManagerApiUsageReported;
import com.android.os.AtomsProto$LongPartialWakelockStateChanged;
import com.android.os.AtomsProto$LooperStats;
import com.android.os.AtomsProto$LowMemReported;
import com.android.os.AtomsProto$LowStorageStateChanged;
import com.android.os.AtomsProto$MediaCodecStateChanged;
import com.android.os.AtomsProto$MediametricsAudiopolicyReported;
import com.android.os.AtomsProto$MediametricsAudiorecordReported;
import com.android.os.AtomsProto$MediametricsAudiothreadReported;
import com.android.os.AtomsProto$MediametricsAudiotrackReported;
import com.android.os.AtomsProto$MediametricsCodecReported;
import com.android.os.AtomsProto$MediametricsDrmWidevineReported;
import com.android.os.AtomsProto$MediametricsExtractorReported;
import com.android.os.AtomsProto$MediametricsMediadrmReported;
import com.android.os.AtomsProto$MediametricsNuPlayerReported;
import com.android.os.AtomsProto$MediametricsRecorderReported;
import com.android.os.AtomsProto$MemoryFactorStateChanged;
import com.android.os.AtomsProto$MobileBytesTransfer;
import com.android.os.AtomsProto$MobileBytesTransferByFgBg;
import com.android.os.AtomsProto$MobileConnectionStateChanged;
import com.android.os.AtomsProto$MobileRadioPowerStateChanged;
import com.android.os.AtomsProto$MobileRadioTechnologyChanged;
import com.android.os.AtomsProto$ModemActivityInfo;
import com.android.os.AtomsProto$NativeProcessMemoryState;
import com.android.os.AtomsProto$NetworkDnsEventReported;
import com.android.os.AtomsProto$NetworkStackReported;
import com.android.os.AtomsProto$NfcBeamOccurred;
import com.android.os.AtomsProto$NfcCardemulationOccurred;
import com.android.os.AtomsProto$NfcErrorOccurred;
import com.android.os.AtomsProto$NfcHceTransactionOccurred;
import com.android.os.AtomsProto$NfcStateChanged;
import com.android.os.AtomsProto$NfcTagOccurred;
import com.android.os.AtomsProto$NotificationRemoteViews;
import com.android.os.AtomsProto$NumFacesEnrolled;
import com.android.os.AtomsProto$NumFingerprintsEnrolled;
import com.android.os.AtomsProto$OnDevicePowerMeasurement;
import com.android.os.AtomsProto$OverlayStateChanged;
import com.android.os.AtomsProto$PacketWakeupOccurred;
import com.android.os.AtomsProto$PermissionAppsFragmentViewed;
import com.android.os.AtomsProto$PermissionGrantRequestResultReported;
import com.android.os.AtomsProto$PhoneServiceStateChanged;
import com.android.os.AtomsProto$PhoneSignalStrengthChanged;
import com.android.os.AtomsProto$PhoneStateChanged;
import com.android.os.AtomsProto$PhysicalDropDetected;
import com.android.os.AtomsProto$PictureInPictureStateChanged;
import com.android.os.AtomsProto$PluggedStateChanged;
import com.android.os.AtomsProto$PowerProfile;
import com.android.os.AtomsProto$PrivacyIndicatorsInteracted;
import com.android.os.AtomsProto$ProcStats;
import com.android.os.AtomsProto$ProcStatsPkgProc;
import com.android.os.AtomsProto$ProcessCpuTime;
import com.android.os.AtomsProto$ProcessLifeCycleStateChanged;
import com.android.os.AtomsProto$ProcessMemoryHighWaterMark;
import com.android.os.AtomsProto$ProcessMemoryStatReported;
import com.android.os.AtomsProto$ProcessMemoryState;
import com.android.os.AtomsProto$ProcessStartTime;
import com.android.os.AtomsProto$ProcessStateChanged;
import com.android.os.AtomsProto$ProcessSystemIonHeapSize;
import com.android.os.AtomsProto$RemainingBatteryCapacity;
import com.android.os.AtomsProto$RescuePartyResetReported;
import com.android.os.AtomsProto$ResourceConfigurationChanged;
import com.android.os.AtomsProto$ReviewPermissionsFragmentResultReported;
import com.android.os.AtomsProto$RoleHolder;
import com.android.os.AtomsProto$RoleRequestResultReported;
import com.android.os.AtomsProto$RuntimePermissionsUpgradeResult;
import com.android.os.AtomsProto$ScheduledJobConstraintChanged;
import com.android.os.AtomsProto$ScheduledJobStateChanged;
import com.android.os.AtomsProto$ScreenBrightnessChanged;
import com.android.os.AtomsProto$ScreenStateChanged;
import com.android.os.AtomsProto$ScreenTimeoutExtensionReported;
import com.android.os.AtomsProto$SeOmapiReported;
import com.android.os.AtomsProto$SeStateChanged;
import com.android.os.AtomsProto$SensorStateChanged;
import com.android.os.AtomsProto$ServiceLaunchReported;
import com.android.os.AtomsProto$ServiceStateChanged;
import com.android.os.AtomsProto$SettingChanged;
import com.android.os.AtomsProto$SettingsUIChanged;
import com.android.os.AtomsProto$ShutdownSequenceReported;
import com.android.os.AtomsProto$SignedConfigReported;
import com.android.os.AtomsProto$SlowIo;
import com.android.os.AtomsProto$SpeakerImpedanceReported;
import com.android.os.AtomsProto$SpeechDspStatReported;
import com.android.os.AtomsProto$StyleUIChanged;
import com.android.os.AtomsProto$SubsystemSleepState;
import com.android.os.AtomsProto$SyncStateChanged;
import com.android.os.AtomsProto$SystemElapsedRealtime;
import com.android.os.AtomsProto$SystemIonHeapSize;
import com.android.os.AtomsProto$SystemServerWatchdogOccurred;
import com.android.os.AtomsProto$SystemUptime;
import com.android.os.AtomsProto$Temperature;
import com.android.os.AtomsProto$TestAtomReported;
import com.android.os.AtomsProto$ThermalThrottlingSeverityStateChanged;
import com.android.os.AtomsProto$ThermalThrottlingStateChanged;
import com.android.os.AtomsProto$TimeZoneDataInfo;
import com.android.os.AtomsProto$TombStoneOccurred;
import com.android.os.AtomsProto$TouchEventReported;
import com.android.os.AtomsProto$TouchGestureClassified;
import com.android.os.AtomsProto$TrainInfo;
import com.android.os.AtomsProto$UidProcessStateChanged;
import com.android.os.AtomsProto$UsbConnectorStateChanged;
import com.android.os.AtomsProto$UsbContaminantReported;
import com.android.os.AtomsProto$UsbDeviceAttached;
import com.android.os.AtomsProto$UsbPortOverheatEvent;
import com.android.os.AtomsProto$UserRestrictionChanged;
import com.android.os.AtomsProto$VibratorStateChanged;
import com.android.os.AtomsProto$VmsClientConnectionStateChanged;
import com.android.os.AtomsProto$VmsClientStats;
import com.android.os.AtomsProto$WTFOccurred;
import com.android.os.AtomsProto$WakelockStateChanged;
import com.android.os.AtomsProto$WakeupAlarmOccurred;
import com.android.os.AtomsProto$WallClockTimeShifted;
import com.android.os.AtomsProto$WatchdogRollbackOccurred;
import com.android.os.AtomsProto$WifiActivityInfo;
import com.android.os.AtomsProto$WifiBytesTransfer;
import com.android.os.AtomsProto$WifiBytesTransferByFgBg;
import com.android.os.AtomsProto$WifiEnabledStateChanged;
import com.android.os.AtomsProto$WifiLockStateChanged;
import com.android.os.AtomsProto$WifiMulticastLockStateChanged;
import com.android.os.AtomsProto$WifiRadioPowerStateChanged;
import com.android.os.AtomsProto$WifiRunningStateChanged;
import com.android.os.AtomsProto$WifiScanStateChanged;
import com.android.os.AtomsProto$WifiSignalStrengthChanged;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$Atom extends GeneratedMessageLite<AtomsProto$Atom, Builder> implements AtomsProto$AtomOrBuilder {
    private static final AtomsProto$Atom DEFAULT_INSTANCE = new AtomsProto$Atom();
    private static volatile Parser<AtomsProto$Atom> PARSER;
    private int bitField0_;
    private int bitField1_;
    private int bitField2_;
    private int bitField3_;
    private int bitField4_;
    private int bitField5_;
    private int bitField6_;
    private int bitField7_;
    private int bitField8_;
    private Object pulled_;
    private Object pushed_;
    private int pushedCase_ = 0;
    private int pulledCase_ = 0;

    private AtomsProto$Atom() {
    }

    public enum PushedCase implements Internal.EnumLite {
        BLE_SCAN_STATE_CHANGED(2),
        PROCESS_STATE_CHANGED(3),
        BLE_SCAN_RESULT_RECEIVED(4),
        SENSOR_STATE_CHANGED(5),
        GPS_SCAN_STATE_CHANGED(6),
        SYNC_STATE_CHANGED(7),
        SCHEDULED_JOB_STATE_CHANGED(8),
        SCREEN_BRIGHTNESS_CHANGED(9),
        WAKELOCK_STATE_CHANGED(10),
        LONG_PARTIAL_WAKELOCK_STATE_CHANGED(11),
        MOBILE_RADIO_POWER_STATE_CHANGED(12),
        WIFI_RADIO_POWER_STATE_CHANGED(13),
        ACTIVITY_MANAGER_SLEEP_STATE_CHANGED(14),
        MEMORY_FACTOR_STATE_CHANGED(15),
        EXCESSIVE_CPU_USAGE_REPORTED(16),
        CACHED_KILL_REPORTED(17),
        PROCESS_MEMORY_STAT_REPORTED(18),
        LAUNCHER_EVENT(19),
        BATTERY_SAVER_MODE_STATE_CHANGED(20),
        DEVICE_IDLE_MODE_STATE_CHANGED(21),
        DEVICE_IDLING_MODE_STATE_CHANGED(22),
        AUDIO_STATE_CHANGED(23),
        MEDIA_CODEC_STATE_CHANGED(24),
        CAMERA_STATE_CHANGED(25),
        FLASHLIGHT_STATE_CHANGED(26),
        UID_PROCESS_STATE_CHANGED(27),
        PROCESS_LIFE_CYCLE_STATE_CHANGED(28),
        SCREEN_STATE_CHANGED(29),
        BATTERY_LEVEL_CHANGED(30),
        CHARGING_STATE_CHANGED(31),
        PLUGGED_STATE_CHANGED(32),
        INTERACTIVE_STATE_CHANGED(33),
        TOUCH_EVENT_REPORTED(34),
        WAKEUP_ALARM_OCCURRED(35),
        KERNEL_WAKEUP_REPORTED(36),
        WIFI_LOCK_STATE_CHANGED(37),
        WIFI_SIGNAL_STRENGTH_CHANGED(38),
        WIFI_SCAN_STATE_CHANGED(39),
        PHONE_SIGNAL_STRENGTH_CHANGED(40),
        SETTING_CHANGED(41),
        ACTIVITY_FOREGROUND_STATE_CHANGED(42),
        ISOLATED_UID_CHANGED(43),
        PACKET_WAKEUP_OCCURRED(44),
        WALL_CLOCK_TIME_SHIFTED(45),
        ANOMALY_DETECTED(46),
        APP_BREADCRUMB_REPORTED(47),
        APP_START_OCCURRED(48),
        APP_START_CANCELED(49),
        APP_START_FULLY_DRAWN(50),
        LMK_KILL_OCCURRED(51),
        PICTURE_IN_PICTURE_STATE_CHANGED(52),
        WIFI_MULTICAST_LOCK_STATE_CHANGED(53),
        LMK_STATE_CHANGED(54),
        APP_START_MEMORY_STATE_CAPTURED(55),
        SHUTDOWN_SEQUENCE_REPORTED(56),
        BOOT_SEQUENCE_REPORTED(57),
        DAVEY_OCCURRED(58),
        OVERLAY_STATE_CHANGED(59),
        FOREGROUND_SERVICE_STATE_CHANGED(60),
        CALL_STATE_CHANGED(61),
        KEYGUARD_STATE_CHANGED(62),
        KEYGUARD_BOUNCER_STATE_CHANGED(63),
        KEYGUARD_BOUNCER_PASSWORD_ENTERED(64),
        APP_DIED(65),
        RESOURCE_CONFIGURATION_CHANGED(66),
        BLUETOOTH_ENABLED_STATE_CHANGED(67),
        BLUETOOTH_CONNECTION_STATE_CHANGED(68),
        GPS_SIGNAL_QUALITY_CHANGED(69),
        USB_CONNECTOR_STATE_CHANGED(70),
        SPEAKER_IMPEDANCE_REPORTED(71),
        HARDWARE_FAILED(72),
        PHYSICAL_DROP_DETECTED(73),
        CHARGE_CYCLES_REPORTED(74),
        MOBILE_CONNECTION_STATE_CHANGED(75),
        MOBILE_RADIO_TECHNOLOGY_CHANGED(76),
        USB_DEVICE_ATTACHED(77),
        APP_CRASH_OCCURRED(78),
        ANR_OCCURRED(79),
        WTF_OCCURRED(80),
        LOW_MEM_REPORTED(81),
        GENERIC_ATOM(82),
        KEY_VALUE_PAIRS_ATOM(83),
        VIBRATOR_STATE_CHANGED(84),
        DEFERRED_JOB_STATS_REPORTED(85),
        THERMAL_THROTTLING(86),
        BIOMETRIC_ACQUIRED(87),
        BIOMETRIC_AUTHENTICATED(88),
        BIOMETRIC_ERROR_OCCURRED(89),
        BATTERY_HEALTH_SNAPSHOT(91),
        SLOW_IO(92),
        BATTERY_CAUSED_SHUTDOWN(93),
        PHONE_SERVICE_STATE_CHANGED(94),
        PHONE_STATE_CHANGED(95),
        USER_RESTRICTION_CHANGED(96),
        SETTINGS_UI_CHANGED(97),
        CONNECTIVITY_STATE_CHANGED(98),
        SERVICE_STATE_CHANGED(99),
        SERVICE_LAUNCH_REPORTED(100),
        FLAG_FLIP_UPDATE_OCCURRED(101),
        BINARY_PUSH_STATE_CHANGED(102),
        DEVICE_POLICY_EVENT(103),
        DOCS_UI_FILE_OP_CANCELED(104),
        DOCS_UI_FILE_OP_COPY_MOVE_MODE_REPORTED(105),
        DOCS_UI_FILE_OP_FAILURE(106),
        DOCS_UI_PROVIDER_FILE_OP(107),
        DOCS_UI_INVALID_SCOPED_ACCESS_REQUEST(108),
        DOCS_UI_LAUNCH_REPORTED(109),
        DOCS_UI_ROOT_VISITED(110),
        DOCS_UI_STARTUP_MS(111),
        DOCS_UI_USER_ACTION_REPORTED(112),
        WIFI_ENABLED_STATE_CHANGED(113),
        WIFI_RUNNING_STATE_CHANGED(114),
        APP_COMPACTED(115),
        NETWORK_DNS_EVENT_REPORTED(116),
        DOCS_UI_PICKER_LAUNCHED_FROM_REPORTED(117),
        DOCS_UI_PICK_RESULT_REPORTED(118),
        DOCS_UI_SEARCH_MODE_REPORTED(119),
        DOCS_UI_SEARCH_TYPE_REPORTED(120),
        DATA_STALL_EVENT(121),
        RESCUE_PARTY_RESET_REPORTED(122),
        SIGNED_CONFIG_REPORTED(123),
        GNSS_NI_EVENT_REPORTED(124),
        BLUETOOTH_LINK_LAYER_CONNECTION_EVENT(125),
        BLUETOOTH_ACL_CONNECTION_STATE_CHANGED(126),
        BLUETOOTH_SCO_CONNECTION_STATE_CHANGED(127),
        APP_DOWNGRADED(128),
        APP_OPTIMIZED_AFTER_DOWNGRADED(129),
        LOW_STORAGE_STATE_CHANGED(130),
        GNSS_NFW_NOTIFICATION_REPORTED(131),
        GNSS_CONFIGURATION_REPORTED(132),
        USB_PORT_OVERHEAT_EVENT_REPORTED(133),
        NFC_ERROR_OCCURRED(134),
        NFC_STATE_CHANGED(135),
        NFC_BEAM_OCCURRED(136),
        NFC_CARDEMULATION_OCCURRED(137),
        NFC_TAG_OCCURRED(138),
        NFC_HCE_TRANSACTION_OCCURRED(139),
        SE_STATE_CHANGED(140),
        SE_OMAPI_REPORTED(141),
        BROADCAST_DISPATCH_LATENCY_REPORTED(142),
        ATTENTION_MANAGER_SERVICE_RESULT_REPORTED(143),
        ADB_CONNECTION_CHANGED(144),
        SPEECH_DSP_STAT_REPORTED(145),
        USB_CONTAMINANT_REPORTED(146),
        WATCHDOG_ROLLBACK_OCCURRED(147),
        BIOMETRIC_SYSTEM_HEALTH_ISSUE_DETECTED(148),
        BUBBLE_UI_CHANGED(149),
        SCHEDULED_JOB_CONSTRAINT_CHANGED(150),
        BLUETOOTH_ACTIVE_DEVICE_CHANGED(151),
        BLUETOOTH_A2DP_PLAYBACK_STATE_CHANGED(152),
        BLUETOOTH_A2DP_CODEC_CONFIG_CHANGED(153),
        BLUETOOTH_A2DP_CODEC_CAPABILITY_CHANGED(154),
        BLUETOOTH_A2DP_AUDIO_UNDERRUN_REPORTED(155),
        BLUETOOTH_A2DP_AUDIO_OVERRUN_REPORTED(156),
        BLUETOOTH_DEVICE_RSSI_REPORTED(157),
        BLUETOOTH_DEVICE_FAILED_CONTACT_COUNTER_REPORTED(158),
        BLUETOOTH_DEVICE_TX_POWER_LEVEL_REPORTED(159),
        BLUETOOTH_HCI_TIMEOUT_REPORTED(160),
        BLUETOOTH_QUALITY_REPORT_REPORTED(161),
        BLUETOOTH_DEVICE_INFO_REPORTED(162),
        BLUETOOTH_REMOTE_VERSION_INFO_REPORTED(163),
        BLUETOOTH_SDP_ATTRIBUTE_REPORTED(164),
        BLUETOOTH_BOND_STATE_CHANGED(165),
        BLUETOOTH_CLASSIC_PAIRING_EVENT_REPORTED(166),
        BLUETOOTH_SMP_PAIRING_EVENT_REPORTED(167),
        SCREEN_TIMEOUT_EXTENSION_REPORTED(168),
        PROCESS_START_TIME(169),
        PERMISSION_GRANT_REQUEST_RESULT_REPORTED(170),
        BLUETOOTH_SOCKET_CONNECTION_STATE_CHANGED(171),
        DEVICE_IDENTIFIER_ACCESS_DENIED(172),
        BUBBLE_DEVELOPER_ERROR_REPORTED(173),
        ASSIST_GESTURE_STAGE_REPORTED(174),
        ASSIST_GESTURE_FEEDBACK_REPORTED(175),
        ASSIST_GESTURE_PROGRESS_REPORTED(176),
        TOUCH_GESTURE_CLASSIFIED(177),
        HIDDEN_API_USED(178),
        STYLE_UI_CHANGED(179),
        PRIVACY_INDICATORS_INTERACTED(180),
        APP_INSTALL_ON_EXTERNAL_STORAGE_REPORTED(181),
        NETWORK_STACK_REPORTED(182),
        APP_MOVED_STORAGE_REPORTED(183),
        BIOMETRIC_ENROLLED(184),
        SYSTEM_SERVER_WATCHDOG_OCCURRED(185),
        TOMB_STONE_OCCURRED(186),
        BLUETOOTH_CLASS_OF_DEVICE_REPORTED(187),
        INTELLIGENCE_EVENT_REPORTED(188),
        THERMAL_THROTTLING_SEVERITY_STATE_CHANGED(189),
        ROLE_REQUEST_RESULT_REPORTED(190),
        MEDIAMETRICS_AUDIOPOLICY_REPORTED(191),
        MEDIAMETRICS_AUDIORECORD_REPORTED(192),
        MEDIAMETRICS_AUDIOTHREAD_REPORTED(193),
        MEDIAMETRICS_AUDIOTRACK_REPORTED(194),
        MEDIAMETRICS_CODEC_REPORTED(195),
        MEDIAMETRICS_DRM_WIDEVINE_REPORTED(196),
        MEDIAMETRICS_EXTRACTOR_REPORTED(197),
        MEDIAMETRICS_MEDIADRM_REPORTED(198),
        MEDIAMETRICS_NUPLAYER_REPORTED(199),
        MEDIAMETRICS_RECORDER_REPORTED(200),
        CAR_POWER_STATE_CHANGED(203),
        GARAGE_MODE_INFO(204),
        TEST_ATOM_REPORTED(205),
        CONTENT_CAPTURE_CALLER_MISMATCH_REPORTED(206),
        CONTENT_CAPTURE_SERVICE_EVENTS(207),
        CONTENT_CAPTURE_SESSION_EVENTS(208),
        CONTENT_CAPTURE_FLUSHED(209),
        LOCATION_MANAGER_API_USAGE_REPORTED(210),
        REVIEW_PERMISSIONS_FRAGMENT_RESULT_REPORTED(211),
        RUNTIME_PERMISSIONS_UPGRADE_RESULT(212),
        GRANT_PERMISSIONS_ACTIVITY_BUTTON_ACTIONS(213),
        LOCATION_ACCESS_CHECK_NOTIFICATION_ACTION(214),
        APP_PERMISSION_FRAGMENT_ACTION_REPORTED(215),
        APP_PERMISSION_FRAGMENT_VIEWED(216),
        APP_PERMISSIONS_FRAGMENT_VIEWED(217),
        PERMISSION_APPS_FRAGMENT_VIEWED(218),
        EXCLUSION_RECT_STATE_CHANGED(223),
        BACK_GESTURE_REPORTED_REPORTED(224),
        VMS_CLIENT_CONNECTION_STATE_CHANGED(230),
        PUSHED_NOT_SET(0);

        private final int value;

        PushedCase(int i) {
            this.value = i;
        }

        public static PushedCase forNumber(int i) {
            if (i == 0) {
                return PUSHED_NOT_SET;
            }
            if (i == 230) {
                return VMS_CLIENT_CONNECTION_STATE_CHANGED;
            }
            if (i == 223) {
                return EXCLUSION_RECT_STATE_CHANGED;
            }
            if (i != 224) {
                switch (i) {
                    case 2:
                        return BLE_SCAN_STATE_CHANGED;
                    case 3:
                        return PROCESS_STATE_CHANGED;
                    case 4:
                        return BLE_SCAN_RESULT_RECEIVED;
                    case 5:
                        return SENSOR_STATE_CHANGED;
                    case 6:
                        return GPS_SCAN_STATE_CHANGED;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        return SYNC_STATE_CHANGED;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        return SCHEDULED_JOB_STATE_CHANGED;
                    case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                        return SCREEN_BRIGHTNESS_CHANGED;
                    case 10:
                        return WAKELOCK_STATE_CHANGED;
                    case 11:
                        return LONG_PARTIAL_WAKELOCK_STATE_CHANGED;
                    case 12:
                        return MOBILE_RADIO_POWER_STATE_CHANGED;
                    case 13:
                        return WIFI_RADIO_POWER_STATE_CHANGED;
                    case 14:
                        return ACTIVITY_MANAGER_SLEEP_STATE_CHANGED;
                    case 15:
                        return MEMORY_FACTOR_STATE_CHANGED;
                    case 16:
                        return EXCESSIVE_CPU_USAGE_REPORTED;
                    case 17:
                        return CACHED_KILL_REPORTED;
                    case 18:
                        return PROCESS_MEMORY_STAT_REPORTED;
                    case 19:
                        return LAUNCHER_EVENT;
                    case 20:
                        return BATTERY_SAVER_MODE_STATE_CHANGED;
                    case 21:
                        return DEVICE_IDLE_MODE_STATE_CHANGED;
                    case 22:
                        return DEVICE_IDLING_MODE_STATE_CHANGED;
                    case 23:
                        return AUDIO_STATE_CHANGED;
                    case 24:
                        return MEDIA_CODEC_STATE_CHANGED;
                    case 25:
                        return CAMERA_STATE_CHANGED;
                    case 26:
                        return FLASHLIGHT_STATE_CHANGED;
                    case 27:
                        return UID_PROCESS_STATE_CHANGED;
                    case 28:
                        return PROCESS_LIFE_CYCLE_STATE_CHANGED;
                    case 29:
                        return SCREEN_STATE_CHANGED;
                    case 30:
                        return BATTERY_LEVEL_CHANGED;
                    case 31:
                        return CHARGING_STATE_CHANGED;
                    case 32:
                        return PLUGGED_STATE_CHANGED;
                    case 33:
                        return INTERACTIVE_STATE_CHANGED;
                    case 34:
                        return TOUCH_EVENT_REPORTED;
                    case 35:
                        return WAKEUP_ALARM_OCCURRED;
                    case 36:
                        return KERNEL_WAKEUP_REPORTED;
                    case 37:
                        return WIFI_LOCK_STATE_CHANGED;
                    case 38:
                        return WIFI_SIGNAL_STRENGTH_CHANGED;
                    case 39:
                        return WIFI_SCAN_STATE_CHANGED;
                    case 40:
                        return PHONE_SIGNAL_STRENGTH_CHANGED;
                    case 41:
                        return SETTING_CHANGED;
                    case 42:
                        return ACTIVITY_FOREGROUND_STATE_CHANGED;
                    case 43:
                        return ISOLATED_UID_CHANGED;
                    case 44:
                        return PACKET_WAKEUP_OCCURRED;
                    case 45:
                        return WALL_CLOCK_TIME_SHIFTED;
                    case 46:
                        return ANOMALY_DETECTED;
                    case 47:
                        return APP_BREADCRUMB_REPORTED;
                    case 48:
                        return APP_START_OCCURRED;
                    case 49:
                        return APP_START_CANCELED;
                    case 50:
                        return APP_START_FULLY_DRAWN;
                    case 51:
                        return LMK_KILL_OCCURRED;
                    case 52:
                        return PICTURE_IN_PICTURE_STATE_CHANGED;
                    case 53:
                        return WIFI_MULTICAST_LOCK_STATE_CHANGED;
                    case 54:
                        return LMK_STATE_CHANGED;
                    case 55:
                        return APP_START_MEMORY_STATE_CAPTURED;
                    case 56:
                        return SHUTDOWN_SEQUENCE_REPORTED;
                    case 57:
                        return BOOT_SEQUENCE_REPORTED;
                    case 58:
                        return DAVEY_OCCURRED;
                    case 59:
                        return OVERLAY_STATE_CHANGED;
                    case 60:
                        return FOREGROUND_SERVICE_STATE_CHANGED;
                    case 61:
                        return CALL_STATE_CHANGED;
                    case 62:
                        return KEYGUARD_STATE_CHANGED;
                    case 63:
                        return KEYGUARD_BOUNCER_STATE_CHANGED;
                    case 64:
                        return KEYGUARD_BOUNCER_PASSWORD_ENTERED;
                    case 65:
                        return APP_DIED;
                    case 66:
                        return RESOURCE_CONFIGURATION_CHANGED;
                    case 67:
                        return BLUETOOTH_ENABLED_STATE_CHANGED;
                    case 68:
                        return BLUETOOTH_CONNECTION_STATE_CHANGED;
                    case 69:
                        return GPS_SIGNAL_QUALITY_CHANGED;
                    case 70:
                        return USB_CONNECTOR_STATE_CHANGED;
                    case 71:
                        return SPEAKER_IMPEDANCE_REPORTED;
                    case 72:
                        return HARDWARE_FAILED;
                    case 73:
                        return PHYSICAL_DROP_DETECTED;
                    case 74:
                        return CHARGE_CYCLES_REPORTED;
                    case 75:
                        return MOBILE_CONNECTION_STATE_CHANGED;
                    case 76:
                        return MOBILE_RADIO_TECHNOLOGY_CHANGED;
                    case 77:
                        return USB_DEVICE_ATTACHED;
                    case 78:
                        return APP_CRASH_OCCURRED;
                    case 79:
                        return ANR_OCCURRED;
                    case 80:
                        return WTF_OCCURRED;
                    case 81:
                        return LOW_MEM_REPORTED;
                    case 82:
                        return GENERIC_ATOM;
                    case 83:
                        return KEY_VALUE_PAIRS_ATOM;
                    case 84:
                        return VIBRATOR_STATE_CHANGED;
                    case 85:
                        return DEFERRED_JOB_STATS_REPORTED;
                    case 86:
                        return THERMAL_THROTTLING;
                    case 87:
                        return BIOMETRIC_ACQUIRED;
                    case 88:
                        return BIOMETRIC_AUTHENTICATED;
                    case 89:
                        return BIOMETRIC_ERROR_OCCURRED;
                    default:
                        switch (i) {
                            case 91:
                                return BATTERY_HEALTH_SNAPSHOT;
                            case 92:
                                return SLOW_IO;
                            case 93:
                                return BATTERY_CAUSED_SHUTDOWN;
                            case 94:
                                return PHONE_SERVICE_STATE_CHANGED;
                            case 95:
                                return PHONE_STATE_CHANGED;
                            case 96:
                                return USER_RESTRICTION_CHANGED;
                            case 97:
                                return SETTINGS_UI_CHANGED;
                            case 98:
                                return CONNECTIVITY_STATE_CHANGED;
                            case 99:
                                return SERVICE_STATE_CHANGED;
                            case 100:
                                return SERVICE_LAUNCH_REPORTED;
                            case 101:
                                return FLAG_FLIP_UPDATE_OCCURRED;
                            case 102:
                                return BINARY_PUSH_STATE_CHANGED;
                            case 103:
                                return DEVICE_POLICY_EVENT;
                            case 104:
                                return DOCS_UI_FILE_OP_CANCELED;
                            case 105:
                                return DOCS_UI_FILE_OP_COPY_MOVE_MODE_REPORTED;
                            case 106:
                                return DOCS_UI_FILE_OP_FAILURE;
                            case 107:
                                return DOCS_UI_PROVIDER_FILE_OP;
                            case 108:
                                return DOCS_UI_INVALID_SCOPED_ACCESS_REQUEST;
                            case 109:
                                return DOCS_UI_LAUNCH_REPORTED;
                            case 110:
                                return DOCS_UI_ROOT_VISITED;
                            case 111:
                                return DOCS_UI_STARTUP_MS;
                            case 112:
                                return DOCS_UI_USER_ACTION_REPORTED;
                            case 113:
                                return WIFI_ENABLED_STATE_CHANGED;
                            case 114:
                                return WIFI_RUNNING_STATE_CHANGED;
                            case 115:
                                return APP_COMPACTED;
                            case 116:
                                return NETWORK_DNS_EVENT_REPORTED;
                            case 117:
                                return DOCS_UI_PICKER_LAUNCHED_FROM_REPORTED;
                            case 118:
                                return DOCS_UI_PICK_RESULT_REPORTED;
                            case 119:
                                return DOCS_UI_SEARCH_MODE_REPORTED;
                            case 120:
                                return DOCS_UI_SEARCH_TYPE_REPORTED;
                            case 121:
                                return DATA_STALL_EVENT;
                            case 122:
                                return RESCUE_PARTY_RESET_REPORTED;
                            case 123:
                                return SIGNED_CONFIG_REPORTED;
                            case 124:
                                return GNSS_NI_EVENT_REPORTED;
                            case 125:
                                return BLUETOOTH_LINK_LAYER_CONNECTION_EVENT;
                            case 126:
                                return BLUETOOTH_ACL_CONNECTION_STATE_CHANGED;
                            case 127:
                                return BLUETOOTH_SCO_CONNECTION_STATE_CHANGED;
                            case 128:
                                return APP_DOWNGRADED;
                            case 129:
                                return APP_OPTIMIZED_AFTER_DOWNGRADED;
                            case 130:
                                return LOW_STORAGE_STATE_CHANGED;
                            case 131:
                                return GNSS_NFW_NOTIFICATION_REPORTED;
                            case 132:
                                return GNSS_CONFIGURATION_REPORTED;
                            case 133:
                                return USB_PORT_OVERHEAT_EVENT_REPORTED;
                            case 134:
                                return NFC_ERROR_OCCURRED;
                            case 135:
                                return NFC_STATE_CHANGED;
                            case 136:
                                return NFC_BEAM_OCCURRED;
                            case 137:
                                return NFC_CARDEMULATION_OCCURRED;
                            case 138:
                                return NFC_TAG_OCCURRED;
                            case 139:
                                return NFC_HCE_TRANSACTION_OCCURRED;
                            case 140:
                                return SE_STATE_CHANGED;
                            case 141:
                                return SE_OMAPI_REPORTED;
                            case 142:
                                return BROADCAST_DISPATCH_LATENCY_REPORTED;
                            case 143:
                                return ATTENTION_MANAGER_SERVICE_RESULT_REPORTED;
                            case 144:
                                return ADB_CONNECTION_CHANGED;
                            case 145:
                                return SPEECH_DSP_STAT_REPORTED;
                            case 146:
                                return USB_CONTAMINANT_REPORTED;
                            case 147:
                                return WATCHDOG_ROLLBACK_OCCURRED;
                            case 148:
                                return BIOMETRIC_SYSTEM_HEALTH_ISSUE_DETECTED;
                            case 149:
                                return BUBBLE_UI_CHANGED;
                            case 150:
                                return SCHEDULED_JOB_CONSTRAINT_CHANGED;
                            case 151:
                                return BLUETOOTH_ACTIVE_DEVICE_CHANGED;
                            case 152:
                                return BLUETOOTH_A2DP_PLAYBACK_STATE_CHANGED;
                            case 153:
                                return BLUETOOTH_A2DP_CODEC_CONFIG_CHANGED;
                            case 154:
                                return BLUETOOTH_A2DP_CODEC_CAPABILITY_CHANGED;
                            case 155:
                                return BLUETOOTH_A2DP_AUDIO_UNDERRUN_REPORTED;
                            case 156:
                                return BLUETOOTH_A2DP_AUDIO_OVERRUN_REPORTED;
                            case 157:
                                return BLUETOOTH_DEVICE_RSSI_REPORTED;
                            case 158:
                                return BLUETOOTH_DEVICE_FAILED_CONTACT_COUNTER_REPORTED;
                            case 159:
                                return BLUETOOTH_DEVICE_TX_POWER_LEVEL_REPORTED;
                            case 160:
                                return BLUETOOTH_HCI_TIMEOUT_REPORTED;
                            case 161:
                                return BLUETOOTH_QUALITY_REPORT_REPORTED;
                            case 162:
                                return BLUETOOTH_DEVICE_INFO_REPORTED;
                            case 163:
                                return BLUETOOTH_REMOTE_VERSION_INFO_REPORTED;
                            case 164:
                                return BLUETOOTH_SDP_ATTRIBUTE_REPORTED;
                            case 165:
                                return BLUETOOTH_BOND_STATE_CHANGED;
                            case 166:
                                return BLUETOOTH_CLASSIC_PAIRING_EVENT_REPORTED;
                            case 167:
                                return BLUETOOTH_SMP_PAIRING_EVENT_REPORTED;
                            case 168:
                                return SCREEN_TIMEOUT_EXTENSION_REPORTED;
                            case 169:
                                return PROCESS_START_TIME;
                            case 170:
                                return PERMISSION_GRANT_REQUEST_RESULT_REPORTED;
                            case 171:
                                return BLUETOOTH_SOCKET_CONNECTION_STATE_CHANGED;
                            case 172:
                                return DEVICE_IDENTIFIER_ACCESS_DENIED;
                            case 173:
                                return BUBBLE_DEVELOPER_ERROR_REPORTED;
                            case 174:
                                return ASSIST_GESTURE_STAGE_REPORTED;
                            case 175:
                                return ASSIST_GESTURE_FEEDBACK_REPORTED;
                            case 176:
                                return ASSIST_GESTURE_PROGRESS_REPORTED;
                            case 177:
                                return TOUCH_GESTURE_CLASSIFIED;
                            case 178:
                                return HIDDEN_API_USED;
                            case 179:
                                return STYLE_UI_CHANGED;
                            case 180:
                                return PRIVACY_INDICATORS_INTERACTED;
                            case 181:
                                return APP_INSTALL_ON_EXTERNAL_STORAGE_REPORTED;
                            case 182:
                                return NETWORK_STACK_REPORTED;
                            case 183:
                                return APP_MOVED_STORAGE_REPORTED;
                            case 184:
                                return BIOMETRIC_ENROLLED;
                            case 185:
                                return SYSTEM_SERVER_WATCHDOG_OCCURRED;
                            case 186:
                                return TOMB_STONE_OCCURRED;
                            case 187:
                                return BLUETOOTH_CLASS_OF_DEVICE_REPORTED;
                            case 188:
                                return INTELLIGENCE_EVENT_REPORTED;
                            case 189:
                                return THERMAL_THROTTLING_SEVERITY_STATE_CHANGED;
                            case 190:
                                return ROLE_REQUEST_RESULT_REPORTED;
                            case 191:
                                return MEDIAMETRICS_AUDIOPOLICY_REPORTED;
                            case 192:
                                return MEDIAMETRICS_AUDIORECORD_REPORTED;
                            case 193:
                                return MEDIAMETRICS_AUDIOTHREAD_REPORTED;
                            case 194:
                                return MEDIAMETRICS_AUDIOTRACK_REPORTED;
                            case 195:
                                return MEDIAMETRICS_CODEC_REPORTED;
                            case 196:
                                return MEDIAMETRICS_DRM_WIDEVINE_REPORTED;
                            case 197:
                                return MEDIAMETRICS_EXTRACTOR_REPORTED;
                            case 198:
                                return MEDIAMETRICS_MEDIADRM_REPORTED;
                            case 199:
                                return MEDIAMETRICS_NUPLAYER_REPORTED;
                            case 200:
                                return MEDIAMETRICS_RECORDER_REPORTED;
                            default:
                                switch (i) {
                                    case 203:
                                        return CAR_POWER_STATE_CHANGED;
                                    case 204:
                                        return GARAGE_MODE_INFO;
                                    case 205:
                                        return TEST_ATOM_REPORTED;
                                    case 206:
                                        return CONTENT_CAPTURE_CALLER_MISMATCH_REPORTED;
                                    case 207:
                                        return CONTENT_CAPTURE_SERVICE_EVENTS;
                                    case 208:
                                        return CONTENT_CAPTURE_SESSION_EVENTS;
                                    case 209:
                                        return CONTENT_CAPTURE_FLUSHED;
                                    case 210:
                                        return LOCATION_MANAGER_API_USAGE_REPORTED;
                                    case 211:
                                        return REVIEW_PERMISSIONS_FRAGMENT_RESULT_REPORTED;
                                    case 212:
                                        return RUNTIME_PERMISSIONS_UPGRADE_RESULT;
                                    case 213:
                                        return GRANT_PERMISSIONS_ACTIVITY_BUTTON_ACTIONS;
                                    case 214:
                                        return LOCATION_ACCESS_CHECK_NOTIFICATION_ACTION;
                                    case 215:
                                        return APP_PERMISSION_FRAGMENT_ACTION_REPORTED;
                                    case 216:
                                        return APP_PERMISSION_FRAGMENT_VIEWED;
                                    case 217:
                                        return APP_PERMISSIONS_FRAGMENT_VIEWED;
                                    case 218:
                                        return PERMISSION_APPS_FRAGMENT_VIEWED;
                                    default:
                                        return null;
                                }
                        }
                }
            }
            return BACK_GESTURE_REPORTED_REPORTED;
        }
    }

    public PushedCase getPushedCase() {
        return PushedCase.forNumber(this.pushedCase_);
    }

    public enum PulledCase implements Internal.EnumLite {
        WIFI_BYTES_TRANSFER(10000),
        WIFI_BYTES_TRANSFER_BY_FG_BG(10001),
        MOBILE_BYTES_TRANSFER(10002),
        MOBILE_BYTES_TRANSFER_BY_FG_BG(10003),
        BLUETOOTH_BYTES_TRANSFER(10006),
        KERNEL_WAKELOCK(10004),
        SUBSYSTEM_SLEEP_STATE(10005),
        CPU_TIME_PER_FREQ(10008),
        CPU_TIME_PER_UID(10009),
        CPU_TIME_PER_UID_FREQ(10010),
        WIFI_ACTIVITY_INFO(10011),
        MODEM_ACTIVITY_INFO(10012),
        BLUETOOTH_ACTIVITY_INFO(10007),
        PROCESS_MEMORY_STATE(10013),
        SYSTEM_ELAPSED_REALTIME(10014),
        SYSTEM_UPTIME(10015),
        CPU_ACTIVE_TIME(10016),
        CPU_CLUSTER_TIME(10017),
        DISK_SPACE(10018),
        REMAINING_BATTERY_CAPACITY(10019),
        FULL_BATTERY_CAPACITY(10020),
        TEMPERATURE(10021),
        BINDER_CALLS(10022),
        BINDER_CALLS_EXCEPTIONS(10023),
        LOOPER_STATS(10024),
        DISK_STATS(10025),
        DIRECTORY_USAGE(10026),
        APP_SIZE(10027),
        CATEGORY_SIZE(10028),
        PROC_STATS(10029),
        BATTERY_VOLTAGE(10030),
        NUM_FINGERPRINTS_ENROLLED(10031),
        DISK_IO(10032),
        POWER_PROFILE(10033),
        PROC_STATS_PKG_PROC(10034),
        PROCESS_CPU_TIME(10035),
        NATIVE_PROCESS_MEMORY_STATE(10036),
        CPU_TIME_PER_THREAD_FREQ(10037),
        ON_DEVICE_POWER_MEASUREMENT(10038),
        DEVICE_CALCULATED_POWER_USE(10039),
        DEVICE_CALCULATED_POWER_BLAME_UID(10040),
        DEVICE_CALCULATED_POWER_BLAME_OTHER(10041),
        PROCESS_MEMORY_HIGH_WATER_MARK(10042),
        BATTERY_LEVEL(10043),
        BUILD_INFORMATION(10044),
        BATTERY_CYCLE_COUNT(10045),
        DEBUG_ELAPSED_CLOCK(10046),
        DEBUG_FAILING_ELAPSED_CLOCK(10047),
        NUM_FACES_ENROLLED(10048),
        ROLE_HOLDER(10049),
        DANGEROUS_PERMISSION_STATE(10050),
        TRAIN_INFO(10051),
        TIME_ZONE_DATA_INFO(10052),
        EXTERNAL_STORAGE_INFO(10053),
        GPU_STATS_GLOBAL_INFO(10054),
        GPU_STATS_APP_INFO(10055),
        SYSTEM_ION_HEAP_SIZE(10056),
        APPS_ON_EXTERNAL_STORAGE_INFO(10057),
        FACE_SETTINGS(10058),
        COOLING_DEVICE(10059),
        APP_OPS(10060),
        PROCESS_SYSTEM_ION_HEAP_SIZE(10061),
        VMS_CLIENT_STATS(10065),
        NOTIFICATION_REMOTE_VIEWS(10066),
        PULLED_NOT_SET(0);

        private final int value;

        PulledCase(int i) {
            this.value = i;
        }

        public static PulledCase forNumber(int i) {
            if (i == 0) {
                return PULLED_NOT_SET;
            }
            if (i == 10065) {
                return VMS_CLIENT_STATS;
            }
            if (i != 10066) {
                switch (i) {
                    case 10000:
                        return WIFI_BYTES_TRANSFER;
                    case 10001:
                        return WIFI_BYTES_TRANSFER_BY_FG_BG;
                    case 10002:
                        return MOBILE_BYTES_TRANSFER;
                    case 10003:
                        return MOBILE_BYTES_TRANSFER_BY_FG_BG;
                    case 10004:
                        return KERNEL_WAKELOCK;
                    case 10005:
                        return SUBSYSTEM_SLEEP_STATE;
                    case 10006:
                        return BLUETOOTH_BYTES_TRANSFER;
                    case 10007:
                        return BLUETOOTH_ACTIVITY_INFO;
                    case 10008:
                        return CPU_TIME_PER_FREQ;
                    case 10009:
                        return CPU_TIME_PER_UID;
                    case 10010:
                        return CPU_TIME_PER_UID_FREQ;
                    case 10011:
                        return WIFI_ACTIVITY_INFO;
                    case 10012:
                        return MODEM_ACTIVITY_INFO;
                    case 10013:
                        return PROCESS_MEMORY_STATE;
                    case 10014:
                        return SYSTEM_ELAPSED_REALTIME;
                    case 10015:
                        return SYSTEM_UPTIME;
                    case 10016:
                        return CPU_ACTIVE_TIME;
                    case 10017:
                        return CPU_CLUSTER_TIME;
                    case 10018:
                        return DISK_SPACE;
                    case 10019:
                        return REMAINING_BATTERY_CAPACITY;
                    case 10020:
                        return FULL_BATTERY_CAPACITY;
                    case 10021:
                        return TEMPERATURE;
                    case 10022:
                        return BINDER_CALLS;
                    case 10023:
                        return BINDER_CALLS_EXCEPTIONS;
                    case 10024:
                        return LOOPER_STATS;
                    case 10025:
                        return DISK_STATS;
                    case 10026:
                        return DIRECTORY_USAGE;
                    case 10027:
                        return APP_SIZE;
                    case 10028:
                        return CATEGORY_SIZE;
                    case 10029:
                        return PROC_STATS;
                    case 10030:
                        return BATTERY_VOLTAGE;
                    case 10031:
                        return NUM_FINGERPRINTS_ENROLLED;
                    case 10032:
                        return DISK_IO;
                    case 10033:
                        return POWER_PROFILE;
                    case 10034:
                        return PROC_STATS_PKG_PROC;
                    case 10035:
                        return PROCESS_CPU_TIME;
                    case 10036:
                        return NATIVE_PROCESS_MEMORY_STATE;
                    case 10037:
                        return CPU_TIME_PER_THREAD_FREQ;
                    case 10038:
                        return ON_DEVICE_POWER_MEASUREMENT;
                    case 10039:
                        return DEVICE_CALCULATED_POWER_USE;
                    case 10040:
                        return DEVICE_CALCULATED_POWER_BLAME_UID;
                    case 10041:
                        return DEVICE_CALCULATED_POWER_BLAME_OTHER;
                    case 10042:
                        return PROCESS_MEMORY_HIGH_WATER_MARK;
                    case 10043:
                        return BATTERY_LEVEL;
                    case 10044:
                        return BUILD_INFORMATION;
                    case 10045:
                        return BATTERY_CYCLE_COUNT;
                    case 10046:
                        return DEBUG_ELAPSED_CLOCK;
                    case 10047:
                        return DEBUG_FAILING_ELAPSED_CLOCK;
                    case 10048:
                        return NUM_FACES_ENROLLED;
                    case 10049:
                        return ROLE_HOLDER;
                    case 10050:
                        return DANGEROUS_PERMISSION_STATE;
                    case 10051:
                        return TRAIN_INFO;
                    case 10052:
                        return TIME_ZONE_DATA_INFO;
                    case 10053:
                        return EXTERNAL_STORAGE_INFO;
                    case 10054:
                        return GPU_STATS_GLOBAL_INFO;
                    case 10055:
                        return GPU_STATS_APP_INFO;
                    case 10056:
                        return SYSTEM_ION_HEAP_SIZE;
                    case 10057:
                        return APPS_ON_EXTERNAL_STORAGE_INFO;
                    case 10058:
                        return FACE_SETTINGS;
                    case 10059:
                        return COOLING_DEVICE;
                    case 10060:
                        return APP_OPS;
                    case 10061:
                        return PROCESS_SYSTEM_ION_HEAP_SIZE;
                    default:
                        return null;
                }
            }
            return NOTIFICATION_REMOTE_VIEWS;
        }
    }

    public PulledCase getPulledCase() {
        return PulledCase.forNumber(this.pulledCase_);
    }

    public boolean hasWallClockTimeShifted() {
        return this.pushedCase_ == 45;
    }

    public AtomsProto$WallClockTimeShifted getWallClockTimeShifted() {
        if (this.pushedCase_ == 45) {
            return (AtomsProto$WallClockTimeShifted) this.pushed_;
        }
        return AtomsProto$WallClockTimeShifted.getDefaultInstance();
    }

    public boolean hasLmkKillOccurred() {
        return this.pushedCase_ == 51;
    }

    public AtomsProto$LmkKillOccurred getLmkKillOccurred() {
        if (this.pushedCase_ == 51) {
            return (AtomsProto$LmkKillOccurred) this.pushed_;
        }
        return AtomsProto$LmkKillOccurred.getDefaultInstance();
    }

    public boolean hasWifiEnabledStateChanged() {
        return this.pushedCase_ == 113;
    }

    public AtomsProto$WifiEnabledStateChanged getWifiEnabledStateChanged() {
        if (this.pushedCase_ == 113) {
            return (AtomsProto$WifiEnabledStateChanged) this.pushed_;
        }
        return AtomsProto$WifiEnabledStateChanged.getDefaultInstance();
    }

    public boolean hasLowStorageStateChanged() {
        return this.pushedCase_ == 130;
    }

    public AtomsProto$LowStorageStateChanged getLowStorageStateChanged() {
        if (this.pushedCase_ == 130) {
            return (AtomsProto$LowStorageStateChanged) this.pushed_;
        }
        return AtomsProto$LowStorageStateChanged.getDefaultInstance();
    }

    public boolean hasThermalThrottlingSeverityStateChanged() {
        return this.pushedCase_ == 189;
    }

    public AtomsProto$ThermalThrottlingSeverityStateChanged getThermalThrottlingSeverityStateChanged() {
        if (this.pushedCase_ == 189) {
            return (AtomsProto$ThermalThrottlingSeverityStateChanged) this.pushed_;
        }
        return AtomsProto$ThermalThrottlingSeverityStateChanged.getDefaultInstance();
    }

    public boolean hasDiskIo() {
        return this.pulledCase_ == 10032;
    }

    public AtomsProto$DiskIo getDiskIo() {
        if (this.pulledCase_ == 10032) {
            return (AtomsProto$DiskIo) this.pulled_;
        }
        return AtomsProto$DiskIo.getDefaultInstance();
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if (this.pushedCase_ == 2) {
            codedOutputStream.writeMessage(2, (AtomsProto$BleScanStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 3) {
            codedOutputStream.writeMessage(3, (AtomsProto$ProcessStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 4) {
            codedOutputStream.writeMessage(4, (AtomsProto$BleScanResultReceived) this.pushed_);
        }
        if (this.pushedCase_ == 5) {
            codedOutputStream.writeMessage(5, (AtomsProto$SensorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 6) {
            codedOutputStream.writeMessage(6, (AtomsProto$GpsScanStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 7) {
            codedOutputStream.writeMessage(7, (AtomsProto$SyncStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 8) {
            codedOutputStream.writeMessage(8, (AtomsProto$ScheduledJobStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 9) {
            codedOutputStream.writeMessage(9, (AtomsProto$ScreenBrightnessChanged) this.pushed_);
        }
        if (this.pushedCase_ == 10) {
            codedOutputStream.writeMessage(10, (AtomsProto$WakelockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 11) {
            codedOutputStream.writeMessage(11, (AtomsProto$LongPartialWakelockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 12) {
            codedOutputStream.writeMessage(12, (AtomsProto$MobileRadioPowerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 13) {
            codedOutputStream.writeMessage(13, (AtomsProto$WifiRadioPowerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 14) {
            codedOutputStream.writeMessage(14, (AtomsProto$ActivityManagerSleepStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 15) {
            codedOutputStream.writeMessage(15, (AtomsProto$MemoryFactorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 16) {
            codedOutputStream.writeMessage(16, (AtomsProto$ExcessiveCpuUsageReported) this.pushed_);
        }
        if (this.pushedCase_ == 17) {
            codedOutputStream.writeMessage(17, (AtomsProto$CachedKillReported) this.pushed_);
        }
        if (this.pushedCase_ == 18) {
            codedOutputStream.writeMessage(18, (AtomsProto$ProcessMemoryStatReported) this.pushed_);
        }
        if (this.pushedCase_ == 19) {
            codedOutputStream.writeMessage(19, (AtomsProto$LauncherUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 20) {
            codedOutputStream.writeMessage(20, (AtomsProto$BatterySaverModeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 21) {
            codedOutputStream.writeMessage(21, (AtomsProto$DeviceIdleModeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 22) {
            codedOutputStream.writeMessage(22, (AtomsProto$DeviceIdlingModeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 23) {
            codedOutputStream.writeMessage(23, (AtomsProto$AudioStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 24) {
            codedOutputStream.writeMessage(24, (AtomsProto$MediaCodecStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 25) {
            codedOutputStream.writeMessage(25, (AtomsProto$CameraStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 26) {
            codedOutputStream.writeMessage(26, (AtomsProto$FlashlightStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 27) {
            codedOutputStream.writeMessage(27, (AtomsProto$UidProcessStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 28) {
            codedOutputStream.writeMessage(28, (AtomsProto$ProcessLifeCycleStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 29) {
            codedOutputStream.writeMessage(29, (AtomsProto$ScreenStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 30) {
            codedOutputStream.writeMessage(30, (AtomsProto$BatteryLevelChanged) this.pushed_);
        }
        if (this.pushedCase_ == 31) {
            codedOutputStream.writeMessage(31, (AtomsProto$ChargingStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 32) {
            codedOutputStream.writeMessage(32, (AtomsProto$PluggedStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 33) {
            codedOutputStream.writeMessage(33, (AtomsProto$InteractiveStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 34) {
            codedOutputStream.writeMessage(34, (AtomsProto$TouchEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 35) {
            codedOutputStream.writeMessage(35, (AtomsProto$WakeupAlarmOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 36) {
            codedOutputStream.writeMessage(36, (AtomsProto$KernelWakeupReported) this.pushed_);
        }
        if (this.pushedCase_ == 37) {
            codedOutputStream.writeMessage(37, (AtomsProto$WifiLockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 38) {
            codedOutputStream.writeMessage(38, (AtomsProto$WifiSignalStrengthChanged) this.pushed_);
        }
        if (this.pushedCase_ == 39) {
            codedOutputStream.writeMessage(39, (AtomsProto$WifiScanStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 40) {
            codedOutputStream.writeMessage(40, (AtomsProto$PhoneSignalStrengthChanged) this.pushed_);
        }
        if (this.pushedCase_ == 41) {
            codedOutputStream.writeMessage(41, (AtomsProto$SettingChanged) this.pushed_);
        }
        if (this.pushedCase_ == 42) {
            codedOutputStream.writeMessage(42, (AtomsProto$ActivityForegroundStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 43) {
            codedOutputStream.writeMessage(43, (AtomsProto$IsolatedUidChanged) this.pushed_);
        }
        if (this.pushedCase_ == 44) {
            codedOutputStream.writeMessage(44, (AtomsProto$PacketWakeupOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 45) {
            codedOutputStream.writeMessage(45, (AtomsProto$WallClockTimeShifted) this.pushed_);
        }
        if (this.pushedCase_ == 46) {
            codedOutputStream.writeMessage(46, (AtomsProto$AnomalyDetected) this.pushed_);
        }
        if (this.pushedCase_ == 47) {
            codedOutputStream.writeMessage(47, (AtomsProto$AppBreadcrumbReported) this.pushed_);
        }
        if (this.pushedCase_ == 48) {
            codedOutputStream.writeMessage(48, (AtomsProto$AppStartOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 49) {
            codedOutputStream.writeMessage(49, (AtomsProto$AppStartCanceled) this.pushed_);
        }
        if (this.pushedCase_ == 50) {
            codedOutputStream.writeMessage(50, (AtomsProto$AppStartFullyDrawn) this.pushed_);
        }
        if (this.pushedCase_ == 51) {
            codedOutputStream.writeMessage(51, (AtomsProto$LmkKillOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 52) {
            codedOutputStream.writeMessage(52, (AtomsProto$PictureInPictureStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 53) {
            codedOutputStream.writeMessage(53, (AtomsProto$WifiMulticastLockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 54) {
            codedOutputStream.writeMessage(54, (AtomsProto$LmkStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 55) {
            codedOutputStream.writeMessage(55, (AtomsProto$AppStartMemoryStateCaptured) this.pushed_);
        }
        if (this.pushedCase_ == 56) {
            codedOutputStream.writeMessage(56, (AtomsProto$ShutdownSequenceReported) this.pushed_);
        }
        if (this.pushedCase_ == 57) {
            codedOutputStream.writeMessage(57, (AtomsProto$BootSequenceReported) this.pushed_);
        }
        if (this.pushedCase_ == 58) {
            codedOutputStream.writeMessage(58, (AtomsProto$DaveyOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 59) {
            codedOutputStream.writeMessage(59, (AtomsProto$OverlayStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 60) {
            codedOutputStream.writeMessage(60, (AtomsProto$ForegroundServiceStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 61) {
            codedOutputStream.writeMessage(61, (AtomsProto$CallStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 62) {
            codedOutputStream.writeMessage(62, (AtomsProto$KeyguardStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 63) {
            codedOutputStream.writeMessage(63, (AtomsProto$KeyguardBouncerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 64) {
            codedOutputStream.writeMessage(64, (AtomsProto$KeyguardBouncerPasswordEntered) this.pushed_);
        }
        if (this.pushedCase_ == 65) {
            codedOutputStream.writeMessage(65, (AtomsProto$AppDied) this.pushed_);
        }
        if (this.pushedCase_ == 66) {
            codedOutputStream.writeMessage(66, (AtomsProto$ResourceConfigurationChanged) this.pushed_);
        }
        if (this.pushedCase_ == 67) {
            codedOutputStream.writeMessage(67, (AtomsProto$BluetoothEnabledStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 68) {
            codedOutputStream.writeMessage(68, (AtomsProto$BluetoothConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 69) {
            codedOutputStream.writeMessage(69, (AtomsProto$GpsSignalQualityChanged) this.pushed_);
        }
        if (this.pushedCase_ == 70) {
            codedOutputStream.writeMessage(70, (AtomsProto$UsbConnectorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 71) {
            codedOutputStream.writeMessage(71, (AtomsProto$SpeakerImpedanceReported) this.pushed_);
        }
        if (this.pushedCase_ == 72) {
            codedOutputStream.writeMessage(72, (AtomsProto$HardwareFailed) this.pushed_);
        }
        if (this.pushedCase_ == 73) {
            codedOutputStream.writeMessage(73, (AtomsProto$PhysicalDropDetected) this.pushed_);
        }
        if (this.pushedCase_ == 74) {
            codedOutputStream.writeMessage(74, (AtomsProto$ChargeCyclesReported) this.pushed_);
        }
        if (this.pushedCase_ == 75) {
            codedOutputStream.writeMessage(75, (AtomsProto$MobileConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 76) {
            codedOutputStream.writeMessage(76, (AtomsProto$MobileRadioTechnologyChanged) this.pushed_);
        }
        if (this.pushedCase_ == 77) {
            codedOutputStream.writeMessage(77, (AtomsProto$UsbDeviceAttached) this.pushed_);
        }
        if (this.pushedCase_ == 78) {
            codedOutputStream.writeMessage(78, (AtomsProto$AppCrashOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 79) {
            codedOutputStream.writeMessage(79, (AtomsProto$ANROccurred) this.pushed_);
        }
        if (this.pushedCase_ == 80) {
            codedOutputStream.writeMessage(80, (AtomsProto$WTFOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 81) {
            codedOutputStream.writeMessage(81, (AtomsProto$LowMemReported) this.pushed_);
        }
        if (this.pushedCase_ == 82) {
            codedOutputStream.writeMessage(82, (AtomsProto$GenericAtom) this.pushed_);
        }
        if (this.pushedCase_ == 83) {
            codedOutputStream.writeMessage(83, (AtomsProto$KeyValuePairsAtom) this.pushed_);
        }
        if (this.pushedCase_ == 84) {
            codedOutputStream.writeMessage(84, (AtomsProto$VibratorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 85) {
            codedOutputStream.writeMessage(85, (AtomsProto$DeferredJobStatsReported) this.pushed_);
        }
        if (this.pushedCase_ == 86) {
            codedOutputStream.writeMessage(86, (AtomsProto$ThermalThrottlingStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 87) {
            codedOutputStream.writeMessage(87, (AtomsProto$BiometricAcquired) this.pushed_);
        }
        if (this.pushedCase_ == 88) {
            codedOutputStream.writeMessage(88, (AtomsProto$BiometricAuthenticated) this.pushed_);
        }
        if (this.pushedCase_ == 89) {
            codedOutputStream.writeMessage(89, (AtomsProto$BiometricErrorOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 91) {
            codedOutputStream.writeMessage(91, (AtomsProto$BatteryHealthSnapshot) this.pushed_);
        }
        if (this.pushedCase_ == 92) {
            codedOutputStream.writeMessage(92, (AtomsProto$SlowIo) this.pushed_);
        }
        if (this.pushedCase_ == 93) {
            codedOutputStream.writeMessage(93, (AtomsProto$BatteryCausedShutdown) this.pushed_);
        }
        if (this.pushedCase_ == 94) {
            codedOutputStream.writeMessage(94, (AtomsProto$PhoneServiceStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 95) {
            codedOutputStream.writeMessage(95, (AtomsProto$PhoneStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 96) {
            codedOutputStream.writeMessage(96, (AtomsProto$UserRestrictionChanged) this.pushed_);
        }
        if (this.pushedCase_ == 97) {
            codedOutputStream.writeMessage(97, (AtomsProto$SettingsUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 98) {
            codedOutputStream.writeMessage(98, (AtomsProto$ConnectivityStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 99) {
            codedOutputStream.writeMessage(99, (AtomsProto$ServiceStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 100) {
            codedOutputStream.writeMessage(100, (AtomsProto$ServiceLaunchReported) this.pushed_);
        }
        if (this.pushedCase_ == 101) {
            codedOutputStream.writeMessage(101, (AtomsProto$FlagFlipUpdateOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 102) {
            codedOutputStream.writeMessage(102, (AtomsProto$BinaryPushStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 103) {
            codedOutputStream.writeMessage(103, (AtomsProto$DevicePolicyEvent) this.pushed_);
        }
        if (this.pushedCase_ == 104) {
            codedOutputStream.writeMessage(104, (AtomsProto$DocsUIFileOperationCanceledReported) this.pushed_);
        }
        if (this.pushedCase_ == 105) {
            codedOutputStream.writeMessage(105, (AtomsProto$DocsUIFileOperationCopyMoveModeReported) this.pushed_);
        }
        if (this.pushedCase_ == 106) {
            codedOutputStream.writeMessage(106, (AtomsProto$DocsUIFileOperationFailureReported) this.pushed_);
        }
        if (this.pushedCase_ == 107) {
            codedOutputStream.writeMessage(107, (AtomsProto$DocsUIFileOperationReported) this.pushed_);
        }
        if (this.pushedCase_ == 108) {
            codedOutputStream.writeMessage(108, (AtomsProto$DocsUIInvalidScopedAccessRequestReported) this.pushed_);
        }
        if (this.pushedCase_ == 109) {
            codedOutputStream.writeMessage(109, (AtomsProto$DocsUILaunchReported) this.pushed_);
        }
        if (this.pushedCase_ == 110) {
            codedOutputStream.writeMessage(110, (AtomsProto$DocsUIRootVisitedReported) this.pushed_);
        }
        if (this.pushedCase_ == 111) {
            codedOutputStream.writeMessage(111, (AtomsProto$DocsUIStartupMsReported) this.pushed_);
        }
        if (this.pushedCase_ == 112) {
            codedOutputStream.writeMessage(112, (AtomsProto$DocsUIUserActionReported) this.pushed_);
        }
        if (this.pushedCase_ == 113) {
            codedOutputStream.writeMessage(113, (AtomsProto$WifiEnabledStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 114) {
            codedOutputStream.writeMessage(114, (AtomsProto$WifiRunningStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 115) {
            codedOutputStream.writeMessage(115, (AtomsProto$AppCompacted) this.pushed_);
        }
        if (this.pushedCase_ == 116) {
            codedOutputStream.writeMessage(116, (AtomsProto$NetworkDnsEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 117) {
            codedOutputStream.writeMessage(117, (AtomsProto$DocsUIPickerLaunchedFromReported) this.pushed_);
        }
        if (this.pushedCase_ == 118) {
            codedOutputStream.writeMessage(118, (AtomsProto$DocsUIPickResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 119) {
            codedOutputStream.writeMessage(119, (AtomsProto$DocsUISearchModeReported) this.pushed_);
        }
        if (this.pushedCase_ == 120) {
            codedOutputStream.writeMessage(120, (AtomsProto$DocsUISearchTypeReported) this.pushed_);
        }
        if (this.pushedCase_ == 121) {
            codedOutputStream.writeMessage(121, (AtomsProto$DataStallEvent) this.pushed_);
        }
        if (this.pushedCase_ == 122) {
            codedOutputStream.writeMessage(122, (AtomsProto$RescuePartyResetReported) this.pushed_);
        }
        if (this.pushedCase_ == 123) {
            codedOutputStream.writeMessage(123, (AtomsProto$SignedConfigReported) this.pushed_);
        }
        if (this.pushedCase_ == 124) {
            codedOutputStream.writeMessage(124, (AtomsProto$GnssNiEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 125) {
            codedOutputStream.writeMessage(125, (AtomsProto$BluetoothLinkLayerConnectionEvent) this.pushed_);
        }
        if (this.pushedCase_ == 126) {
            codedOutputStream.writeMessage(126, (AtomsProto$BluetoothAclConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 127) {
            codedOutputStream.writeMessage(127, (AtomsProto$BluetoothScoConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 128) {
            codedOutputStream.writeMessage(128, (AtomsProto$AppDowngraded) this.pushed_);
        }
        if (this.pushedCase_ == 129) {
            codedOutputStream.writeMessage(129, (AtomsProto$AppOptimizedAfterDowngraded) this.pushed_);
        }
        if (this.pushedCase_ == 130) {
            codedOutputStream.writeMessage(130, (AtomsProto$LowStorageStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 131) {
            codedOutputStream.writeMessage(131, (AtomsProto$GnssNfwNotificationReported) this.pushed_);
        }
        if (this.pushedCase_ == 132) {
            codedOutputStream.writeMessage(132, (AtomsProto$GnssConfigurationReported) this.pushed_);
        }
        if (this.pushedCase_ == 133) {
            codedOutputStream.writeMessage(133, (AtomsProto$UsbPortOverheatEvent) this.pushed_);
        }
        if (this.pushedCase_ == 134) {
            codedOutputStream.writeMessage(134, (AtomsProto$NfcErrorOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 135) {
            codedOutputStream.writeMessage(135, (AtomsProto$NfcStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 136) {
            codedOutputStream.writeMessage(136, (AtomsProto$NfcBeamOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 137) {
            codedOutputStream.writeMessage(137, (AtomsProto$NfcCardemulationOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 138) {
            codedOutputStream.writeMessage(138, (AtomsProto$NfcTagOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 139) {
            codedOutputStream.writeMessage(139, (AtomsProto$NfcHceTransactionOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 140) {
            codedOutputStream.writeMessage(140, (AtomsProto$SeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 141) {
            codedOutputStream.writeMessage(141, (AtomsProto$SeOmapiReported) this.pushed_);
        }
        if (this.pushedCase_ == 142) {
            codedOutputStream.writeMessage(142, (AtomsProto$BroadcastDispatchLatencyReported) this.pushed_);
        }
        if (this.pushedCase_ == 143) {
            codedOutputStream.writeMessage(143, (AtomsProto$AttentionManagerServiceResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 144) {
            codedOutputStream.writeMessage(144, (AtomsProto$AdbConnectionChanged) this.pushed_);
        }
        if (this.pushedCase_ == 145) {
            codedOutputStream.writeMessage(145, (AtomsProto$SpeechDspStatReported) this.pushed_);
        }
        if (this.pushedCase_ == 146) {
            codedOutputStream.writeMessage(146, (AtomsProto$UsbContaminantReported) this.pushed_);
        }
        if (this.pushedCase_ == 147) {
            codedOutputStream.writeMessage(147, (AtomsProto$WatchdogRollbackOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 148) {
            codedOutputStream.writeMessage(148, (AtomsProto$BiometricSystemHealthIssueDetected) this.pushed_);
        }
        if (this.pushedCase_ == 149) {
            codedOutputStream.writeMessage(149, (AtomsProto$BubbleUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 150) {
            codedOutputStream.writeMessage(150, (AtomsProto$ScheduledJobConstraintChanged) this.pushed_);
        }
        if (this.pushedCase_ == 151) {
            codedOutputStream.writeMessage(151, (AtomsProto$BluetoothActiveDeviceChanged) this.pushed_);
        }
        if (this.pushedCase_ == 152) {
            codedOutputStream.writeMessage(152, (AtomsProto$BluetoothA2dpPlaybackStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 153) {
            codedOutputStream.writeMessage(153, (AtomsProto$BluetoothA2dpCodecConfigChanged) this.pushed_);
        }
        if (this.pushedCase_ == 154) {
            codedOutputStream.writeMessage(154, (AtomsProto$BluetoothA2dpCodecCapabilityChanged) this.pushed_);
        }
        if (this.pushedCase_ == 155) {
            codedOutputStream.writeMessage(155, (AtomsProto$BluetoothA2dpAudioUnderrunReported) this.pushed_);
        }
        if (this.pushedCase_ == 156) {
            codedOutputStream.writeMessage(156, (AtomsProto$BluetoothA2dpAudioOverrunReported) this.pushed_);
        }
        if (this.pushedCase_ == 157) {
            codedOutputStream.writeMessage(157, (AtomsProto$BluetoothDeviceRssiReported) this.pushed_);
        }
        if (this.pushedCase_ == 158) {
            codedOutputStream.writeMessage(158, (AtomsProto$BluetoothDeviceFailedContactCounterReported) this.pushed_);
        }
        if (this.pushedCase_ == 159) {
            codedOutputStream.writeMessage(159, (AtomsProto$BluetoothDeviceTxPowerLevelReported) this.pushed_);
        }
        if (this.pushedCase_ == 160) {
            codedOutputStream.writeMessage(160, (AtomsProto$BluetoothHciTimeoutReported) this.pushed_);
        }
        if (this.pushedCase_ == 161) {
            codedOutputStream.writeMessage(161, (AtomsProto$BluetoothQualityReportReported) this.pushed_);
        }
        if (this.pushedCase_ == 162) {
            codedOutputStream.writeMessage(162, (AtomsProto$BluetoothDeviceInfoReported) this.pushed_);
        }
        if (this.pushedCase_ == 163) {
            codedOutputStream.writeMessage(163, (AtomsProto$BluetoothRemoteVersionInfoReported) this.pushed_);
        }
        if (this.pushedCase_ == 164) {
            codedOutputStream.writeMessage(164, (AtomsProto$BluetoothSdpAttributeReported) this.pushed_);
        }
        if (this.pushedCase_ == 165) {
            codedOutputStream.writeMessage(165, (AtomsProto$BluetoothBondStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 166) {
            codedOutputStream.writeMessage(166, (AtomsProto$BluetoothClassicPairingEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 167) {
            codedOutputStream.writeMessage(167, (AtomsProto$BluetoothSmpPairingEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 168) {
            codedOutputStream.writeMessage(168, (AtomsProto$ScreenTimeoutExtensionReported) this.pushed_);
        }
        if (this.pushedCase_ == 169) {
            codedOutputStream.writeMessage(169, (AtomsProto$ProcessStartTime) this.pushed_);
        }
        if (this.pushedCase_ == 170) {
            codedOutputStream.writeMessage(170, (AtomsProto$PermissionGrantRequestResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 171) {
            codedOutputStream.writeMessage(171, (AtomsProto$BluetoothSocketConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 172) {
            codedOutputStream.writeMessage(172, (AtomsProto$DeviceIdentifierAccessDenied) this.pushed_);
        }
        if (this.pushedCase_ == 173) {
            codedOutputStream.writeMessage(173, (AtomsProto$BubbleDeveloperErrorReported) this.pushed_);
        }
        if (this.pushedCase_ == 174) {
            codedOutputStream.writeMessage(174, (AtomsProto$AssistGestureStageReported) this.pushed_);
        }
        if (this.pushedCase_ == 175) {
            codedOutputStream.writeMessage(175, (AtomsProto$AssistGestureFeedbackReported) this.pushed_);
        }
        if (this.pushedCase_ == 176) {
            codedOutputStream.writeMessage(176, (AtomsProto$AssistGestureProgressReported) this.pushed_);
        }
        if (this.pushedCase_ == 177) {
            codedOutputStream.writeMessage(177, (AtomsProto$TouchGestureClassified) this.pushed_);
        }
        if (this.pushedCase_ == 178) {
            codedOutputStream.writeMessage(178, (AtomsProto$HiddenApiUsed) this.pushed_);
        }
        if (this.pushedCase_ == 179) {
            codedOutputStream.writeMessage(179, (AtomsProto$StyleUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 180) {
            codedOutputStream.writeMessage(180, (AtomsProto$PrivacyIndicatorsInteracted) this.pushed_);
        }
        if (this.pushedCase_ == 181) {
            codedOutputStream.writeMessage(181, (AtomsProto$AppInstallOnExternalStorageReported) this.pushed_);
        }
        if (this.pushedCase_ == 182) {
            codedOutputStream.writeMessage(182, (AtomsProto$NetworkStackReported) this.pushed_);
        }
        if (this.pushedCase_ == 183) {
            codedOutputStream.writeMessage(183, (AtomsProto$AppMovedStorageReported) this.pushed_);
        }
        if (this.pushedCase_ == 184) {
            codedOutputStream.writeMessage(184, (AtomsProto$BiometricEnrolled) this.pushed_);
        }
        if (this.pushedCase_ == 185) {
            codedOutputStream.writeMessage(185, (AtomsProto$SystemServerWatchdogOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 186) {
            codedOutputStream.writeMessage(186, (AtomsProto$TombStoneOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 187) {
            codedOutputStream.writeMessage(187, (AtomsProto$BluetoothClassOfDeviceReported) this.pushed_);
        }
        if (this.pushedCase_ == 188) {
            codedOutputStream.writeMessage(188, (AtomsProto$IntelligenceEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 189) {
            codedOutputStream.writeMessage(189, (AtomsProto$ThermalThrottlingSeverityStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 190) {
            codedOutputStream.writeMessage(190, (AtomsProto$RoleRequestResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 191) {
            codedOutputStream.writeMessage(191, (AtomsProto$MediametricsAudiopolicyReported) this.pushed_);
        }
        if (this.pushedCase_ == 192) {
            codedOutputStream.writeMessage(192, (AtomsProto$MediametricsAudiorecordReported) this.pushed_);
        }
        if (this.pushedCase_ == 193) {
            codedOutputStream.writeMessage(193, (AtomsProto$MediametricsAudiothreadReported) this.pushed_);
        }
        if (this.pushedCase_ == 194) {
            codedOutputStream.writeMessage(194, (AtomsProto$MediametricsAudiotrackReported) this.pushed_);
        }
        if (this.pushedCase_ == 195) {
            codedOutputStream.writeMessage(195, (AtomsProto$MediametricsCodecReported) this.pushed_);
        }
        if (this.pushedCase_ == 196) {
            codedOutputStream.writeMessage(196, (AtomsProto$MediametricsDrmWidevineReported) this.pushed_);
        }
        if (this.pushedCase_ == 197) {
            codedOutputStream.writeMessage(197, (AtomsProto$MediametricsExtractorReported) this.pushed_);
        }
        if (this.pushedCase_ == 198) {
            codedOutputStream.writeMessage(198, (AtomsProto$MediametricsMediadrmReported) this.pushed_);
        }
        if (this.pushedCase_ == 199) {
            codedOutputStream.writeMessage(199, (AtomsProto$MediametricsNuPlayerReported) this.pushed_);
        }
        if (this.pushedCase_ == 200) {
            codedOutputStream.writeMessage(200, (AtomsProto$MediametricsRecorderReported) this.pushed_);
        }
        if (this.pushedCase_ == 203) {
            codedOutputStream.writeMessage(203, (AtomsProto$CarPowerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 204) {
            codedOutputStream.writeMessage(204, (AtomsProto$GarageModeInfo) this.pushed_);
        }
        if (this.pushedCase_ == 205) {
            codedOutputStream.writeMessage(205, (AtomsProto$TestAtomReported) this.pushed_);
        }
        if (this.pushedCase_ == 206) {
            codedOutputStream.writeMessage(206, (AtomsProto$ContentCaptureCallerMismatchReported) this.pushed_);
        }
        if (this.pushedCase_ == 207) {
            codedOutputStream.writeMessage(207, (AtomsProto$ContentCaptureServiceEvents) this.pushed_);
        }
        if (this.pushedCase_ == 208) {
            codedOutputStream.writeMessage(208, (AtomsProto$ContentCaptureSessionEvents) this.pushed_);
        }
        if (this.pushedCase_ == 209) {
            codedOutputStream.writeMessage(209, (AtomsProto$ContentCaptureFlushed) this.pushed_);
        }
        if (this.pushedCase_ == 210) {
            codedOutputStream.writeMessage(210, (AtomsProto$LocationManagerApiUsageReported) this.pushed_);
        }
        if (this.pushedCase_ == 211) {
            codedOutputStream.writeMessage(211, (AtomsProto$ReviewPermissionsFragmentResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 212) {
            codedOutputStream.writeMessage(212, (AtomsProto$RuntimePermissionsUpgradeResult) this.pushed_);
        }
        if (this.pushedCase_ == 213) {
            codedOutputStream.writeMessage(213, (AtomsProto$GrantPermissionsActivityButtonActions) this.pushed_);
        }
        if (this.pushedCase_ == 214) {
            codedOutputStream.writeMessage(214, (AtomsProto$LocationAccessCheckNotificationAction) this.pushed_);
        }
        if (this.pushedCase_ == 215) {
            codedOutputStream.writeMessage(215, (AtomsProto$AppPermissionFragmentActionReported) this.pushed_);
        }
        if (this.pushedCase_ == 216) {
            codedOutputStream.writeMessage(216, (AtomsProto$AppPermissionFragmentViewed) this.pushed_);
        }
        if (this.pushedCase_ == 217) {
            codedOutputStream.writeMessage(217, (AtomsProto$AppPermissionsFragmentViewed) this.pushed_);
        }
        if (this.pushedCase_ == 218) {
            codedOutputStream.writeMessage(218, (AtomsProto$PermissionAppsFragmentViewed) this.pushed_);
        }
        if (this.pushedCase_ == 223) {
            codedOutputStream.writeMessage(223, (AtomsProto$ExclusionRectStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 224) {
            codedOutputStream.writeMessage(224, (AtomsProto$BackGesture) this.pushed_);
        }
        if (this.pushedCase_ == 230) {
            codedOutputStream.writeMessage(230, (AtomsProto$VmsClientConnectionStateChanged) this.pushed_);
        }
        if (this.pulledCase_ == 10000) {
            codedOutputStream.writeMessage(10000, (AtomsProto$WifiBytesTransfer) this.pulled_);
        }
        if (this.pulledCase_ == 10001) {
            codedOutputStream.writeMessage(10001, (AtomsProto$WifiBytesTransferByFgBg) this.pulled_);
        }
        if (this.pulledCase_ == 10002) {
            codedOutputStream.writeMessage(10002, (AtomsProto$MobileBytesTransfer) this.pulled_);
        }
        if (this.pulledCase_ == 10003) {
            codedOutputStream.writeMessage(10003, (AtomsProto$MobileBytesTransferByFgBg) this.pulled_);
        }
        if (this.pulledCase_ == 10004) {
            codedOutputStream.writeMessage(10004, (AtomsProto$KernelWakelock) this.pulled_);
        }
        if (this.pulledCase_ == 10005) {
            codedOutputStream.writeMessage(10005, (AtomsProto$SubsystemSleepState) this.pulled_);
        }
        if (this.pulledCase_ == 10006) {
            codedOutputStream.writeMessage(10006, (AtomsProto$BluetoothBytesTransfer) this.pulled_);
        }
        if (this.pulledCase_ == 10007) {
            codedOutputStream.writeMessage(10007, (AtomsProto$BluetoothActivityInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10008) {
            codedOutputStream.writeMessage(10008, (AtomsProto$CpuTimePerFreq) this.pulled_);
        }
        if (this.pulledCase_ == 10009) {
            codedOutputStream.writeMessage(10009, (AtomsProto$CpuTimePerUid) this.pulled_);
        }
        if (this.pulledCase_ == 10010) {
            codedOutputStream.writeMessage(10010, (AtomsProto$CpuTimePerUidFreq) this.pulled_);
        }
        if (this.pulledCase_ == 10011) {
            codedOutputStream.writeMessage(10011, (AtomsProto$WifiActivityInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10012) {
            codedOutputStream.writeMessage(10012, (AtomsProto$ModemActivityInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10013) {
            codedOutputStream.writeMessage(10013, (AtomsProto$ProcessMemoryState) this.pulled_);
        }
        if (this.pulledCase_ == 10014) {
            codedOutputStream.writeMessage(10014, (AtomsProto$SystemElapsedRealtime) this.pulled_);
        }
        if (this.pulledCase_ == 10015) {
            codedOutputStream.writeMessage(10015, (AtomsProto$SystemUptime) this.pulled_);
        }
        if (this.pulledCase_ == 10016) {
            codedOutputStream.writeMessage(10016, (AtomsProto$CpuActiveTime) this.pulled_);
        }
        if (this.pulledCase_ == 10017) {
            codedOutputStream.writeMessage(10017, (AtomsProto$CpuClusterTime) this.pulled_);
        }
        if (this.pulledCase_ == 10018) {
            codedOutputStream.writeMessage(10018, (AtomsProto$DiskSpace) this.pulled_);
        }
        if (this.pulledCase_ == 10019) {
            codedOutputStream.writeMessage(10019, (AtomsProto$RemainingBatteryCapacity) this.pulled_);
        }
        if (this.pulledCase_ == 10020) {
            codedOutputStream.writeMessage(10020, (AtomsProto$FullBatteryCapacity) this.pulled_);
        }
        if (this.pulledCase_ == 10021) {
            codedOutputStream.writeMessage(10021, (AtomsProto$Temperature) this.pulled_);
        }
        if (this.pulledCase_ == 10022) {
            codedOutputStream.writeMessage(10022, (AtomsProto$BinderCalls) this.pulled_);
        }
        if (this.pulledCase_ == 10023) {
            codedOutputStream.writeMessage(10023, (AtomsProto$BinderCallsExceptions) this.pulled_);
        }
        if (this.pulledCase_ == 10024) {
            codedOutputStream.writeMessage(10024, (AtomsProto$LooperStats) this.pulled_);
        }
        if (this.pulledCase_ == 10025) {
            codedOutputStream.writeMessage(10025, (AtomsProto$DiskStats) this.pulled_);
        }
        if (this.pulledCase_ == 10026) {
            codedOutputStream.writeMessage(10026, (AtomsProto$DirectoryUsage) this.pulled_);
        }
        if (this.pulledCase_ == 10027) {
            codedOutputStream.writeMessage(10027, (AtomsProto$AppSize) this.pulled_);
        }
        if (this.pulledCase_ == 10028) {
            codedOutputStream.writeMessage(10028, (AtomsProto$CategorySize) this.pulled_);
        }
        if (this.pulledCase_ == 10029) {
            codedOutputStream.writeMessage(10029, (AtomsProto$ProcStats) this.pulled_);
        }
        if (this.pulledCase_ == 10030) {
            codedOutputStream.writeMessage(10030, (AtomsProto$BatteryVoltage) this.pulled_);
        }
        if (this.pulledCase_ == 10031) {
            codedOutputStream.writeMessage(10031, (AtomsProto$NumFingerprintsEnrolled) this.pulled_);
        }
        if (this.pulledCase_ == 10032) {
            codedOutputStream.writeMessage(10032, (AtomsProto$DiskIo) this.pulled_);
        }
        if (this.pulledCase_ == 10033) {
            codedOutputStream.writeMessage(10033, (AtomsProto$PowerProfile) this.pulled_);
        }
        if (this.pulledCase_ == 10034) {
            codedOutputStream.writeMessage(10034, (AtomsProto$ProcStatsPkgProc) this.pulled_);
        }
        if (this.pulledCase_ == 10035) {
            codedOutputStream.writeMessage(10035, (AtomsProto$ProcessCpuTime) this.pulled_);
        }
        if (this.pulledCase_ == 10036) {
            codedOutputStream.writeMessage(10036, (AtomsProto$NativeProcessMemoryState) this.pulled_);
        }
        if (this.pulledCase_ == 10037) {
            codedOutputStream.writeMessage(10037, (AtomsProto$CpuTimePerThreadFreq) this.pulled_);
        }
        if (this.pulledCase_ == 10038) {
            codedOutputStream.writeMessage(10038, (AtomsProto$OnDevicePowerMeasurement) this.pulled_);
        }
        if (this.pulledCase_ == 10039) {
            codedOutputStream.writeMessage(10039, (AtomsProto$DeviceCalculatedPowerUse) this.pulled_);
        }
        if (this.pulledCase_ == 10040) {
            codedOutputStream.writeMessage(10040, (AtomsProto$DeviceCalculatedPowerBlameUid) this.pulled_);
        }
        if (this.pulledCase_ == 10041) {
            codedOutputStream.writeMessage(10041, (AtomsProto$DeviceCalculatedPowerBlameOther) this.pulled_);
        }
        if (this.pulledCase_ == 10042) {
            codedOutputStream.writeMessage(10042, (AtomsProto$ProcessMemoryHighWaterMark) this.pulled_);
        }
        if (this.pulledCase_ == 10043) {
            codedOutputStream.writeMessage(10043, (AtomsProto$BatteryLevel) this.pulled_);
        }
        if (this.pulledCase_ == 10044) {
            codedOutputStream.writeMessage(10044, (AtomsProto$BuildInformation) this.pulled_);
        }
        if (this.pulledCase_ == 10045) {
            codedOutputStream.writeMessage(10045, (AtomsProto$BatteryCycleCount) this.pulled_);
        }
        if (this.pulledCase_ == 10046) {
            codedOutputStream.writeMessage(10046, (AtomsProto$DebugElapsedClock) this.pulled_);
        }
        if (this.pulledCase_ == 10047) {
            codedOutputStream.writeMessage(10047, (AtomsProto$DebugFailingElapsedClock) this.pulled_);
        }
        if (this.pulledCase_ == 10048) {
            codedOutputStream.writeMessage(10048, (AtomsProto$NumFacesEnrolled) this.pulled_);
        }
        if (this.pulledCase_ == 10049) {
            codedOutputStream.writeMessage(10049, (AtomsProto$RoleHolder) this.pulled_);
        }
        if (this.pulledCase_ == 10050) {
            codedOutputStream.writeMessage(10050, (AtomsProto$DangerousPermissionState) this.pulled_);
        }
        if (this.pulledCase_ == 10051) {
            codedOutputStream.writeMessage(10051, (AtomsProto$TrainInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10052) {
            codedOutputStream.writeMessage(10052, (AtomsProto$TimeZoneDataInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10053) {
            codedOutputStream.writeMessage(10053, (AtomsProto$ExternalStorageInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10054) {
            codedOutputStream.writeMessage(10054, (AtomsProto$GpuStatsGlobalInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10055) {
            codedOutputStream.writeMessage(10055, (AtomsProto$GpuStatsAppInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10056) {
            codedOutputStream.writeMessage(10056, (AtomsProto$SystemIonHeapSize) this.pulled_);
        }
        if (this.pulledCase_ == 10057) {
            codedOutputStream.writeMessage(10057, (AtomsProto$AppsOnExternalStorageInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10058) {
            codedOutputStream.writeMessage(10058, (AtomsProto$FaceSettings) this.pulled_);
        }
        if (this.pulledCase_ == 10059) {
            codedOutputStream.writeMessage(10059, (AtomsProto$CoolingDevice) this.pulled_);
        }
        if (this.pulledCase_ == 10060) {
            codedOutputStream.writeMessage(10060, (AtomsProto$AppOps) this.pulled_);
        }
        if (this.pulledCase_ == 10061) {
            codedOutputStream.writeMessage(10061, (AtomsProto$ProcessSystemIonHeapSize) this.pulled_);
        }
        if (this.pulledCase_ == 10065) {
            codedOutputStream.writeMessage(10065, (AtomsProto$VmsClientStats) this.pulled_);
        }
        if (this.pulledCase_ == 10066) {
            codedOutputStream.writeMessage(10066, (AtomsProto$NotificationRemoteViews) this.pulled_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeMessageSize = this.pushedCase_ == 2 ? 0 + CodedOutputStream.computeMessageSize(2, (AtomsProto$BleScanStateChanged) this.pushed_) : 0;
        if (this.pushedCase_ == 3) {
            computeMessageSize += CodedOutputStream.computeMessageSize(3, (AtomsProto$ProcessStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 4) {
            computeMessageSize += CodedOutputStream.computeMessageSize(4, (AtomsProto$BleScanResultReceived) this.pushed_);
        }
        if (this.pushedCase_ == 5) {
            computeMessageSize += CodedOutputStream.computeMessageSize(5, (AtomsProto$SensorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 6) {
            computeMessageSize += CodedOutputStream.computeMessageSize(6, (AtomsProto$GpsScanStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 7) {
            computeMessageSize += CodedOutputStream.computeMessageSize(7, (AtomsProto$SyncStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 8) {
            computeMessageSize += CodedOutputStream.computeMessageSize(8, (AtomsProto$ScheduledJobStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 9) {
            computeMessageSize += CodedOutputStream.computeMessageSize(9, (AtomsProto$ScreenBrightnessChanged) this.pushed_);
        }
        if (this.pushedCase_ == 10) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10, (AtomsProto$WakelockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 11) {
            computeMessageSize += CodedOutputStream.computeMessageSize(11, (AtomsProto$LongPartialWakelockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 12) {
            computeMessageSize += CodedOutputStream.computeMessageSize(12, (AtomsProto$MobileRadioPowerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 13) {
            computeMessageSize += CodedOutputStream.computeMessageSize(13, (AtomsProto$WifiRadioPowerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 14) {
            computeMessageSize += CodedOutputStream.computeMessageSize(14, (AtomsProto$ActivityManagerSleepStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 15) {
            computeMessageSize += CodedOutputStream.computeMessageSize(15, (AtomsProto$MemoryFactorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 16) {
            computeMessageSize += CodedOutputStream.computeMessageSize(16, (AtomsProto$ExcessiveCpuUsageReported) this.pushed_);
        }
        if (this.pushedCase_ == 17) {
            computeMessageSize += CodedOutputStream.computeMessageSize(17, (AtomsProto$CachedKillReported) this.pushed_);
        }
        if (this.pushedCase_ == 18) {
            computeMessageSize += CodedOutputStream.computeMessageSize(18, (AtomsProto$ProcessMemoryStatReported) this.pushed_);
        }
        if (this.pushedCase_ == 19) {
            computeMessageSize += CodedOutputStream.computeMessageSize(19, (AtomsProto$LauncherUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 20) {
            computeMessageSize += CodedOutputStream.computeMessageSize(20, (AtomsProto$BatterySaverModeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 21) {
            computeMessageSize += CodedOutputStream.computeMessageSize(21, (AtomsProto$DeviceIdleModeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 22) {
            computeMessageSize += CodedOutputStream.computeMessageSize(22, (AtomsProto$DeviceIdlingModeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 23) {
            computeMessageSize += CodedOutputStream.computeMessageSize(23, (AtomsProto$AudioStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 24) {
            computeMessageSize += CodedOutputStream.computeMessageSize(24, (AtomsProto$MediaCodecStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 25) {
            computeMessageSize += CodedOutputStream.computeMessageSize(25, (AtomsProto$CameraStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 26) {
            computeMessageSize += CodedOutputStream.computeMessageSize(26, (AtomsProto$FlashlightStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 27) {
            computeMessageSize += CodedOutputStream.computeMessageSize(27, (AtomsProto$UidProcessStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 28) {
            computeMessageSize += CodedOutputStream.computeMessageSize(28, (AtomsProto$ProcessLifeCycleStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 29) {
            computeMessageSize += CodedOutputStream.computeMessageSize(29, (AtomsProto$ScreenStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 30) {
            computeMessageSize += CodedOutputStream.computeMessageSize(30, (AtomsProto$BatteryLevelChanged) this.pushed_);
        }
        if (this.pushedCase_ == 31) {
            computeMessageSize += CodedOutputStream.computeMessageSize(31, (AtomsProto$ChargingStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 32) {
            computeMessageSize += CodedOutputStream.computeMessageSize(32, (AtomsProto$PluggedStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 33) {
            computeMessageSize += CodedOutputStream.computeMessageSize(33, (AtomsProto$InteractiveStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 34) {
            computeMessageSize += CodedOutputStream.computeMessageSize(34, (AtomsProto$TouchEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 35) {
            computeMessageSize += CodedOutputStream.computeMessageSize(35, (AtomsProto$WakeupAlarmOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 36) {
            computeMessageSize += CodedOutputStream.computeMessageSize(36, (AtomsProto$KernelWakeupReported) this.pushed_);
        }
        if (this.pushedCase_ == 37) {
            computeMessageSize += CodedOutputStream.computeMessageSize(37, (AtomsProto$WifiLockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 38) {
            computeMessageSize += CodedOutputStream.computeMessageSize(38, (AtomsProto$WifiSignalStrengthChanged) this.pushed_);
        }
        if (this.pushedCase_ == 39) {
            computeMessageSize += CodedOutputStream.computeMessageSize(39, (AtomsProto$WifiScanStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 40) {
            computeMessageSize += CodedOutputStream.computeMessageSize(40, (AtomsProto$PhoneSignalStrengthChanged) this.pushed_);
        }
        if (this.pushedCase_ == 41) {
            computeMessageSize += CodedOutputStream.computeMessageSize(41, (AtomsProto$SettingChanged) this.pushed_);
        }
        if (this.pushedCase_ == 42) {
            computeMessageSize += CodedOutputStream.computeMessageSize(42, (AtomsProto$ActivityForegroundStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 43) {
            computeMessageSize += CodedOutputStream.computeMessageSize(43, (AtomsProto$IsolatedUidChanged) this.pushed_);
        }
        if (this.pushedCase_ == 44) {
            computeMessageSize += CodedOutputStream.computeMessageSize(44, (AtomsProto$PacketWakeupOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 45) {
            computeMessageSize += CodedOutputStream.computeMessageSize(45, (AtomsProto$WallClockTimeShifted) this.pushed_);
        }
        if (this.pushedCase_ == 46) {
            computeMessageSize += CodedOutputStream.computeMessageSize(46, (AtomsProto$AnomalyDetected) this.pushed_);
        }
        if (this.pushedCase_ == 47) {
            computeMessageSize += CodedOutputStream.computeMessageSize(47, (AtomsProto$AppBreadcrumbReported) this.pushed_);
        }
        if (this.pushedCase_ == 48) {
            computeMessageSize += CodedOutputStream.computeMessageSize(48, (AtomsProto$AppStartOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 49) {
            computeMessageSize += CodedOutputStream.computeMessageSize(49, (AtomsProto$AppStartCanceled) this.pushed_);
        }
        if (this.pushedCase_ == 50) {
            computeMessageSize += CodedOutputStream.computeMessageSize(50, (AtomsProto$AppStartFullyDrawn) this.pushed_);
        }
        if (this.pushedCase_ == 51) {
            computeMessageSize += CodedOutputStream.computeMessageSize(51, (AtomsProto$LmkKillOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 52) {
            computeMessageSize += CodedOutputStream.computeMessageSize(52, (AtomsProto$PictureInPictureStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 53) {
            computeMessageSize += CodedOutputStream.computeMessageSize(53, (AtomsProto$WifiMulticastLockStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 54) {
            computeMessageSize += CodedOutputStream.computeMessageSize(54, (AtomsProto$LmkStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 55) {
            computeMessageSize += CodedOutputStream.computeMessageSize(55, (AtomsProto$AppStartMemoryStateCaptured) this.pushed_);
        }
        if (this.pushedCase_ == 56) {
            computeMessageSize += CodedOutputStream.computeMessageSize(56, (AtomsProto$ShutdownSequenceReported) this.pushed_);
        }
        if (this.pushedCase_ == 57) {
            computeMessageSize += CodedOutputStream.computeMessageSize(57, (AtomsProto$BootSequenceReported) this.pushed_);
        }
        if (this.pushedCase_ == 58) {
            computeMessageSize += CodedOutputStream.computeMessageSize(58, (AtomsProto$DaveyOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 59) {
            computeMessageSize += CodedOutputStream.computeMessageSize(59, (AtomsProto$OverlayStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 60) {
            computeMessageSize += CodedOutputStream.computeMessageSize(60, (AtomsProto$ForegroundServiceStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 61) {
            computeMessageSize += CodedOutputStream.computeMessageSize(61, (AtomsProto$CallStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 62) {
            computeMessageSize += CodedOutputStream.computeMessageSize(62, (AtomsProto$KeyguardStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 63) {
            computeMessageSize += CodedOutputStream.computeMessageSize(63, (AtomsProto$KeyguardBouncerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 64) {
            computeMessageSize += CodedOutputStream.computeMessageSize(64, (AtomsProto$KeyguardBouncerPasswordEntered) this.pushed_);
        }
        if (this.pushedCase_ == 65) {
            computeMessageSize += CodedOutputStream.computeMessageSize(65, (AtomsProto$AppDied) this.pushed_);
        }
        if (this.pushedCase_ == 66) {
            computeMessageSize += CodedOutputStream.computeMessageSize(66, (AtomsProto$ResourceConfigurationChanged) this.pushed_);
        }
        if (this.pushedCase_ == 67) {
            computeMessageSize += CodedOutputStream.computeMessageSize(67, (AtomsProto$BluetoothEnabledStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 68) {
            computeMessageSize += CodedOutputStream.computeMessageSize(68, (AtomsProto$BluetoothConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 69) {
            computeMessageSize += CodedOutputStream.computeMessageSize(69, (AtomsProto$GpsSignalQualityChanged) this.pushed_);
        }
        if (this.pushedCase_ == 70) {
            computeMessageSize += CodedOutputStream.computeMessageSize(70, (AtomsProto$UsbConnectorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 71) {
            computeMessageSize += CodedOutputStream.computeMessageSize(71, (AtomsProto$SpeakerImpedanceReported) this.pushed_);
        }
        if (this.pushedCase_ == 72) {
            computeMessageSize += CodedOutputStream.computeMessageSize(72, (AtomsProto$HardwareFailed) this.pushed_);
        }
        if (this.pushedCase_ == 73) {
            computeMessageSize += CodedOutputStream.computeMessageSize(73, (AtomsProto$PhysicalDropDetected) this.pushed_);
        }
        if (this.pushedCase_ == 74) {
            computeMessageSize += CodedOutputStream.computeMessageSize(74, (AtomsProto$ChargeCyclesReported) this.pushed_);
        }
        if (this.pushedCase_ == 75) {
            computeMessageSize += CodedOutputStream.computeMessageSize(75, (AtomsProto$MobileConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 76) {
            computeMessageSize += CodedOutputStream.computeMessageSize(76, (AtomsProto$MobileRadioTechnologyChanged) this.pushed_);
        }
        if (this.pushedCase_ == 77) {
            computeMessageSize += CodedOutputStream.computeMessageSize(77, (AtomsProto$UsbDeviceAttached) this.pushed_);
        }
        if (this.pushedCase_ == 78) {
            computeMessageSize += CodedOutputStream.computeMessageSize(78, (AtomsProto$AppCrashOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 79) {
            computeMessageSize += CodedOutputStream.computeMessageSize(79, (AtomsProto$ANROccurred) this.pushed_);
        }
        if (this.pushedCase_ == 80) {
            computeMessageSize += CodedOutputStream.computeMessageSize(80, (AtomsProto$WTFOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 81) {
            computeMessageSize += CodedOutputStream.computeMessageSize(81, (AtomsProto$LowMemReported) this.pushed_);
        }
        if (this.pushedCase_ == 82) {
            computeMessageSize += CodedOutputStream.computeMessageSize(82, (AtomsProto$GenericAtom) this.pushed_);
        }
        if (this.pushedCase_ == 83) {
            computeMessageSize += CodedOutputStream.computeMessageSize(83, (AtomsProto$KeyValuePairsAtom) this.pushed_);
        }
        if (this.pushedCase_ == 84) {
            computeMessageSize += CodedOutputStream.computeMessageSize(84, (AtomsProto$VibratorStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 85) {
            computeMessageSize += CodedOutputStream.computeMessageSize(85, (AtomsProto$DeferredJobStatsReported) this.pushed_);
        }
        if (this.pushedCase_ == 86) {
            computeMessageSize += CodedOutputStream.computeMessageSize(86, (AtomsProto$ThermalThrottlingStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 87) {
            computeMessageSize += CodedOutputStream.computeMessageSize(87, (AtomsProto$BiometricAcquired) this.pushed_);
        }
        if (this.pushedCase_ == 88) {
            computeMessageSize += CodedOutputStream.computeMessageSize(88, (AtomsProto$BiometricAuthenticated) this.pushed_);
        }
        if (this.pushedCase_ == 89) {
            computeMessageSize += CodedOutputStream.computeMessageSize(89, (AtomsProto$BiometricErrorOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 91) {
            computeMessageSize += CodedOutputStream.computeMessageSize(91, (AtomsProto$BatteryHealthSnapshot) this.pushed_);
        }
        if (this.pushedCase_ == 92) {
            computeMessageSize += CodedOutputStream.computeMessageSize(92, (AtomsProto$SlowIo) this.pushed_);
        }
        if (this.pushedCase_ == 93) {
            computeMessageSize += CodedOutputStream.computeMessageSize(93, (AtomsProto$BatteryCausedShutdown) this.pushed_);
        }
        if (this.pushedCase_ == 94) {
            computeMessageSize += CodedOutputStream.computeMessageSize(94, (AtomsProto$PhoneServiceStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 95) {
            computeMessageSize += CodedOutputStream.computeMessageSize(95, (AtomsProto$PhoneStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 96) {
            computeMessageSize += CodedOutputStream.computeMessageSize(96, (AtomsProto$UserRestrictionChanged) this.pushed_);
        }
        if (this.pushedCase_ == 97) {
            computeMessageSize += CodedOutputStream.computeMessageSize(97, (AtomsProto$SettingsUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 98) {
            computeMessageSize += CodedOutputStream.computeMessageSize(98, (AtomsProto$ConnectivityStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 99) {
            computeMessageSize += CodedOutputStream.computeMessageSize(99, (AtomsProto$ServiceStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 100) {
            computeMessageSize += CodedOutputStream.computeMessageSize(100, (AtomsProto$ServiceLaunchReported) this.pushed_);
        }
        if (this.pushedCase_ == 101) {
            computeMessageSize += CodedOutputStream.computeMessageSize(101, (AtomsProto$FlagFlipUpdateOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 102) {
            computeMessageSize += CodedOutputStream.computeMessageSize(102, (AtomsProto$BinaryPushStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 103) {
            computeMessageSize += CodedOutputStream.computeMessageSize(103, (AtomsProto$DevicePolicyEvent) this.pushed_);
        }
        if (this.pushedCase_ == 104) {
            computeMessageSize += CodedOutputStream.computeMessageSize(104, (AtomsProto$DocsUIFileOperationCanceledReported) this.pushed_);
        }
        if (this.pushedCase_ == 105) {
            computeMessageSize += CodedOutputStream.computeMessageSize(105, (AtomsProto$DocsUIFileOperationCopyMoveModeReported) this.pushed_);
        }
        if (this.pushedCase_ == 106) {
            computeMessageSize += CodedOutputStream.computeMessageSize(106, (AtomsProto$DocsUIFileOperationFailureReported) this.pushed_);
        }
        if (this.pushedCase_ == 107) {
            computeMessageSize += CodedOutputStream.computeMessageSize(107, (AtomsProto$DocsUIFileOperationReported) this.pushed_);
        }
        if (this.pushedCase_ == 108) {
            computeMessageSize += CodedOutputStream.computeMessageSize(108, (AtomsProto$DocsUIInvalidScopedAccessRequestReported) this.pushed_);
        }
        if (this.pushedCase_ == 109) {
            computeMessageSize += CodedOutputStream.computeMessageSize(109, (AtomsProto$DocsUILaunchReported) this.pushed_);
        }
        if (this.pushedCase_ == 110) {
            computeMessageSize += CodedOutputStream.computeMessageSize(110, (AtomsProto$DocsUIRootVisitedReported) this.pushed_);
        }
        if (this.pushedCase_ == 111) {
            computeMessageSize += CodedOutputStream.computeMessageSize(111, (AtomsProto$DocsUIStartupMsReported) this.pushed_);
        }
        if (this.pushedCase_ == 112) {
            computeMessageSize += CodedOutputStream.computeMessageSize(112, (AtomsProto$DocsUIUserActionReported) this.pushed_);
        }
        if (this.pushedCase_ == 113) {
            computeMessageSize += CodedOutputStream.computeMessageSize(113, (AtomsProto$WifiEnabledStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 114) {
            computeMessageSize += CodedOutputStream.computeMessageSize(114, (AtomsProto$WifiRunningStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 115) {
            computeMessageSize += CodedOutputStream.computeMessageSize(115, (AtomsProto$AppCompacted) this.pushed_);
        }
        if (this.pushedCase_ == 116) {
            computeMessageSize += CodedOutputStream.computeMessageSize(116, (AtomsProto$NetworkDnsEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 117) {
            computeMessageSize += CodedOutputStream.computeMessageSize(117, (AtomsProto$DocsUIPickerLaunchedFromReported) this.pushed_);
        }
        if (this.pushedCase_ == 118) {
            computeMessageSize += CodedOutputStream.computeMessageSize(118, (AtomsProto$DocsUIPickResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 119) {
            computeMessageSize += CodedOutputStream.computeMessageSize(119, (AtomsProto$DocsUISearchModeReported) this.pushed_);
        }
        if (this.pushedCase_ == 120) {
            computeMessageSize += CodedOutputStream.computeMessageSize(120, (AtomsProto$DocsUISearchTypeReported) this.pushed_);
        }
        if (this.pushedCase_ == 121) {
            computeMessageSize += CodedOutputStream.computeMessageSize(121, (AtomsProto$DataStallEvent) this.pushed_);
        }
        if (this.pushedCase_ == 122) {
            computeMessageSize += CodedOutputStream.computeMessageSize(122, (AtomsProto$RescuePartyResetReported) this.pushed_);
        }
        if (this.pushedCase_ == 123) {
            computeMessageSize += CodedOutputStream.computeMessageSize(123, (AtomsProto$SignedConfigReported) this.pushed_);
        }
        if (this.pushedCase_ == 124) {
            computeMessageSize += CodedOutputStream.computeMessageSize(124, (AtomsProto$GnssNiEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 125) {
            computeMessageSize += CodedOutputStream.computeMessageSize(125, (AtomsProto$BluetoothLinkLayerConnectionEvent) this.pushed_);
        }
        if (this.pushedCase_ == 126) {
            computeMessageSize += CodedOutputStream.computeMessageSize(126, (AtomsProto$BluetoothAclConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 127) {
            computeMessageSize += CodedOutputStream.computeMessageSize(127, (AtomsProto$BluetoothScoConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 128) {
            computeMessageSize += CodedOutputStream.computeMessageSize(128, (AtomsProto$AppDowngraded) this.pushed_);
        }
        if (this.pushedCase_ == 129) {
            computeMessageSize += CodedOutputStream.computeMessageSize(129, (AtomsProto$AppOptimizedAfterDowngraded) this.pushed_);
        }
        if (this.pushedCase_ == 130) {
            computeMessageSize += CodedOutputStream.computeMessageSize(130, (AtomsProto$LowStorageStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 131) {
            computeMessageSize += CodedOutputStream.computeMessageSize(131, (AtomsProto$GnssNfwNotificationReported) this.pushed_);
        }
        if (this.pushedCase_ == 132) {
            computeMessageSize += CodedOutputStream.computeMessageSize(132, (AtomsProto$GnssConfigurationReported) this.pushed_);
        }
        if (this.pushedCase_ == 133) {
            computeMessageSize += CodedOutputStream.computeMessageSize(133, (AtomsProto$UsbPortOverheatEvent) this.pushed_);
        }
        if (this.pushedCase_ == 134) {
            computeMessageSize += CodedOutputStream.computeMessageSize(134, (AtomsProto$NfcErrorOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 135) {
            computeMessageSize += CodedOutputStream.computeMessageSize(135, (AtomsProto$NfcStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 136) {
            computeMessageSize += CodedOutputStream.computeMessageSize(136, (AtomsProto$NfcBeamOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 137) {
            computeMessageSize += CodedOutputStream.computeMessageSize(137, (AtomsProto$NfcCardemulationOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 138) {
            computeMessageSize += CodedOutputStream.computeMessageSize(138, (AtomsProto$NfcTagOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 139) {
            computeMessageSize += CodedOutputStream.computeMessageSize(139, (AtomsProto$NfcHceTransactionOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 140) {
            computeMessageSize += CodedOutputStream.computeMessageSize(140, (AtomsProto$SeStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 141) {
            computeMessageSize += CodedOutputStream.computeMessageSize(141, (AtomsProto$SeOmapiReported) this.pushed_);
        }
        if (this.pushedCase_ == 142) {
            computeMessageSize += CodedOutputStream.computeMessageSize(142, (AtomsProto$BroadcastDispatchLatencyReported) this.pushed_);
        }
        if (this.pushedCase_ == 143) {
            computeMessageSize += CodedOutputStream.computeMessageSize(143, (AtomsProto$AttentionManagerServiceResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 144) {
            computeMessageSize += CodedOutputStream.computeMessageSize(144, (AtomsProto$AdbConnectionChanged) this.pushed_);
        }
        if (this.pushedCase_ == 145) {
            computeMessageSize += CodedOutputStream.computeMessageSize(145, (AtomsProto$SpeechDspStatReported) this.pushed_);
        }
        if (this.pushedCase_ == 146) {
            computeMessageSize += CodedOutputStream.computeMessageSize(146, (AtomsProto$UsbContaminantReported) this.pushed_);
        }
        if (this.pushedCase_ == 147) {
            computeMessageSize += CodedOutputStream.computeMessageSize(147, (AtomsProto$WatchdogRollbackOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 148) {
            computeMessageSize += CodedOutputStream.computeMessageSize(148, (AtomsProto$BiometricSystemHealthIssueDetected) this.pushed_);
        }
        if (this.pushedCase_ == 149) {
            computeMessageSize += CodedOutputStream.computeMessageSize(149, (AtomsProto$BubbleUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 150) {
            computeMessageSize += CodedOutputStream.computeMessageSize(150, (AtomsProto$ScheduledJobConstraintChanged) this.pushed_);
        }
        if (this.pushedCase_ == 151) {
            computeMessageSize += CodedOutputStream.computeMessageSize(151, (AtomsProto$BluetoothActiveDeviceChanged) this.pushed_);
        }
        if (this.pushedCase_ == 152) {
            computeMessageSize += CodedOutputStream.computeMessageSize(152, (AtomsProto$BluetoothA2dpPlaybackStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 153) {
            computeMessageSize += CodedOutputStream.computeMessageSize(153, (AtomsProto$BluetoothA2dpCodecConfigChanged) this.pushed_);
        }
        if (this.pushedCase_ == 154) {
            computeMessageSize += CodedOutputStream.computeMessageSize(154, (AtomsProto$BluetoothA2dpCodecCapabilityChanged) this.pushed_);
        }
        if (this.pushedCase_ == 155) {
            computeMessageSize += CodedOutputStream.computeMessageSize(155, (AtomsProto$BluetoothA2dpAudioUnderrunReported) this.pushed_);
        }
        if (this.pushedCase_ == 156) {
            computeMessageSize += CodedOutputStream.computeMessageSize(156, (AtomsProto$BluetoothA2dpAudioOverrunReported) this.pushed_);
        }
        if (this.pushedCase_ == 157) {
            computeMessageSize += CodedOutputStream.computeMessageSize(157, (AtomsProto$BluetoothDeviceRssiReported) this.pushed_);
        }
        if (this.pushedCase_ == 158) {
            computeMessageSize += CodedOutputStream.computeMessageSize(158, (AtomsProto$BluetoothDeviceFailedContactCounterReported) this.pushed_);
        }
        if (this.pushedCase_ == 159) {
            computeMessageSize += CodedOutputStream.computeMessageSize(159, (AtomsProto$BluetoothDeviceTxPowerLevelReported) this.pushed_);
        }
        if (this.pushedCase_ == 160) {
            computeMessageSize += CodedOutputStream.computeMessageSize(160, (AtomsProto$BluetoothHciTimeoutReported) this.pushed_);
        }
        if (this.pushedCase_ == 161) {
            computeMessageSize += CodedOutputStream.computeMessageSize(161, (AtomsProto$BluetoothQualityReportReported) this.pushed_);
        }
        if (this.pushedCase_ == 162) {
            computeMessageSize += CodedOutputStream.computeMessageSize(162, (AtomsProto$BluetoothDeviceInfoReported) this.pushed_);
        }
        if (this.pushedCase_ == 163) {
            computeMessageSize += CodedOutputStream.computeMessageSize(163, (AtomsProto$BluetoothRemoteVersionInfoReported) this.pushed_);
        }
        if (this.pushedCase_ == 164) {
            computeMessageSize += CodedOutputStream.computeMessageSize(164, (AtomsProto$BluetoothSdpAttributeReported) this.pushed_);
        }
        if (this.pushedCase_ == 165) {
            computeMessageSize += CodedOutputStream.computeMessageSize(165, (AtomsProto$BluetoothBondStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 166) {
            computeMessageSize += CodedOutputStream.computeMessageSize(166, (AtomsProto$BluetoothClassicPairingEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 167) {
            computeMessageSize += CodedOutputStream.computeMessageSize(167, (AtomsProto$BluetoothSmpPairingEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 168) {
            computeMessageSize += CodedOutputStream.computeMessageSize(168, (AtomsProto$ScreenTimeoutExtensionReported) this.pushed_);
        }
        if (this.pushedCase_ == 169) {
            computeMessageSize += CodedOutputStream.computeMessageSize(169, (AtomsProto$ProcessStartTime) this.pushed_);
        }
        if (this.pushedCase_ == 170) {
            computeMessageSize += CodedOutputStream.computeMessageSize(170, (AtomsProto$PermissionGrantRequestResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 171) {
            computeMessageSize += CodedOutputStream.computeMessageSize(171, (AtomsProto$BluetoothSocketConnectionStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 172) {
            computeMessageSize += CodedOutputStream.computeMessageSize(172, (AtomsProto$DeviceIdentifierAccessDenied) this.pushed_);
        }
        if (this.pushedCase_ == 173) {
            computeMessageSize += CodedOutputStream.computeMessageSize(173, (AtomsProto$BubbleDeveloperErrorReported) this.pushed_);
        }
        if (this.pushedCase_ == 174) {
            computeMessageSize += CodedOutputStream.computeMessageSize(174, (AtomsProto$AssistGestureStageReported) this.pushed_);
        }
        if (this.pushedCase_ == 175) {
            computeMessageSize += CodedOutputStream.computeMessageSize(175, (AtomsProto$AssistGestureFeedbackReported) this.pushed_);
        }
        if (this.pushedCase_ == 176) {
            computeMessageSize += CodedOutputStream.computeMessageSize(176, (AtomsProto$AssistGestureProgressReported) this.pushed_);
        }
        if (this.pushedCase_ == 177) {
            computeMessageSize += CodedOutputStream.computeMessageSize(177, (AtomsProto$TouchGestureClassified) this.pushed_);
        }
        if (this.pushedCase_ == 178) {
            computeMessageSize += CodedOutputStream.computeMessageSize(178, (AtomsProto$HiddenApiUsed) this.pushed_);
        }
        if (this.pushedCase_ == 179) {
            computeMessageSize += CodedOutputStream.computeMessageSize(179, (AtomsProto$StyleUIChanged) this.pushed_);
        }
        if (this.pushedCase_ == 180) {
            computeMessageSize += CodedOutputStream.computeMessageSize(180, (AtomsProto$PrivacyIndicatorsInteracted) this.pushed_);
        }
        if (this.pushedCase_ == 181) {
            computeMessageSize += CodedOutputStream.computeMessageSize(181, (AtomsProto$AppInstallOnExternalStorageReported) this.pushed_);
        }
        if (this.pushedCase_ == 182) {
            computeMessageSize += CodedOutputStream.computeMessageSize(182, (AtomsProto$NetworkStackReported) this.pushed_);
        }
        if (this.pushedCase_ == 183) {
            computeMessageSize += CodedOutputStream.computeMessageSize(183, (AtomsProto$AppMovedStorageReported) this.pushed_);
        }
        if (this.pushedCase_ == 184) {
            computeMessageSize += CodedOutputStream.computeMessageSize(184, (AtomsProto$BiometricEnrolled) this.pushed_);
        }
        if (this.pushedCase_ == 185) {
            computeMessageSize += CodedOutputStream.computeMessageSize(185, (AtomsProto$SystemServerWatchdogOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 186) {
            computeMessageSize += CodedOutputStream.computeMessageSize(186, (AtomsProto$TombStoneOccurred) this.pushed_);
        }
        if (this.pushedCase_ == 187) {
            computeMessageSize += CodedOutputStream.computeMessageSize(187, (AtomsProto$BluetoothClassOfDeviceReported) this.pushed_);
        }
        if (this.pushedCase_ == 188) {
            computeMessageSize += CodedOutputStream.computeMessageSize(188, (AtomsProto$IntelligenceEventReported) this.pushed_);
        }
        if (this.pushedCase_ == 189) {
            computeMessageSize += CodedOutputStream.computeMessageSize(189, (AtomsProto$ThermalThrottlingSeverityStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 190) {
            computeMessageSize += CodedOutputStream.computeMessageSize(190, (AtomsProto$RoleRequestResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 191) {
            computeMessageSize += CodedOutputStream.computeMessageSize(191, (AtomsProto$MediametricsAudiopolicyReported) this.pushed_);
        }
        if (this.pushedCase_ == 192) {
            computeMessageSize += CodedOutputStream.computeMessageSize(192, (AtomsProto$MediametricsAudiorecordReported) this.pushed_);
        }
        if (this.pushedCase_ == 193) {
            computeMessageSize += CodedOutputStream.computeMessageSize(193, (AtomsProto$MediametricsAudiothreadReported) this.pushed_);
        }
        if (this.pushedCase_ == 194) {
            computeMessageSize += CodedOutputStream.computeMessageSize(194, (AtomsProto$MediametricsAudiotrackReported) this.pushed_);
        }
        if (this.pushedCase_ == 195) {
            computeMessageSize += CodedOutputStream.computeMessageSize(195, (AtomsProto$MediametricsCodecReported) this.pushed_);
        }
        if (this.pushedCase_ == 196) {
            computeMessageSize += CodedOutputStream.computeMessageSize(196, (AtomsProto$MediametricsDrmWidevineReported) this.pushed_);
        }
        if (this.pushedCase_ == 197) {
            computeMessageSize += CodedOutputStream.computeMessageSize(197, (AtomsProto$MediametricsExtractorReported) this.pushed_);
        }
        if (this.pushedCase_ == 198) {
            computeMessageSize += CodedOutputStream.computeMessageSize(198, (AtomsProto$MediametricsMediadrmReported) this.pushed_);
        }
        if (this.pushedCase_ == 199) {
            computeMessageSize += CodedOutputStream.computeMessageSize(199, (AtomsProto$MediametricsNuPlayerReported) this.pushed_);
        }
        if (this.pushedCase_ == 200) {
            computeMessageSize += CodedOutputStream.computeMessageSize(200, (AtomsProto$MediametricsRecorderReported) this.pushed_);
        }
        if (this.pushedCase_ == 203) {
            computeMessageSize += CodedOutputStream.computeMessageSize(203, (AtomsProto$CarPowerStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 204) {
            computeMessageSize += CodedOutputStream.computeMessageSize(204, (AtomsProto$GarageModeInfo) this.pushed_);
        }
        if (this.pushedCase_ == 205) {
            computeMessageSize += CodedOutputStream.computeMessageSize(205, (AtomsProto$TestAtomReported) this.pushed_);
        }
        if (this.pushedCase_ == 206) {
            computeMessageSize += CodedOutputStream.computeMessageSize(206, (AtomsProto$ContentCaptureCallerMismatchReported) this.pushed_);
        }
        if (this.pushedCase_ == 207) {
            computeMessageSize += CodedOutputStream.computeMessageSize(207, (AtomsProto$ContentCaptureServiceEvents) this.pushed_);
        }
        if (this.pushedCase_ == 208) {
            computeMessageSize += CodedOutputStream.computeMessageSize(208, (AtomsProto$ContentCaptureSessionEvents) this.pushed_);
        }
        if (this.pushedCase_ == 209) {
            computeMessageSize += CodedOutputStream.computeMessageSize(209, (AtomsProto$ContentCaptureFlushed) this.pushed_);
        }
        if (this.pushedCase_ == 210) {
            computeMessageSize += CodedOutputStream.computeMessageSize(210, (AtomsProto$LocationManagerApiUsageReported) this.pushed_);
        }
        if (this.pushedCase_ == 211) {
            computeMessageSize += CodedOutputStream.computeMessageSize(211, (AtomsProto$ReviewPermissionsFragmentResultReported) this.pushed_);
        }
        if (this.pushedCase_ == 212) {
            computeMessageSize += CodedOutputStream.computeMessageSize(212, (AtomsProto$RuntimePermissionsUpgradeResult) this.pushed_);
        }
        if (this.pushedCase_ == 213) {
            computeMessageSize += CodedOutputStream.computeMessageSize(213, (AtomsProto$GrantPermissionsActivityButtonActions) this.pushed_);
        }
        if (this.pushedCase_ == 214) {
            computeMessageSize += CodedOutputStream.computeMessageSize(214, (AtomsProto$LocationAccessCheckNotificationAction) this.pushed_);
        }
        if (this.pushedCase_ == 215) {
            computeMessageSize += CodedOutputStream.computeMessageSize(215, (AtomsProto$AppPermissionFragmentActionReported) this.pushed_);
        }
        if (this.pushedCase_ == 216) {
            computeMessageSize += CodedOutputStream.computeMessageSize(216, (AtomsProto$AppPermissionFragmentViewed) this.pushed_);
        }
        if (this.pushedCase_ == 217) {
            computeMessageSize += CodedOutputStream.computeMessageSize(217, (AtomsProto$AppPermissionsFragmentViewed) this.pushed_);
        }
        if (this.pushedCase_ == 218) {
            computeMessageSize += CodedOutputStream.computeMessageSize(218, (AtomsProto$PermissionAppsFragmentViewed) this.pushed_);
        }
        if (this.pushedCase_ == 223) {
            computeMessageSize += CodedOutputStream.computeMessageSize(223, (AtomsProto$ExclusionRectStateChanged) this.pushed_);
        }
        if (this.pushedCase_ == 224) {
            computeMessageSize += CodedOutputStream.computeMessageSize(224, (AtomsProto$BackGesture) this.pushed_);
        }
        if (this.pushedCase_ == 230) {
            computeMessageSize += CodedOutputStream.computeMessageSize(230, (AtomsProto$VmsClientConnectionStateChanged) this.pushed_);
        }
        if (this.pulledCase_ == 10000) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10000, (AtomsProto$WifiBytesTransfer) this.pulled_);
        }
        if (this.pulledCase_ == 10001) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10001, (AtomsProto$WifiBytesTransferByFgBg) this.pulled_);
        }
        if (this.pulledCase_ == 10002) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10002, (AtomsProto$MobileBytesTransfer) this.pulled_);
        }
        if (this.pulledCase_ == 10003) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10003, (AtomsProto$MobileBytesTransferByFgBg) this.pulled_);
        }
        if (this.pulledCase_ == 10004) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10004, (AtomsProto$KernelWakelock) this.pulled_);
        }
        if (this.pulledCase_ == 10005) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10005, (AtomsProto$SubsystemSleepState) this.pulled_);
        }
        if (this.pulledCase_ == 10006) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10006, (AtomsProto$BluetoothBytesTransfer) this.pulled_);
        }
        if (this.pulledCase_ == 10007) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10007, (AtomsProto$BluetoothActivityInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10008) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10008, (AtomsProto$CpuTimePerFreq) this.pulled_);
        }
        if (this.pulledCase_ == 10009) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10009, (AtomsProto$CpuTimePerUid) this.pulled_);
        }
        if (this.pulledCase_ == 10010) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10010, (AtomsProto$CpuTimePerUidFreq) this.pulled_);
        }
        if (this.pulledCase_ == 10011) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10011, (AtomsProto$WifiActivityInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10012) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10012, (AtomsProto$ModemActivityInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10013) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10013, (AtomsProto$ProcessMemoryState) this.pulled_);
        }
        if (this.pulledCase_ == 10014) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10014, (AtomsProto$SystemElapsedRealtime) this.pulled_);
        }
        if (this.pulledCase_ == 10015) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10015, (AtomsProto$SystemUptime) this.pulled_);
        }
        if (this.pulledCase_ == 10016) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10016, (AtomsProto$CpuActiveTime) this.pulled_);
        }
        if (this.pulledCase_ == 10017) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10017, (AtomsProto$CpuClusterTime) this.pulled_);
        }
        if (this.pulledCase_ == 10018) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10018, (AtomsProto$DiskSpace) this.pulled_);
        }
        if (this.pulledCase_ == 10019) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10019, (AtomsProto$RemainingBatteryCapacity) this.pulled_);
        }
        if (this.pulledCase_ == 10020) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10020, (AtomsProto$FullBatteryCapacity) this.pulled_);
        }
        if (this.pulledCase_ == 10021) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10021, (AtomsProto$Temperature) this.pulled_);
        }
        if (this.pulledCase_ == 10022) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10022, (AtomsProto$BinderCalls) this.pulled_);
        }
        if (this.pulledCase_ == 10023) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10023, (AtomsProto$BinderCallsExceptions) this.pulled_);
        }
        if (this.pulledCase_ == 10024) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10024, (AtomsProto$LooperStats) this.pulled_);
        }
        if (this.pulledCase_ == 10025) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10025, (AtomsProto$DiskStats) this.pulled_);
        }
        if (this.pulledCase_ == 10026) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10026, (AtomsProto$DirectoryUsage) this.pulled_);
        }
        if (this.pulledCase_ == 10027) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10027, (AtomsProto$AppSize) this.pulled_);
        }
        if (this.pulledCase_ == 10028) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10028, (AtomsProto$CategorySize) this.pulled_);
        }
        if (this.pulledCase_ == 10029) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10029, (AtomsProto$ProcStats) this.pulled_);
        }
        if (this.pulledCase_ == 10030) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10030, (AtomsProto$BatteryVoltage) this.pulled_);
        }
        if (this.pulledCase_ == 10031) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10031, (AtomsProto$NumFingerprintsEnrolled) this.pulled_);
        }
        if (this.pulledCase_ == 10032) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10032, (AtomsProto$DiskIo) this.pulled_);
        }
        if (this.pulledCase_ == 10033) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10033, (AtomsProto$PowerProfile) this.pulled_);
        }
        if (this.pulledCase_ == 10034) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10034, (AtomsProto$ProcStatsPkgProc) this.pulled_);
        }
        if (this.pulledCase_ == 10035) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10035, (AtomsProto$ProcessCpuTime) this.pulled_);
        }
        if (this.pulledCase_ == 10036) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10036, (AtomsProto$NativeProcessMemoryState) this.pulled_);
        }
        if (this.pulledCase_ == 10037) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10037, (AtomsProto$CpuTimePerThreadFreq) this.pulled_);
        }
        if (this.pulledCase_ == 10038) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10038, (AtomsProto$OnDevicePowerMeasurement) this.pulled_);
        }
        if (this.pulledCase_ == 10039) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10039, (AtomsProto$DeviceCalculatedPowerUse) this.pulled_);
        }
        if (this.pulledCase_ == 10040) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10040, (AtomsProto$DeviceCalculatedPowerBlameUid) this.pulled_);
        }
        if (this.pulledCase_ == 10041) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10041, (AtomsProto$DeviceCalculatedPowerBlameOther) this.pulled_);
        }
        if (this.pulledCase_ == 10042) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10042, (AtomsProto$ProcessMemoryHighWaterMark) this.pulled_);
        }
        if (this.pulledCase_ == 10043) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10043, (AtomsProto$BatteryLevel) this.pulled_);
        }
        if (this.pulledCase_ == 10044) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10044, (AtomsProto$BuildInformation) this.pulled_);
        }
        if (this.pulledCase_ == 10045) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10045, (AtomsProto$BatteryCycleCount) this.pulled_);
        }
        if (this.pulledCase_ == 10046) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10046, (AtomsProto$DebugElapsedClock) this.pulled_);
        }
        if (this.pulledCase_ == 10047) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10047, (AtomsProto$DebugFailingElapsedClock) this.pulled_);
        }
        if (this.pulledCase_ == 10048) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10048, (AtomsProto$NumFacesEnrolled) this.pulled_);
        }
        if (this.pulledCase_ == 10049) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10049, (AtomsProto$RoleHolder) this.pulled_);
        }
        if (this.pulledCase_ == 10050) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10050, (AtomsProto$DangerousPermissionState) this.pulled_);
        }
        if (this.pulledCase_ == 10051) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10051, (AtomsProto$TrainInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10052) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10052, (AtomsProto$TimeZoneDataInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10053) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10053, (AtomsProto$ExternalStorageInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10054) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10054, (AtomsProto$GpuStatsGlobalInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10055) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10055, (AtomsProto$GpuStatsAppInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10056) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10056, (AtomsProto$SystemIonHeapSize) this.pulled_);
        }
        if (this.pulledCase_ == 10057) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10057, (AtomsProto$AppsOnExternalStorageInfo) this.pulled_);
        }
        if (this.pulledCase_ == 10058) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10058, (AtomsProto$FaceSettings) this.pulled_);
        }
        if (this.pulledCase_ == 10059) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10059, (AtomsProto$CoolingDevice) this.pulled_);
        }
        if (this.pulledCase_ == 10060) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10060, (AtomsProto$AppOps) this.pulled_);
        }
        if (this.pulledCase_ == 10061) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10061, (AtomsProto$ProcessSystemIonHeapSize) this.pulled_);
        }
        if (this.pulledCase_ == 10065) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10065, (AtomsProto$VmsClientStats) this.pulled_);
        }
        if (this.pulledCase_ == 10066) {
            computeMessageSize += CodedOutputStream.computeMessageSize(10066, (AtomsProto$NotificationRemoteViews) this.pulled_);
        }
        int serializedSize = computeMessageSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$Atom, Builder> implements AtomsProto$AtomOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$Atom.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        boolean z = false;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$Atom();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(null);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$Atom atomsProto$Atom = (AtomsProto$Atom) obj2;
                switch (AtomsProto$1.$SwitchMap$com$android$os$AtomsProto$Atom$PushedCase[atomsProto$Atom.getPushedCase().ordinal()]) {
                    case 1:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 2, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 2:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 3, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 3:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 4, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 4:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 5, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 5:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 6, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 6:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 7, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 8, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 9, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 10, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 10:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 11, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 11:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 12, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 12:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 13, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 13:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 14, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 14:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 15, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 15:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 16, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 16:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 17, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 17:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 18, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 18:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 19, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 19:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 20, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 20:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 21, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 21:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 22, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 22:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 23, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 23:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 24, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 24:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 25, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 25:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 26, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 26:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 27, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 27:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 28, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 28:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 29, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 29:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 30, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 30:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 31, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 31:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 32, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 32:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 33, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 33:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 34, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 34:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 35, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 35:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 36, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 36:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 37, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 37:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 38, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 38:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 39, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 39:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 40, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 40:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 41, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 41:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 42, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 42:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 43, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 43:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 44, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 44:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 45, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 45:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 46, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 46:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 47, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 47:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 48, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 48:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 49, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 49:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 50, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 50:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 51, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 51:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 52, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 52:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 53, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 53:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 54, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 54:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 55, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 55:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 56, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 56:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 57, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 57:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 58, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 58:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 59, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 59:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 60, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 60:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 61, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 61:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 62, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 62:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 63, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 63:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 64, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 64:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 65, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 65:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 66, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 66:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 67, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 67:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 68, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 68:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 69, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 69:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 70, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 70:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 71, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 71:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 72, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 72:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 73, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 73:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 74, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 74:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 75, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 75:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 76, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 76:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 77, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 77:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 78, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 78:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 79, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 79:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 80, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 80:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 81, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 81:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 82, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 82:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 83, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 83:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 84, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 84:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 85, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 85:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 86, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 86:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 87, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 87:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 88, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 88:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 89, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 89:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 91, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 90:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 92, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 91:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 93, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 92:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 94, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 93:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 95, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 94:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 96, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 95:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 97, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 96:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 98, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 97:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 99, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 98:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 100, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 99:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 101, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 100:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 102, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 101:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 103, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 102:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 104, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 103:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 105, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 104:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 106, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 105:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 107, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 106:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 108, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 107:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 109, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 108:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 110, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 109:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 111, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 110:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 112, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 111:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 113, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 112:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 114, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 113:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 115, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 114:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 116, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 115:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 117, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 116:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 118, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 117:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 119, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 118:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 120, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 119:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 121, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 120:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 122, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 121:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 123, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 122:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 124, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 123:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 125, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 124:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 126, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 125:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 127, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 126:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 128, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 127:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 129, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 128:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 130, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 129:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 131, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 130:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 132, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 131:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 133, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 132:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 134, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 133:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 135, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 134:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 136, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 135:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 137, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 136:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 138, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 137:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 139, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 138:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 140, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 139:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 141, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 140:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 142, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 141:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 143, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 142:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 144, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 143:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 145, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 144:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 146, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 145:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 147, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 146:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 148, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 147:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 149, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 148:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 150, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 149:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 151, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 150:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 152, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 151:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 153, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 152:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 154, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 153:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 155, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 154:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 156, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 155:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 157, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 156:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 158, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 157:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 159, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 158:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 160, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 159:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 161, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 160:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 162, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 161:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 163, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 162:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 164, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 163:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 165, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 164:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 166, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 165:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 167, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 166:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 168, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 167:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 169, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 168:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 170, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 169:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 171, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 170:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 172, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 171:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 173, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 172:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 174, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 173:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 175, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 174:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 176, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 175:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 177, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 176:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 178, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 177:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 179, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 178:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 180, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 179:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 181, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 180:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 182, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 181:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 183, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 182:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 184, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 183:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 185, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 184:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 186, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 185:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 187, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 186:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 188, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 187:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 189, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 188:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 190, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 189:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 191, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 190:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 192, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 191:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 193, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 192:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 194, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 193:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 195, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 194:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 196, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 195:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 197, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 196:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 198, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 197:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 199, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 198:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 200, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 199:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 203, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 200:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 204, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 201:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 205, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 202:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 206, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 203:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 207, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 204:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 208, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 205:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 209, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 206:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 210, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 207:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 211, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 208:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 212, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 209:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 213, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 210:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 214, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 211:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 215, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 212:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 216, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 213:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 217, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 214:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 218, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 215:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 223, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 216:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 224, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 217:
                        this.pushed_ = visitor.visitOneofMessage(this.pushedCase_ == 230, this.pushed_, atomsProto$Atom.pushed_);
                        break;
                    case 218:
                        visitor.visitOneofNotSet(this.pushedCase_ != 0);
                        break;
                }
                switch (AtomsProto$1.$SwitchMap$com$android$os$AtomsProto$Atom$PulledCase[atomsProto$Atom.getPulledCase().ordinal()]) {
                    case 1:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10000, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 2:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10001, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 3:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10002, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 4:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10003, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 5:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10006, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 6:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10004, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10005, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10008, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10009, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 10:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10010, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 11:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10011, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 12:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10012, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 13:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10007, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 14:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10013, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 15:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10014, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 16:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10015, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 17:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10016, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 18:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10017, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 19:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10018, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 20:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10019, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 21:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10020, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 22:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10021, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 23:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10022, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 24:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10023, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 25:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10024, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 26:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10025, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 27:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10026, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 28:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10027, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 29:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10028, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 30:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10029, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 31:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10030, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 32:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10031, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 33:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10032, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 34:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10033, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 35:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10034, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 36:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10035, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 37:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10036, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 38:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10037, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 39:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10038, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 40:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10039, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 41:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10040, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 42:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10041, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 43:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10042, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 44:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10043, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 45:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10044, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 46:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10045, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 47:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10046, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 48:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10047, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 49:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10048, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 50:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10049, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 51:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10050, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 52:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10051, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 53:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10052, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 54:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10053, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 55:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10054, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 56:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10055, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 57:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10056, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 58:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10057, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 59:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10058, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 60:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10059, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 61:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10060, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 62:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10061, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 63:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10065, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 64:
                        this.pulled_ = visitor.visitOneofMessage(this.pulledCase_ == 10066, this.pulled_, atomsProto$Atom.pulled_);
                        break;
                    case 65:
                        visitor.visitOneofNotSet(this.pulledCase_ != 0);
                        break;
                }
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    int i = atomsProto$Atom.pushedCase_;
                    if (i != 0) {
                        this.pushedCase_ = i;
                    }
                    int i2 = atomsProto$Atom.pulledCase_;
                    if (i2 != 0) {
                        this.pulledCase_ = i2;
                    }
                    this.bitField0_ |= atomsProto$Atom.bitField0_;
                    this.bitField1_ |= atomsProto$Atom.bitField1_;
                    this.bitField2_ |= atomsProto$Atom.bitField2_;
                    this.bitField3_ |= atomsProto$Atom.bitField3_;
                    this.bitField4_ |= atomsProto$Atom.bitField4_;
                    this.bitField5_ |= atomsProto$Atom.bitField5_;
                    this.bitField6_ |= atomsProto$Atom.bitField6_;
                    this.bitField7_ |= atomsProto$Atom.bitField7_;
                    this.bitField8_ |= atomsProto$Atom.bitField8_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case 18:
                                AtomsProto$BleScanStateChanged.Builder builder = this.pushedCase_ == 2 ? ((AtomsProto$BleScanStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BleScanStateChanged.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((AtomsProto$BleScanStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder.buildPartial();
                                }
                                this.pushedCase_ = 2;
                            case 26:
                                AtomsProto$ProcessStateChanged.Builder builder2 = this.pushedCase_ == 3 ? ((AtomsProto$ProcessStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ProcessStateChanged.parser(), extensionRegistryLite);
                                if (builder2 != null) {
                                    builder2.mergeFrom((AtomsProto$ProcessStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder2.buildPartial();
                                }
                                this.pushedCase_ = 3;
                            case 34:
                                AtomsProto$BleScanResultReceived.Builder builder3 = this.pushedCase_ == 4 ? ((AtomsProto$BleScanResultReceived) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BleScanResultReceived.parser(), extensionRegistryLite);
                                if (builder3 != null) {
                                    builder3.mergeFrom((AtomsProto$BleScanResultReceived.Builder) this.pushed_);
                                    this.pushed_ = builder3.buildPartial();
                                }
                                this.pushedCase_ = 4;
                            case 42:
                                AtomsProto$SensorStateChanged.Builder builder4 = this.pushedCase_ == 5 ? ((AtomsProto$SensorStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SensorStateChanged.parser(), extensionRegistryLite);
                                if (builder4 != null) {
                                    builder4.mergeFrom((AtomsProto$SensorStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder4.buildPartial();
                                }
                                this.pushedCase_ = 5;
                            case 50:
                                AtomsProto$GpsScanStateChanged.Builder builder5 = this.pushedCase_ == 6 ? ((AtomsProto$GpsScanStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GpsScanStateChanged.parser(), extensionRegistryLite);
                                if (builder5 != null) {
                                    builder5.mergeFrom((AtomsProto$GpsScanStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder5.buildPartial();
                                }
                                this.pushedCase_ = 6;
                            case 58:
                                AtomsProto$SyncStateChanged.Builder builder6 = this.pushedCase_ == 7 ? ((AtomsProto$SyncStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SyncStateChanged.parser(), extensionRegistryLite);
                                if (builder6 != null) {
                                    builder6.mergeFrom((AtomsProto$SyncStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder6.buildPartial();
                                }
                                this.pushedCase_ = 7;
                            case 66:
                                AtomsProto$ScheduledJobStateChanged.Builder builder7 = this.pushedCase_ == 8 ? ((AtomsProto$ScheduledJobStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ScheduledJobStateChanged.parser(), extensionRegistryLite);
                                if (builder7 != null) {
                                    builder7.mergeFrom((AtomsProto$ScheduledJobStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder7.buildPartial();
                                }
                                this.pushedCase_ = 8;
                            case 74:
                                AtomsProto$ScreenBrightnessChanged.Builder builder8 = this.pushedCase_ == 9 ? ((AtomsProto$ScreenBrightnessChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ScreenBrightnessChanged.parser(), extensionRegistryLite);
                                if (builder8 != null) {
                                    builder8.mergeFrom((AtomsProto$ScreenBrightnessChanged.Builder) this.pushed_);
                                    this.pushed_ = builder8.buildPartial();
                                }
                                this.pushedCase_ = 9;
                            case 82:
                                AtomsProto$WakelockStateChanged.Builder builder9 = this.pushedCase_ == 10 ? ((AtomsProto$WakelockStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WakelockStateChanged.parser(), extensionRegistryLite);
                                if (builder9 != null) {
                                    builder9.mergeFrom((AtomsProto$WakelockStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder9.buildPartial();
                                }
                                this.pushedCase_ = 10;
                            case 90:
                                AtomsProto$LongPartialWakelockStateChanged.Builder builder10 = this.pushedCase_ == 11 ? ((AtomsProto$LongPartialWakelockStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LongPartialWakelockStateChanged.parser(), extensionRegistryLite);
                                if (builder10 != null) {
                                    builder10.mergeFrom((AtomsProto$LongPartialWakelockStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder10.buildPartial();
                                }
                                this.pushedCase_ = 11;
                            case 98:
                                AtomsProto$MobileRadioPowerStateChanged.Builder builder11 = this.pushedCase_ == 12 ? ((AtomsProto$MobileRadioPowerStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MobileRadioPowerStateChanged.parser(), extensionRegistryLite);
                                if (builder11 != null) {
                                    builder11.mergeFrom((AtomsProto$MobileRadioPowerStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder11.buildPartial();
                                }
                                this.pushedCase_ = 12;
                            case 106:
                                AtomsProto$WifiRadioPowerStateChanged.Builder builder12 = this.pushedCase_ == 13 ? ((AtomsProto$WifiRadioPowerStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiRadioPowerStateChanged.parser(), extensionRegistryLite);
                                if (builder12 != null) {
                                    builder12.mergeFrom((AtomsProto$WifiRadioPowerStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder12.buildPartial();
                                }
                                this.pushedCase_ = 13;
                            case 114:
                                AtomsProto$ActivityManagerSleepStateChanged.Builder builder13 = this.pushedCase_ == 14 ? ((AtomsProto$ActivityManagerSleepStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ActivityManagerSleepStateChanged.parser(), extensionRegistryLite);
                                if (builder13 != null) {
                                    builder13.mergeFrom((AtomsProto$ActivityManagerSleepStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder13.buildPartial();
                                }
                                this.pushedCase_ = 14;
                            case 122:
                                AtomsProto$MemoryFactorStateChanged.Builder builder14 = this.pushedCase_ == 15 ? ((AtomsProto$MemoryFactorStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MemoryFactorStateChanged.parser(), extensionRegistryLite);
                                if (builder14 != null) {
                                    builder14.mergeFrom((AtomsProto$MemoryFactorStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder14.buildPartial();
                                }
                                this.pushedCase_ = 15;
                            case 130:
                                AtomsProto$ExcessiveCpuUsageReported.Builder builder15 = this.pushedCase_ == 16 ? ((AtomsProto$ExcessiveCpuUsageReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ExcessiveCpuUsageReported.parser(), extensionRegistryLite);
                                if (builder15 != null) {
                                    builder15.mergeFrom((AtomsProto$ExcessiveCpuUsageReported.Builder) this.pushed_);
                                    this.pushed_ = builder15.buildPartial();
                                }
                                this.pushedCase_ = 16;
                            case 138:
                                AtomsProto$CachedKillReported.Builder builder16 = this.pushedCase_ == 17 ? ((AtomsProto$CachedKillReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$CachedKillReported.parser(), extensionRegistryLite);
                                if (builder16 != null) {
                                    builder16.mergeFrom((AtomsProto$CachedKillReported.Builder) this.pushed_);
                                    this.pushed_ = builder16.buildPartial();
                                }
                                this.pushedCase_ = 17;
                            case 146:
                                AtomsProto$ProcessMemoryStatReported.Builder builder17 = this.pushedCase_ == 18 ? ((AtomsProto$ProcessMemoryStatReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ProcessMemoryStatReported.parser(), extensionRegistryLite);
                                if (builder17 != null) {
                                    builder17.mergeFrom((AtomsProto$ProcessMemoryStatReported.Builder) this.pushed_);
                                    this.pushed_ = builder17.buildPartial();
                                }
                                this.pushedCase_ = 18;
                            case 154:
                                AtomsProto$LauncherUIChanged.Builder builder18 = this.pushedCase_ == 19 ? ((AtomsProto$LauncherUIChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LauncherUIChanged.parser(), extensionRegistryLite);
                                if (builder18 != null) {
                                    builder18.mergeFrom((AtomsProto$LauncherUIChanged.Builder) this.pushed_);
                                    this.pushed_ = builder18.buildPartial();
                                }
                                this.pushedCase_ = 19;
                            case 162:
                                AtomsProto$BatterySaverModeStateChanged.Builder builder19 = this.pushedCase_ == 20 ? ((AtomsProto$BatterySaverModeStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BatterySaverModeStateChanged.parser(), extensionRegistryLite);
                                if (builder19 != null) {
                                    builder19.mergeFrom((AtomsProto$BatterySaverModeStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder19.buildPartial();
                                }
                                this.pushedCase_ = 20;
                            case 170:
                                AtomsProto$DeviceIdleModeStateChanged.Builder builder20 = this.pushedCase_ == 21 ? ((AtomsProto$DeviceIdleModeStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DeviceIdleModeStateChanged.parser(), extensionRegistryLite);
                                if (builder20 != null) {
                                    builder20.mergeFrom((AtomsProto$DeviceIdleModeStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder20.buildPartial();
                                }
                                this.pushedCase_ = 21;
                            case 178:
                                AtomsProto$DeviceIdlingModeStateChanged.Builder builder21 = this.pushedCase_ == 22 ? ((AtomsProto$DeviceIdlingModeStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DeviceIdlingModeStateChanged.parser(), extensionRegistryLite);
                                if (builder21 != null) {
                                    builder21.mergeFrom((AtomsProto$DeviceIdlingModeStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder21.buildPartial();
                                }
                                this.pushedCase_ = 22;
                            case 186:
                                AtomsProto$AudioStateChanged.Builder builder22 = this.pushedCase_ == 23 ? ((AtomsProto$AudioStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AudioStateChanged.parser(), extensionRegistryLite);
                                if (builder22 != null) {
                                    builder22.mergeFrom((AtomsProto$AudioStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder22.buildPartial();
                                }
                                this.pushedCase_ = 23;
                            case 194:
                                AtomsProto$MediaCodecStateChanged.Builder builder23 = this.pushedCase_ == 24 ? ((AtomsProto$MediaCodecStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediaCodecStateChanged.parser(), extensionRegistryLite);
                                if (builder23 != null) {
                                    builder23.mergeFrom((AtomsProto$MediaCodecStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder23.buildPartial();
                                }
                                this.pushedCase_ = 24;
                            case 202:
                                AtomsProto$CameraStateChanged.Builder builder24 = this.pushedCase_ == 25 ? ((AtomsProto$CameraStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$CameraStateChanged.parser(), extensionRegistryLite);
                                if (builder24 != null) {
                                    builder24.mergeFrom((AtomsProto$CameraStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder24.buildPartial();
                                }
                                this.pushedCase_ = 25;
                            case 210:
                                AtomsProto$FlashlightStateChanged.Builder builder25 = this.pushedCase_ == 26 ? ((AtomsProto$FlashlightStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$FlashlightStateChanged.parser(), extensionRegistryLite);
                                if (builder25 != null) {
                                    builder25.mergeFrom((AtomsProto$FlashlightStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder25.buildPartial();
                                }
                                this.pushedCase_ = 26;
                            case 218:
                                AtomsProto$UidProcessStateChanged.Builder builder26 = this.pushedCase_ == 27 ? ((AtomsProto$UidProcessStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$UidProcessStateChanged.parser(), extensionRegistryLite);
                                if (builder26 != null) {
                                    builder26.mergeFrom((AtomsProto$UidProcessStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder26.buildPartial();
                                }
                                this.pushedCase_ = 27;
                            case 226:
                                AtomsProto$ProcessLifeCycleStateChanged.Builder builder27 = this.pushedCase_ == 28 ? ((AtomsProto$ProcessLifeCycleStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ProcessLifeCycleStateChanged.parser(), extensionRegistryLite);
                                if (builder27 != null) {
                                    builder27.mergeFrom((AtomsProto$ProcessLifeCycleStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder27.buildPartial();
                                }
                                this.pushedCase_ = 28;
                            case 234:
                                AtomsProto$ScreenStateChanged.Builder builder28 = this.pushedCase_ == 29 ? ((AtomsProto$ScreenStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ScreenStateChanged.parser(), extensionRegistryLite);
                                if (builder28 != null) {
                                    builder28.mergeFrom((AtomsProto$ScreenStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder28.buildPartial();
                                }
                                this.pushedCase_ = 29;
                            case 242:
                                AtomsProto$BatteryLevelChanged.Builder builder29 = this.pushedCase_ == 30 ? ((AtomsProto$BatteryLevelChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BatteryLevelChanged.parser(), extensionRegistryLite);
                                if (builder29 != null) {
                                    builder29.mergeFrom((AtomsProto$BatteryLevelChanged.Builder) this.pushed_);
                                    this.pushed_ = builder29.buildPartial();
                                }
                                this.pushedCase_ = 30;
                            case 250:
                                AtomsProto$ChargingStateChanged.Builder builder30 = this.pushedCase_ == 31 ? ((AtomsProto$ChargingStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ChargingStateChanged.parser(), extensionRegistryLite);
                                if (builder30 != null) {
                                    builder30.mergeFrom((AtomsProto$ChargingStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder30.buildPartial();
                                }
                                this.pushedCase_ = 31;
                            case 258:
                                AtomsProto$PluggedStateChanged.Builder builder31 = this.pushedCase_ == 32 ? ((AtomsProto$PluggedStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PluggedStateChanged.parser(), extensionRegistryLite);
                                if (builder31 != null) {
                                    builder31.mergeFrom((AtomsProto$PluggedStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder31.buildPartial();
                                }
                                this.pushedCase_ = 32;
                            case 266:
                                AtomsProto$InteractiveStateChanged.Builder builder32 = this.pushedCase_ == 33 ? ((AtomsProto$InteractiveStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$InteractiveStateChanged.parser(), extensionRegistryLite);
                                if (builder32 != null) {
                                    builder32.mergeFrom((AtomsProto$InteractiveStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder32.buildPartial();
                                }
                                this.pushedCase_ = 33;
                            case 274:
                                AtomsProto$TouchEventReported.Builder builder33 = this.pushedCase_ == 34 ? ((AtomsProto$TouchEventReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$TouchEventReported.parser(), extensionRegistryLite);
                                if (builder33 != null) {
                                    builder33.mergeFrom((AtomsProto$TouchEventReported.Builder) this.pushed_);
                                    this.pushed_ = builder33.buildPartial();
                                }
                                this.pushedCase_ = 34;
                            case 282:
                                AtomsProto$WakeupAlarmOccurred.Builder builder34 = this.pushedCase_ == 35 ? ((AtomsProto$WakeupAlarmOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WakeupAlarmOccurred.parser(), extensionRegistryLite);
                                if (builder34 != null) {
                                    builder34.mergeFrom((AtomsProto$WakeupAlarmOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder34.buildPartial();
                                }
                                this.pushedCase_ = 35;
                            case 290:
                                AtomsProto$KernelWakeupReported.Builder builder35 = this.pushedCase_ == 36 ? ((AtomsProto$KernelWakeupReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$KernelWakeupReported.parser(), extensionRegistryLite);
                                if (builder35 != null) {
                                    builder35.mergeFrom((AtomsProto$KernelWakeupReported.Builder) this.pushed_);
                                    this.pushed_ = builder35.buildPartial();
                                }
                                this.pushedCase_ = 36;
                            case 298:
                                AtomsProto$WifiLockStateChanged.Builder builder36 = this.pushedCase_ == 37 ? ((AtomsProto$WifiLockStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiLockStateChanged.parser(), extensionRegistryLite);
                                if (builder36 != null) {
                                    builder36.mergeFrom((AtomsProto$WifiLockStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder36.buildPartial();
                                }
                                this.pushedCase_ = 37;
                            case 306:
                                AtomsProto$WifiSignalStrengthChanged.Builder builder37 = this.pushedCase_ == 38 ? ((AtomsProto$WifiSignalStrengthChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiSignalStrengthChanged.parser(), extensionRegistryLite);
                                if (builder37 != null) {
                                    builder37.mergeFrom((AtomsProto$WifiSignalStrengthChanged.Builder) this.pushed_);
                                    this.pushed_ = builder37.buildPartial();
                                }
                                this.pushedCase_ = 38;
                            case 314:
                                AtomsProto$WifiScanStateChanged.Builder builder38 = this.pushedCase_ == 39 ? ((AtomsProto$WifiScanStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiScanStateChanged.parser(), extensionRegistryLite);
                                if (builder38 != null) {
                                    builder38.mergeFrom((AtomsProto$WifiScanStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder38.buildPartial();
                                }
                                this.pushedCase_ = 39;
                            case 322:
                                AtomsProto$PhoneSignalStrengthChanged.Builder builder39 = this.pushedCase_ == 40 ? ((AtomsProto$PhoneSignalStrengthChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PhoneSignalStrengthChanged.parser(), extensionRegistryLite);
                                if (builder39 != null) {
                                    builder39.mergeFrom((AtomsProto$PhoneSignalStrengthChanged.Builder) this.pushed_);
                                    this.pushed_ = builder39.buildPartial();
                                }
                                this.pushedCase_ = 40;
                            case 330:
                                AtomsProto$SettingChanged.Builder builder40 = this.pushedCase_ == 41 ? ((AtomsProto$SettingChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SettingChanged.parser(), extensionRegistryLite);
                                if (builder40 != null) {
                                    builder40.mergeFrom((AtomsProto$SettingChanged.Builder) this.pushed_);
                                    this.pushed_ = builder40.buildPartial();
                                }
                                this.pushedCase_ = 41;
                            case 338:
                                AtomsProto$ActivityForegroundStateChanged.Builder builder41 = this.pushedCase_ == 42 ? ((AtomsProto$ActivityForegroundStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ActivityForegroundStateChanged.parser(), extensionRegistryLite);
                                if (builder41 != null) {
                                    builder41.mergeFrom((AtomsProto$ActivityForegroundStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder41.buildPartial();
                                }
                                this.pushedCase_ = 42;
                            case 346:
                                AtomsProto$IsolatedUidChanged.Builder builder42 = this.pushedCase_ == 43 ? ((AtomsProto$IsolatedUidChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$IsolatedUidChanged.parser(), extensionRegistryLite);
                                if (builder42 != null) {
                                    builder42.mergeFrom((AtomsProto$IsolatedUidChanged.Builder) this.pushed_);
                                    this.pushed_ = builder42.buildPartial();
                                }
                                this.pushedCase_ = 43;
                            case 354:
                                AtomsProto$PacketWakeupOccurred.Builder builder43 = this.pushedCase_ == 44 ? ((AtomsProto$PacketWakeupOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PacketWakeupOccurred.parser(), extensionRegistryLite);
                                if (builder43 != null) {
                                    builder43.mergeFrom((AtomsProto$PacketWakeupOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder43.buildPartial();
                                }
                                this.pushedCase_ = 44;
                            case 362:
                                AtomsProto$WallClockTimeShifted.Builder builder44 = this.pushedCase_ == 45 ? ((AtomsProto$WallClockTimeShifted) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WallClockTimeShifted.parser(), extensionRegistryLite);
                                if (builder44 != null) {
                                    builder44.mergeFrom((AtomsProto$WallClockTimeShifted.Builder) this.pushed_);
                                    this.pushed_ = builder44.buildPartial();
                                }
                                this.pushedCase_ = 45;
                            case 370:
                                AtomsProto$AnomalyDetected.Builder builder45 = this.pushedCase_ == 46 ? ((AtomsProto$AnomalyDetected) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AnomalyDetected.parser(), extensionRegistryLite);
                                if (builder45 != null) {
                                    builder45.mergeFrom((AtomsProto$AnomalyDetected.Builder) this.pushed_);
                                    this.pushed_ = builder45.buildPartial();
                                }
                                this.pushedCase_ = 46;
                            case 378:
                                AtomsProto$AppBreadcrumbReported.Builder builder46 = this.pushedCase_ == 47 ? ((AtomsProto$AppBreadcrumbReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppBreadcrumbReported.parser(), extensionRegistryLite);
                                if (builder46 != null) {
                                    builder46.mergeFrom((AtomsProto$AppBreadcrumbReported.Builder) this.pushed_);
                                    this.pushed_ = builder46.buildPartial();
                                }
                                this.pushedCase_ = 47;
                            case 386:
                                AtomsProto$AppStartOccurred.Builder builder47 = this.pushedCase_ == 48 ? ((AtomsProto$AppStartOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppStartOccurred.parser(), extensionRegistryLite);
                                if (builder47 != null) {
                                    builder47.mergeFrom((AtomsProto$AppStartOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder47.buildPartial();
                                }
                                this.pushedCase_ = 48;
                            case 394:
                                AtomsProto$AppStartCanceled.Builder builder48 = this.pushedCase_ == 49 ? ((AtomsProto$AppStartCanceled) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppStartCanceled.parser(), extensionRegistryLite);
                                if (builder48 != null) {
                                    builder48.mergeFrom((AtomsProto$AppStartCanceled.Builder) this.pushed_);
                                    this.pushed_ = builder48.buildPartial();
                                }
                                this.pushedCase_ = 49;
                            case 402:
                                AtomsProto$AppStartFullyDrawn.Builder builder49 = this.pushedCase_ == 50 ? ((AtomsProto$AppStartFullyDrawn) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppStartFullyDrawn.parser(), extensionRegistryLite);
                                if (builder49 != null) {
                                    builder49.mergeFrom((AtomsProto$AppStartFullyDrawn.Builder) this.pushed_);
                                    this.pushed_ = builder49.buildPartial();
                                }
                                this.pushedCase_ = 50;
                            case 410:
                                AtomsProto$LmkKillOccurred.Builder builder50 = this.pushedCase_ == 51 ? ((AtomsProto$LmkKillOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LmkKillOccurred.parser(), extensionRegistryLite);
                                if (builder50 != null) {
                                    builder50.mergeFrom((AtomsProto$LmkKillOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder50.buildPartial();
                                }
                                this.pushedCase_ = 51;
                            case 418:
                                AtomsProto$PictureInPictureStateChanged.Builder builder51 = this.pushedCase_ == 52 ? ((AtomsProto$PictureInPictureStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PictureInPictureStateChanged.parser(), extensionRegistryLite);
                                if (builder51 != null) {
                                    builder51.mergeFrom((AtomsProto$PictureInPictureStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder51.buildPartial();
                                }
                                this.pushedCase_ = 52;
                            case 426:
                                AtomsProto$WifiMulticastLockStateChanged.Builder builder52 = this.pushedCase_ == 53 ? ((AtomsProto$WifiMulticastLockStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiMulticastLockStateChanged.parser(), extensionRegistryLite);
                                if (builder52 != null) {
                                    builder52.mergeFrom((AtomsProto$WifiMulticastLockStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder52.buildPartial();
                                }
                                this.pushedCase_ = 53;
                            case 434:
                                AtomsProto$LmkStateChanged.Builder builder53 = this.pushedCase_ == 54 ? ((AtomsProto$LmkStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LmkStateChanged.parser(), extensionRegistryLite);
                                if (builder53 != null) {
                                    builder53.mergeFrom((AtomsProto$LmkStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder53.buildPartial();
                                }
                                this.pushedCase_ = 54;
                            case 442:
                                AtomsProto$AppStartMemoryStateCaptured.Builder builder54 = this.pushedCase_ == 55 ? ((AtomsProto$AppStartMemoryStateCaptured) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppStartMemoryStateCaptured.parser(), extensionRegistryLite);
                                if (builder54 != null) {
                                    builder54.mergeFrom((AtomsProto$AppStartMemoryStateCaptured.Builder) this.pushed_);
                                    this.pushed_ = builder54.buildPartial();
                                }
                                this.pushedCase_ = 55;
                            case 450:
                                AtomsProto$ShutdownSequenceReported.Builder builder55 = this.pushedCase_ == 56 ? ((AtomsProto$ShutdownSequenceReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ShutdownSequenceReported.parser(), extensionRegistryLite);
                                if (builder55 != null) {
                                    builder55.mergeFrom((AtomsProto$ShutdownSequenceReported.Builder) this.pushed_);
                                    this.pushed_ = builder55.buildPartial();
                                }
                                this.pushedCase_ = 56;
                            case 458:
                                AtomsProto$BootSequenceReported.Builder builder56 = this.pushedCase_ == 57 ? ((AtomsProto$BootSequenceReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BootSequenceReported.parser(), extensionRegistryLite);
                                if (builder56 != null) {
                                    builder56.mergeFrom((AtomsProto$BootSequenceReported.Builder) this.pushed_);
                                    this.pushed_ = builder56.buildPartial();
                                }
                                this.pushedCase_ = 57;
                            case 466:
                                AtomsProto$DaveyOccurred.Builder builder57 = this.pushedCase_ == 58 ? ((AtomsProto$DaveyOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DaveyOccurred.parser(), extensionRegistryLite);
                                if (builder57 != null) {
                                    builder57.mergeFrom((AtomsProto$DaveyOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder57.buildPartial();
                                }
                                this.pushedCase_ = 58;
                            case 474:
                                AtomsProto$OverlayStateChanged.Builder builder58 = this.pushedCase_ == 59 ? ((AtomsProto$OverlayStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$OverlayStateChanged.parser(), extensionRegistryLite);
                                if (builder58 != null) {
                                    builder58.mergeFrom((AtomsProto$OverlayStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder58.buildPartial();
                                }
                                this.pushedCase_ = 59;
                            case 482:
                                AtomsProto$ForegroundServiceStateChanged.Builder builder59 = this.pushedCase_ == 60 ? ((AtomsProto$ForegroundServiceStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ForegroundServiceStateChanged.parser(), extensionRegistryLite);
                                if (builder59 != null) {
                                    builder59.mergeFrom((AtomsProto$ForegroundServiceStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder59.buildPartial();
                                }
                                this.pushedCase_ = 60;
                            case 490:
                                AtomsProto$CallStateChanged.Builder builder60 = this.pushedCase_ == 61 ? ((AtomsProto$CallStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$CallStateChanged.parser(), extensionRegistryLite);
                                if (builder60 != null) {
                                    builder60.mergeFrom((AtomsProto$CallStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder60.buildPartial();
                                }
                                this.pushedCase_ = 61;
                            case 498:
                                AtomsProto$KeyguardStateChanged.Builder builder61 = this.pushedCase_ == 62 ? ((AtomsProto$KeyguardStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$KeyguardStateChanged.parser(), extensionRegistryLite);
                                if (builder61 != null) {
                                    builder61.mergeFrom((AtomsProto$KeyguardStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder61.buildPartial();
                                }
                                this.pushedCase_ = 62;
                            case 506:
                                AtomsProto$KeyguardBouncerStateChanged.Builder builder62 = this.pushedCase_ == 63 ? ((AtomsProto$KeyguardBouncerStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$KeyguardBouncerStateChanged.parser(), extensionRegistryLite);
                                if (builder62 != null) {
                                    builder62.mergeFrom((AtomsProto$KeyguardBouncerStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder62.buildPartial();
                                }
                                this.pushedCase_ = 63;
                            case 514:
                                AtomsProto$KeyguardBouncerPasswordEntered.Builder builder63 = this.pushedCase_ == 64 ? ((AtomsProto$KeyguardBouncerPasswordEntered) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$KeyguardBouncerPasswordEntered.parser(), extensionRegistryLite);
                                if (builder63 != null) {
                                    builder63.mergeFrom((AtomsProto$KeyguardBouncerPasswordEntered.Builder) this.pushed_);
                                    this.pushed_ = builder63.buildPartial();
                                }
                                this.pushedCase_ = 64;
                            case 522:
                                AtomsProto$AppDied.Builder builder64 = this.pushedCase_ == 65 ? ((AtomsProto$AppDied) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppDied.parser(), extensionRegistryLite);
                                if (builder64 != null) {
                                    builder64.mergeFrom((AtomsProto$AppDied.Builder) this.pushed_);
                                    this.pushed_ = builder64.buildPartial();
                                }
                                this.pushedCase_ = 65;
                            case 530:
                                AtomsProto$ResourceConfigurationChanged.Builder builder65 = this.pushedCase_ == 66 ? ((AtomsProto$ResourceConfigurationChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ResourceConfigurationChanged.parser(), extensionRegistryLite);
                                if (builder65 != null) {
                                    builder65.mergeFrom((AtomsProto$ResourceConfigurationChanged.Builder) this.pushed_);
                                    this.pushed_ = builder65.buildPartial();
                                }
                                this.pushedCase_ = 66;
                            case 538:
                                AtomsProto$BluetoothEnabledStateChanged.Builder builder66 = this.pushedCase_ == 67 ? ((AtomsProto$BluetoothEnabledStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothEnabledStateChanged.parser(), extensionRegistryLite);
                                if (builder66 != null) {
                                    builder66.mergeFrom((AtomsProto$BluetoothEnabledStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder66.buildPartial();
                                }
                                this.pushedCase_ = 67;
                            case 546:
                                AtomsProto$BluetoothConnectionStateChanged.Builder builder67 = this.pushedCase_ == 68 ? ((AtomsProto$BluetoothConnectionStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothConnectionStateChanged.parser(), extensionRegistryLite);
                                if (builder67 != null) {
                                    builder67.mergeFrom((AtomsProto$BluetoothConnectionStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder67.buildPartial();
                                }
                                this.pushedCase_ = 68;
                            case 554:
                                AtomsProto$GpsSignalQualityChanged.Builder builder68 = this.pushedCase_ == 69 ? ((AtomsProto$GpsSignalQualityChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GpsSignalQualityChanged.parser(), extensionRegistryLite);
                                if (builder68 != null) {
                                    builder68.mergeFrom((AtomsProto$GpsSignalQualityChanged.Builder) this.pushed_);
                                    this.pushed_ = builder68.buildPartial();
                                }
                                this.pushedCase_ = 69;
                            case 562:
                                AtomsProto$UsbConnectorStateChanged.Builder builder69 = this.pushedCase_ == 70 ? ((AtomsProto$UsbConnectorStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$UsbConnectorStateChanged.parser(), extensionRegistryLite);
                                if (builder69 != null) {
                                    builder69.mergeFrom((AtomsProto$UsbConnectorStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder69.buildPartial();
                                }
                                this.pushedCase_ = 70;
                            case 570:
                                AtomsProto$SpeakerImpedanceReported.Builder builder70 = this.pushedCase_ == 71 ? ((AtomsProto$SpeakerImpedanceReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SpeakerImpedanceReported.parser(), extensionRegistryLite);
                                if (builder70 != null) {
                                    builder70.mergeFrom((AtomsProto$SpeakerImpedanceReported.Builder) this.pushed_);
                                    this.pushed_ = builder70.buildPartial();
                                }
                                this.pushedCase_ = 71;
                            case 578:
                                AtomsProto$HardwareFailed.Builder builder71 = this.pushedCase_ == 72 ? ((AtomsProto$HardwareFailed) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$HardwareFailed.parser(), extensionRegistryLite);
                                if (builder71 != null) {
                                    builder71.mergeFrom((AtomsProto$HardwareFailed.Builder) this.pushed_);
                                    this.pushed_ = builder71.buildPartial();
                                }
                                this.pushedCase_ = 72;
                            case 586:
                                AtomsProto$PhysicalDropDetected.Builder builder72 = this.pushedCase_ == 73 ? ((AtomsProto$PhysicalDropDetected) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PhysicalDropDetected.parser(), extensionRegistryLite);
                                if (builder72 != null) {
                                    builder72.mergeFrom((AtomsProto$PhysicalDropDetected.Builder) this.pushed_);
                                    this.pushed_ = builder72.buildPartial();
                                }
                                this.pushedCase_ = 73;
                            case 594:
                                AtomsProto$ChargeCyclesReported.Builder builder73 = this.pushedCase_ == 74 ? ((AtomsProto$ChargeCyclesReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ChargeCyclesReported.parser(), extensionRegistryLite);
                                if (builder73 != null) {
                                    builder73.mergeFrom((AtomsProto$ChargeCyclesReported.Builder) this.pushed_);
                                    this.pushed_ = builder73.buildPartial();
                                }
                                this.pushedCase_ = 74;
                            case 602:
                                AtomsProto$MobileConnectionStateChanged.Builder builder74 = this.pushedCase_ == 75 ? ((AtomsProto$MobileConnectionStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MobileConnectionStateChanged.parser(), extensionRegistryLite);
                                if (builder74 != null) {
                                    builder74.mergeFrom((AtomsProto$MobileConnectionStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder74.buildPartial();
                                }
                                this.pushedCase_ = 75;
                            case 610:
                                AtomsProto$MobileRadioTechnologyChanged.Builder builder75 = this.pushedCase_ == 76 ? ((AtomsProto$MobileRadioTechnologyChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MobileRadioTechnologyChanged.parser(), extensionRegistryLite);
                                if (builder75 != null) {
                                    builder75.mergeFrom((AtomsProto$MobileRadioTechnologyChanged.Builder) this.pushed_);
                                    this.pushed_ = builder75.buildPartial();
                                }
                                this.pushedCase_ = 76;
                            case 618:
                                AtomsProto$UsbDeviceAttached.Builder builder76 = this.pushedCase_ == 77 ? ((AtomsProto$UsbDeviceAttached) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$UsbDeviceAttached.parser(), extensionRegistryLite);
                                if (builder76 != null) {
                                    builder76.mergeFrom((AtomsProto$UsbDeviceAttached.Builder) this.pushed_);
                                    this.pushed_ = builder76.buildPartial();
                                }
                                this.pushedCase_ = 77;
                            case 626:
                                AtomsProto$AppCrashOccurred.Builder builder77 = this.pushedCase_ == 78 ? ((AtomsProto$AppCrashOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppCrashOccurred.parser(), extensionRegistryLite);
                                if (builder77 != null) {
                                    builder77.mergeFrom((AtomsProto$AppCrashOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder77.buildPartial();
                                }
                                this.pushedCase_ = 78;
                            case 634:
                                AtomsProto$ANROccurred.Builder builder78 = this.pushedCase_ == 79 ? ((AtomsProto$ANROccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ANROccurred.parser(), extensionRegistryLite);
                                if (builder78 != null) {
                                    builder78.mergeFrom((AtomsProto$ANROccurred.Builder) this.pushed_);
                                    this.pushed_ = builder78.buildPartial();
                                }
                                this.pushedCase_ = 79;
                            case 642:
                                AtomsProto$WTFOccurred.Builder builder79 = this.pushedCase_ == 80 ? ((AtomsProto$WTFOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WTFOccurred.parser(), extensionRegistryLite);
                                if (builder79 != null) {
                                    builder79.mergeFrom((AtomsProto$WTFOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder79.buildPartial();
                                }
                                this.pushedCase_ = 80;
                            case 650:
                                AtomsProto$LowMemReported.Builder builder80 = this.pushedCase_ == 81 ? ((AtomsProto$LowMemReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LowMemReported.parser(), extensionRegistryLite);
                                if (builder80 != null) {
                                    builder80.mergeFrom((AtomsProto$LowMemReported.Builder) this.pushed_);
                                    this.pushed_ = builder80.buildPartial();
                                }
                                this.pushedCase_ = 81;
                            case 658:
                                AtomsProto$GenericAtom.Builder builder81 = this.pushedCase_ == 82 ? ((AtomsProto$GenericAtom) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GenericAtom.parser(), extensionRegistryLite);
                                if (builder81 != null) {
                                    builder81.mergeFrom((AtomsProto$GenericAtom.Builder) this.pushed_);
                                    this.pushed_ = builder81.buildPartial();
                                }
                                this.pushedCase_ = 82;
                            case 666:
                                AtomsProto$KeyValuePairsAtom.Builder builder82 = this.pushedCase_ == 83 ? ((AtomsProto$KeyValuePairsAtom) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$KeyValuePairsAtom.parser(), extensionRegistryLite);
                                if (builder82 != null) {
                                    builder82.mergeFrom((AtomsProto$KeyValuePairsAtom.Builder) this.pushed_);
                                    this.pushed_ = builder82.buildPartial();
                                }
                                this.pushedCase_ = 83;
                            case 674:
                                AtomsProto$VibratorStateChanged.Builder builder83 = this.pushedCase_ == 84 ? ((AtomsProto$VibratorStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$VibratorStateChanged.parser(), extensionRegistryLite);
                                if (builder83 != null) {
                                    builder83.mergeFrom((AtomsProto$VibratorStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder83.buildPartial();
                                }
                                this.pushedCase_ = 84;
                            case 682:
                                AtomsProto$DeferredJobStatsReported.Builder builder84 = this.pushedCase_ == 85 ? ((AtomsProto$DeferredJobStatsReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DeferredJobStatsReported.parser(), extensionRegistryLite);
                                if (builder84 != null) {
                                    builder84.mergeFrom((AtomsProto$DeferredJobStatsReported.Builder) this.pushed_);
                                    this.pushed_ = builder84.buildPartial();
                                }
                                this.pushedCase_ = 85;
                            case 690:
                                AtomsProto$ThermalThrottlingStateChanged.Builder builder85 = this.pushedCase_ == 86 ? ((AtomsProto$ThermalThrottlingStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ThermalThrottlingStateChanged.parser(), extensionRegistryLite);
                                if (builder85 != null) {
                                    builder85.mergeFrom((AtomsProto$ThermalThrottlingStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder85.buildPartial();
                                }
                                this.pushedCase_ = 86;
                            case 698:
                                AtomsProto$BiometricAcquired.Builder builder86 = this.pushedCase_ == 87 ? ((AtomsProto$BiometricAcquired) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BiometricAcquired.parser(), extensionRegistryLite);
                                if (builder86 != null) {
                                    builder86.mergeFrom((AtomsProto$BiometricAcquired.Builder) this.pushed_);
                                    this.pushed_ = builder86.buildPartial();
                                }
                                this.pushedCase_ = 87;
                            case 706:
                                AtomsProto$BiometricAuthenticated.Builder builder87 = this.pushedCase_ == 88 ? ((AtomsProto$BiometricAuthenticated) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BiometricAuthenticated.parser(), extensionRegistryLite);
                                if (builder87 != null) {
                                    builder87.mergeFrom((AtomsProto$BiometricAuthenticated.Builder) this.pushed_);
                                    this.pushed_ = builder87.buildPartial();
                                }
                                this.pushedCase_ = 88;
                            case 714:
                                AtomsProto$BiometricErrorOccurred.Builder builder88 = this.pushedCase_ == 89 ? ((AtomsProto$BiometricErrorOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BiometricErrorOccurred.parser(), extensionRegistryLite);
                                if (builder88 != null) {
                                    builder88.mergeFrom((AtomsProto$BiometricErrorOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder88.buildPartial();
                                }
                                this.pushedCase_ = 89;
                            case 730:
                                AtomsProto$BatteryHealthSnapshot.Builder builder89 = this.pushedCase_ == 91 ? ((AtomsProto$BatteryHealthSnapshot) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BatteryHealthSnapshot.parser(), extensionRegistryLite);
                                if (builder89 != null) {
                                    builder89.mergeFrom((AtomsProto$BatteryHealthSnapshot.Builder) this.pushed_);
                                    this.pushed_ = builder89.buildPartial();
                                }
                                this.pushedCase_ = 91;
                            case 738:
                                AtomsProto$SlowIo.Builder builder90 = this.pushedCase_ == 92 ? ((AtomsProto$SlowIo) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SlowIo.parser(), extensionRegistryLite);
                                if (builder90 != null) {
                                    builder90.mergeFrom((AtomsProto$SlowIo.Builder) this.pushed_);
                                    this.pushed_ = builder90.buildPartial();
                                }
                                this.pushedCase_ = 92;
                            case 746:
                                AtomsProto$BatteryCausedShutdown.Builder builder91 = this.pushedCase_ == 93 ? ((AtomsProto$BatteryCausedShutdown) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BatteryCausedShutdown.parser(), extensionRegistryLite);
                                if (builder91 != null) {
                                    builder91.mergeFrom((AtomsProto$BatteryCausedShutdown.Builder) this.pushed_);
                                    this.pushed_ = builder91.buildPartial();
                                }
                                this.pushedCase_ = 93;
                            case 754:
                                AtomsProto$PhoneServiceStateChanged.Builder builder92 = this.pushedCase_ == 94 ? ((AtomsProto$PhoneServiceStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PhoneServiceStateChanged.parser(), extensionRegistryLite);
                                if (builder92 != null) {
                                    builder92.mergeFrom((AtomsProto$PhoneServiceStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder92.buildPartial();
                                }
                                this.pushedCase_ = 94;
                            case 762:
                                AtomsProto$PhoneStateChanged.Builder builder93 = this.pushedCase_ == 95 ? ((AtomsProto$PhoneStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PhoneStateChanged.parser(), extensionRegistryLite);
                                if (builder93 != null) {
                                    builder93.mergeFrom((AtomsProto$PhoneStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder93.buildPartial();
                                }
                                this.pushedCase_ = 95;
                            case 770:
                                AtomsProto$UserRestrictionChanged.Builder builder94 = this.pushedCase_ == 96 ? ((AtomsProto$UserRestrictionChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$UserRestrictionChanged.parser(), extensionRegistryLite);
                                if (builder94 != null) {
                                    builder94.mergeFrom((AtomsProto$UserRestrictionChanged.Builder) this.pushed_);
                                    this.pushed_ = builder94.buildPartial();
                                }
                                this.pushedCase_ = 96;
                            case 778:
                                AtomsProto$SettingsUIChanged.Builder builder95 = this.pushedCase_ == 97 ? ((AtomsProto$SettingsUIChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SettingsUIChanged.parser(), extensionRegistryLite);
                                if (builder95 != null) {
                                    builder95.mergeFrom((AtomsProto$SettingsUIChanged.Builder) this.pushed_);
                                    this.pushed_ = builder95.buildPartial();
                                }
                                this.pushedCase_ = 97;
                            case 786:
                                AtomsProto$ConnectivityStateChanged.Builder builder96 = this.pushedCase_ == 98 ? ((AtomsProto$ConnectivityStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ConnectivityStateChanged.parser(), extensionRegistryLite);
                                if (builder96 != null) {
                                    builder96.mergeFrom((AtomsProto$ConnectivityStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder96.buildPartial();
                                }
                                this.pushedCase_ = 98;
                            case 794:
                                AtomsProto$ServiceStateChanged.Builder builder97 = this.pushedCase_ == 99 ? ((AtomsProto$ServiceStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ServiceStateChanged.parser(), extensionRegistryLite);
                                if (builder97 != null) {
                                    builder97.mergeFrom((AtomsProto$ServiceStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder97.buildPartial();
                                }
                                this.pushedCase_ = 99;
                            case 802:
                                AtomsProto$ServiceLaunchReported.Builder builder98 = this.pushedCase_ == 100 ? ((AtomsProto$ServiceLaunchReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ServiceLaunchReported.parser(), extensionRegistryLite);
                                if (builder98 != null) {
                                    builder98.mergeFrom((AtomsProto$ServiceLaunchReported.Builder) this.pushed_);
                                    this.pushed_ = builder98.buildPartial();
                                }
                                this.pushedCase_ = 100;
                            case 810:
                                AtomsProto$FlagFlipUpdateOccurred.Builder builder99 = this.pushedCase_ == 101 ? ((AtomsProto$FlagFlipUpdateOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$FlagFlipUpdateOccurred.parser(), extensionRegistryLite);
                                if (builder99 != null) {
                                    builder99.mergeFrom((AtomsProto$FlagFlipUpdateOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder99.buildPartial();
                                }
                                this.pushedCase_ = 101;
                            case 818:
                                AtomsProto$BinaryPushStateChanged.Builder builder100 = this.pushedCase_ == 102 ? ((AtomsProto$BinaryPushStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BinaryPushStateChanged.parser(), extensionRegistryLite);
                                if (builder100 != null) {
                                    builder100.mergeFrom((AtomsProto$BinaryPushStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder100.buildPartial();
                                }
                                this.pushedCase_ = 102;
                            case 826:
                                AtomsProto$DevicePolicyEvent.Builder builder101 = this.pushedCase_ == 103 ? ((AtomsProto$DevicePolicyEvent) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DevicePolicyEvent.parser(), extensionRegistryLite);
                                if (builder101 != null) {
                                    builder101.mergeFrom((AtomsProto$DevicePolicyEvent.Builder) this.pushed_);
                                    this.pushed_ = builder101.buildPartial();
                                }
                                this.pushedCase_ = 103;
                            case 834:
                                AtomsProto$DocsUIFileOperationCanceledReported.Builder builder102 = this.pushedCase_ == 104 ? ((AtomsProto$DocsUIFileOperationCanceledReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIFileOperationCanceledReported.parser(), extensionRegistryLite);
                                if (builder102 != null) {
                                    builder102.mergeFrom((AtomsProto$DocsUIFileOperationCanceledReported.Builder) this.pushed_);
                                    this.pushed_ = builder102.buildPartial();
                                }
                                this.pushedCase_ = 104;
                            case 842:
                                AtomsProto$DocsUIFileOperationCopyMoveModeReported.Builder builder103 = this.pushedCase_ == 105 ? ((AtomsProto$DocsUIFileOperationCopyMoveModeReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIFileOperationCopyMoveModeReported.parser(), extensionRegistryLite);
                                if (builder103 != null) {
                                    builder103.mergeFrom((AtomsProto$DocsUIFileOperationCopyMoveModeReported.Builder) this.pushed_);
                                    this.pushed_ = builder103.buildPartial();
                                }
                                this.pushedCase_ = 105;
                            case 850:
                                AtomsProto$DocsUIFileOperationFailureReported.Builder builder104 = this.pushedCase_ == 106 ? ((AtomsProto$DocsUIFileOperationFailureReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIFileOperationFailureReported.parser(), extensionRegistryLite);
                                if (builder104 != null) {
                                    builder104.mergeFrom((AtomsProto$DocsUIFileOperationFailureReported.Builder) this.pushed_);
                                    this.pushed_ = builder104.buildPartial();
                                }
                                this.pushedCase_ = 106;
                            case 858:
                                AtomsProto$DocsUIFileOperationReported.Builder builder105 = this.pushedCase_ == 107 ? ((AtomsProto$DocsUIFileOperationReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIFileOperationReported.parser(), extensionRegistryLite);
                                if (builder105 != null) {
                                    builder105.mergeFrom((AtomsProto$DocsUIFileOperationReported.Builder) this.pushed_);
                                    this.pushed_ = builder105.buildPartial();
                                }
                                this.pushedCase_ = 107;
                            case 866:
                                AtomsProto$DocsUIInvalidScopedAccessRequestReported.Builder builder106 = this.pushedCase_ == 108 ? ((AtomsProto$DocsUIInvalidScopedAccessRequestReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIInvalidScopedAccessRequestReported.parser(), extensionRegistryLite);
                                if (builder106 != null) {
                                    builder106.mergeFrom((AtomsProto$DocsUIInvalidScopedAccessRequestReported.Builder) this.pushed_);
                                    this.pushed_ = builder106.buildPartial();
                                }
                                this.pushedCase_ = 108;
                            case 874:
                                AtomsProto$DocsUILaunchReported.Builder builder107 = this.pushedCase_ == 109 ? ((AtomsProto$DocsUILaunchReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUILaunchReported.parser(), extensionRegistryLite);
                                if (builder107 != null) {
                                    builder107.mergeFrom((AtomsProto$DocsUILaunchReported.Builder) this.pushed_);
                                    this.pushed_ = builder107.buildPartial();
                                }
                                this.pushedCase_ = 109;
                            case 882:
                                AtomsProto$DocsUIRootVisitedReported.Builder builder108 = this.pushedCase_ == 110 ? ((AtomsProto$DocsUIRootVisitedReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIRootVisitedReported.parser(), extensionRegistryLite);
                                if (builder108 != null) {
                                    builder108.mergeFrom((AtomsProto$DocsUIRootVisitedReported.Builder) this.pushed_);
                                    this.pushed_ = builder108.buildPartial();
                                }
                                this.pushedCase_ = 110;
                            case 890:
                                AtomsProto$DocsUIStartupMsReported.Builder builder109 = this.pushedCase_ == 111 ? ((AtomsProto$DocsUIStartupMsReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIStartupMsReported.parser(), extensionRegistryLite);
                                if (builder109 != null) {
                                    builder109.mergeFrom((AtomsProto$DocsUIStartupMsReported.Builder) this.pushed_);
                                    this.pushed_ = builder109.buildPartial();
                                }
                                this.pushedCase_ = 111;
                            case 898:
                                AtomsProto$DocsUIUserActionReported.Builder builder110 = this.pushedCase_ == 112 ? ((AtomsProto$DocsUIUserActionReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIUserActionReported.parser(), extensionRegistryLite);
                                if (builder110 != null) {
                                    builder110.mergeFrom((AtomsProto$DocsUIUserActionReported.Builder) this.pushed_);
                                    this.pushed_ = builder110.buildPartial();
                                }
                                this.pushedCase_ = 112;
                            case 906:
                                AtomsProto$WifiEnabledStateChanged.Builder builder111 = this.pushedCase_ == 113 ? ((AtomsProto$WifiEnabledStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiEnabledStateChanged.parser(), extensionRegistryLite);
                                if (builder111 != null) {
                                    builder111.mergeFrom((AtomsProto$WifiEnabledStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder111.buildPartial();
                                }
                                this.pushedCase_ = 113;
                            case 914:
                                AtomsProto$WifiRunningStateChanged.Builder builder112 = this.pushedCase_ == 114 ? ((AtomsProto$WifiRunningStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WifiRunningStateChanged.parser(), extensionRegistryLite);
                                if (builder112 != null) {
                                    builder112.mergeFrom((AtomsProto$WifiRunningStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder112.buildPartial();
                                }
                                this.pushedCase_ = 114;
                            case 922:
                                AtomsProto$AppCompacted.Builder builder113 = this.pushedCase_ == 115 ? ((AtomsProto$AppCompacted) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppCompacted.parser(), extensionRegistryLite);
                                if (builder113 != null) {
                                    builder113.mergeFrom((AtomsProto$AppCompacted.Builder) this.pushed_);
                                    this.pushed_ = builder113.buildPartial();
                                }
                                this.pushedCase_ = 115;
                            case 930:
                                AtomsProto$NetworkDnsEventReported.Builder builder114 = this.pushedCase_ == 116 ? ((AtomsProto$NetworkDnsEventReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NetworkDnsEventReported.parser(), extensionRegistryLite);
                                if (builder114 != null) {
                                    builder114.mergeFrom((AtomsProto$NetworkDnsEventReported.Builder) this.pushed_);
                                    this.pushed_ = builder114.buildPartial();
                                }
                                this.pushedCase_ = 116;
                            case 938:
                                AtomsProto$DocsUIPickerLaunchedFromReported.Builder builder115 = this.pushedCase_ == 117 ? ((AtomsProto$DocsUIPickerLaunchedFromReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIPickerLaunchedFromReported.parser(), extensionRegistryLite);
                                if (builder115 != null) {
                                    builder115.mergeFrom((AtomsProto$DocsUIPickerLaunchedFromReported.Builder) this.pushed_);
                                    this.pushed_ = builder115.buildPartial();
                                }
                                this.pushedCase_ = 117;
                            case 946:
                                AtomsProto$DocsUIPickResultReported.Builder builder116 = this.pushedCase_ == 118 ? ((AtomsProto$DocsUIPickResultReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUIPickResultReported.parser(), extensionRegistryLite);
                                if (builder116 != null) {
                                    builder116.mergeFrom((AtomsProto$DocsUIPickResultReported.Builder) this.pushed_);
                                    this.pushed_ = builder116.buildPartial();
                                }
                                this.pushedCase_ = 118;
                            case 954:
                                AtomsProto$DocsUISearchModeReported.Builder builder117 = this.pushedCase_ == 119 ? ((AtomsProto$DocsUISearchModeReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUISearchModeReported.parser(), extensionRegistryLite);
                                if (builder117 != null) {
                                    builder117.mergeFrom((AtomsProto$DocsUISearchModeReported.Builder) this.pushed_);
                                    this.pushed_ = builder117.buildPartial();
                                }
                                this.pushedCase_ = 119;
                            case 962:
                                AtomsProto$DocsUISearchTypeReported.Builder builder118 = this.pushedCase_ == 120 ? ((AtomsProto$DocsUISearchTypeReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DocsUISearchTypeReported.parser(), extensionRegistryLite);
                                if (builder118 != null) {
                                    builder118.mergeFrom((AtomsProto$DocsUISearchTypeReported.Builder) this.pushed_);
                                    this.pushed_ = builder118.buildPartial();
                                }
                                this.pushedCase_ = 120;
                            case 970:
                                AtomsProto$DataStallEvent.Builder builder119 = this.pushedCase_ == 121 ? ((AtomsProto$DataStallEvent) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DataStallEvent.parser(), extensionRegistryLite);
                                if (builder119 != null) {
                                    builder119.mergeFrom((AtomsProto$DataStallEvent.Builder) this.pushed_);
                                    this.pushed_ = builder119.buildPartial();
                                }
                                this.pushedCase_ = 121;
                            case 978:
                                AtomsProto$RescuePartyResetReported.Builder builder120 = this.pushedCase_ == 122 ? ((AtomsProto$RescuePartyResetReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$RescuePartyResetReported.parser(), extensionRegistryLite);
                                if (builder120 != null) {
                                    builder120.mergeFrom((AtomsProto$RescuePartyResetReported.Builder) this.pushed_);
                                    this.pushed_ = builder120.buildPartial();
                                }
                                this.pushedCase_ = 122;
                            case 986:
                                AtomsProto$SignedConfigReported.Builder builder121 = this.pushedCase_ == 123 ? ((AtomsProto$SignedConfigReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SignedConfigReported.parser(), extensionRegistryLite);
                                if (builder121 != null) {
                                    builder121.mergeFrom((AtomsProto$SignedConfigReported.Builder) this.pushed_);
                                    this.pushed_ = builder121.buildPartial();
                                }
                                this.pushedCase_ = 123;
                            case 994:
                                AtomsProto$GnssNiEventReported.Builder builder122 = this.pushedCase_ == 124 ? ((AtomsProto$GnssNiEventReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GnssNiEventReported.parser(), extensionRegistryLite);
                                if (builder122 != null) {
                                    builder122.mergeFrom((AtomsProto$GnssNiEventReported.Builder) this.pushed_);
                                    this.pushed_ = builder122.buildPartial();
                                }
                                this.pushedCase_ = 124;
                            case 1002:
                                AtomsProto$BluetoothLinkLayerConnectionEvent.Builder builder123 = this.pushedCase_ == 125 ? ((AtomsProto$BluetoothLinkLayerConnectionEvent) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothLinkLayerConnectionEvent.parser(), extensionRegistryLite);
                                if (builder123 != null) {
                                    builder123.mergeFrom((AtomsProto$BluetoothLinkLayerConnectionEvent.Builder) this.pushed_);
                                    this.pushed_ = builder123.buildPartial();
                                }
                                this.pushedCase_ = 125;
                            case 1010:
                                AtomsProto$BluetoothAclConnectionStateChanged.Builder builder124 = this.pushedCase_ == 126 ? ((AtomsProto$BluetoothAclConnectionStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothAclConnectionStateChanged.parser(), extensionRegistryLite);
                                if (builder124 != null) {
                                    builder124.mergeFrom((AtomsProto$BluetoothAclConnectionStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder124.buildPartial();
                                }
                                this.pushedCase_ = 126;
                            case 1018:
                                AtomsProto$BluetoothScoConnectionStateChanged.Builder builder125 = this.pushedCase_ == 127 ? ((AtomsProto$BluetoothScoConnectionStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothScoConnectionStateChanged.parser(), extensionRegistryLite);
                                if (builder125 != null) {
                                    builder125.mergeFrom((AtomsProto$BluetoothScoConnectionStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder125.buildPartial();
                                }
                                this.pushedCase_ = 127;
                            case 1026:
                                AtomsProto$AppDowngraded.Builder builder126 = this.pushedCase_ == 128 ? ((AtomsProto$AppDowngraded) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppDowngraded.parser(), extensionRegistryLite);
                                if (builder126 != null) {
                                    builder126.mergeFrom((AtomsProto$AppDowngraded.Builder) this.pushed_);
                                    this.pushed_ = builder126.buildPartial();
                                }
                                this.pushedCase_ = 128;
                            case 1034:
                                AtomsProto$AppOptimizedAfterDowngraded.Builder builder127 = this.pushedCase_ == 129 ? ((AtomsProto$AppOptimizedAfterDowngraded) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppOptimizedAfterDowngraded.parser(), extensionRegistryLite);
                                if (builder127 != null) {
                                    builder127.mergeFrom((AtomsProto$AppOptimizedAfterDowngraded.Builder) this.pushed_);
                                    this.pushed_ = builder127.buildPartial();
                                }
                                this.pushedCase_ = 129;
                            case 1042:
                                AtomsProto$LowStorageStateChanged.Builder builder128 = this.pushedCase_ == 130 ? ((AtomsProto$LowStorageStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LowStorageStateChanged.parser(), extensionRegistryLite);
                                if (builder128 != null) {
                                    builder128.mergeFrom((AtomsProto$LowStorageStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder128.buildPartial();
                                }
                                this.pushedCase_ = 130;
                            case 1050:
                                AtomsProto$GnssNfwNotificationReported.Builder builder129 = this.pushedCase_ == 131 ? ((AtomsProto$GnssNfwNotificationReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GnssNfwNotificationReported.parser(), extensionRegistryLite);
                                if (builder129 != null) {
                                    builder129.mergeFrom((AtomsProto$GnssNfwNotificationReported.Builder) this.pushed_);
                                    this.pushed_ = builder129.buildPartial();
                                }
                                this.pushedCase_ = 131;
                            case 1058:
                                AtomsProto$GnssConfigurationReported.Builder builder130 = this.pushedCase_ == 132 ? ((AtomsProto$GnssConfigurationReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GnssConfigurationReported.parser(), extensionRegistryLite);
                                if (builder130 != null) {
                                    builder130.mergeFrom((AtomsProto$GnssConfigurationReported.Builder) this.pushed_);
                                    this.pushed_ = builder130.buildPartial();
                                }
                                this.pushedCase_ = 132;
                            case 1066:
                                AtomsProto$UsbPortOverheatEvent.Builder builder131 = this.pushedCase_ == 133 ? ((AtomsProto$UsbPortOverheatEvent) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$UsbPortOverheatEvent.parser(), extensionRegistryLite);
                                if (builder131 != null) {
                                    builder131.mergeFrom((AtomsProto$UsbPortOverheatEvent.Builder) this.pushed_);
                                    this.pushed_ = builder131.buildPartial();
                                }
                                this.pushedCase_ = 133;
                            case 1074:
                                AtomsProto$NfcErrorOccurred.Builder builder132 = this.pushedCase_ == 134 ? ((AtomsProto$NfcErrorOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NfcErrorOccurred.parser(), extensionRegistryLite);
                                if (builder132 != null) {
                                    builder132.mergeFrom((AtomsProto$NfcErrorOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder132.buildPartial();
                                }
                                this.pushedCase_ = 134;
                            case 1082:
                                AtomsProto$NfcStateChanged.Builder builder133 = this.pushedCase_ == 135 ? ((AtomsProto$NfcStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NfcStateChanged.parser(), extensionRegistryLite);
                                if (builder133 != null) {
                                    builder133.mergeFrom((AtomsProto$NfcStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder133.buildPartial();
                                }
                                this.pushedCase_ = 135;
                            case 1090:
                                AtomsProto$NfcBeamOccurred.Builder builder134 = this.pushedCase_ == 136 ? ((AtomsProto$NfcBeamOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NfcBeamOccurred.parser(), extensionRegistryLite);
                                if (builder134 != null) {
                                    builder134.mergeFrom((AtomsProto$NfcBeamOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder134.buildPartial();
                                }
                                this.pushedCase_ = 136;
                            case 1098:
                                AtomsProto$NfcCardemulationOccurred.Builder builder135 = this.pushedCase_ == 137 ? ((AtomsProto$NfcCardemulationOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NfcCardemulationOccurred.parser(), extensionRegistryLite);
                                if (builder135 != null) {
                                    builder135.mergeFrom((AtomsProto$NfcCardemulationOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder135.buildPartial();
                                }
                                this.pushedCase_ = 137;
                            case 1106:
                                AtomsProto$NfcTagOccurred.Builder builder136 = this.pushedCase_ == 138 ? ((AtomsProto$NfcTagOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NfcTagOccurred.parser(), extensionRegistryLite);
                                if (builder136 != null) {
                                    builder136.mergeFrom((AtomsProto$NfcTagOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder136.buildPartial();
                                }
                                this.pushedCase_ = 138;
                            case 1114:
                                AtomsProto$NfcHceTransactionOccurred.Builder builder137 = this.pushedCase_ == 139 ? ((AtomsProto$NfcHceTransactionOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NfcHceTransactionOccurred.parser(), extensionRegistryLite);
                                if (builder137 != null) {
                                    builder137.mergeFrom((AtomsProto$NfcHceTransactionOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder137.buildPartial();
                                }
                                this.pushedCase_ = 139;
                            case 1122:
                                AtomsProto$SeStateChanged.Builder builder138 = this.pushedCase_ == 140 ? ((AtomsProto$SeStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SeStateChanged.parser(), extensionRegistryLite);
                                if (builder138 != null) {
                                    builder138.mergeFrom((AtomsProto$SeStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder138.buildPartial();
                                }
                                this.pushedCase_ = 140;
                            case 1130:
                                AtomsProto$SeOmapiReported.Builder builder139 = this.pushedCase_ == 141 ? ((AtomsProto$SeOmapiReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SeOmapiReported.parser(), extensionRegistryLite);
                                if (builder139 != null) {
                                    builder139.mergeFrom((AtomsProto$SeOmapiReported.Builder) this.pushed_);
                                    this.pushed_ = builder139.buildPartial();
                                }
                                this.pushedCase_ = 141;
                            case 1138:
                                AtomsProto$BroadcastDispatchLatencyReported.Builder builder140 = this.pushedCase_ == 142 ? ((AtomsProto$BroadcastDispatchLatencyReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BroadcastDispatchLatencyReported.parser(), extensionRegistryLite);
                                if (builder140 != null) {
                                    builder140.mergeFrom((AtomsProto$BroadcastDispatchLatencyReported.Builder) this.pushed_);
                                    this.pushed_ = builder140.buildPartial();
                                }
                                this.pushedCase_ = 142;
                            case 1146:
                                AtomsProto$AttentionManagerServiceResultReported.Builder builder141 = this.pushedCase_ == 143 ? ((AtomsProto$AttentionManagerServiceResultReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AttentionManagerServiceResultReported.parser(), extensionRegistryLite);
                                if (builder141 != null) {
                                    builder141.mergeFrom((AtomsProto$AttentionManagerServiceResultReported.Builder) this.pushed_);
                                    this.pushed_ = builder141.buildPartial();
                                }
                                this.pushedCase_ = 143;
                            case 1154:
                                AtomsProto$AdbConnectionChanged.Builder builder142 = this.pushedCase_ == 144 ? ((AtomsProto$AdbConnectionChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AdbConnectionChanged.parser(), extensionRegistryLite);
                                if (builder142 != null) {
                                    builder142.mergeFrom((AtomsProto$AdbConnectionChanged.Builder) this.pushed_);
                                    this.pushed_ = builder142.buildPartial();
                                }
                                this.pushedCase_ = 144;
                            case 1162:
                                AtomsProto$SpeechDspStatReported.Builder builder143 = this.pushedCase_ == 145 ? ((AtomsProto$SpeechDspStatReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SpeechDspStatReported.parser(), extensionRegistryLite);
                                if (builder143 != null) {
                                    builder143.mergeFrom((AtomsProto$SpeechDspStatReported.Builder) this.pushed_);
                                    this.pushed_ = builder143.buildPartial();
                                }
                                this.pushedCase_ = 145;
                            case 1170:
                                AtomsProto$UsbContaminantReported.Builder builder144 = this.pushedCase_ == 146 ? ((AtomsProto$UsbContaminantReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$UsbContaminantReported.parser(), extensionRegistryLite);
                                if (builder144 != null) {
                                    builder144.mergeFrom((AtomsProto$UsbContaminantReported.Builder) this.pushed_);
                                    this.pushed_ = builder144.buildPartial();
                                }
                                this.pushedCase_ = 146;
                            case 1178:
                                AtomsProto$WatchdogRollbackOccurred.Builder builder145 = this.pushedCase_ == 147 ? ((AtomsProto$WatchdogRollbackOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$WatchdogRollbackOccurred.parser(), extensionRegistryLite);
                                if (builder145 != null) {
                                    builder145.mergeFrom((AtomsProto$WatchdogRollbackOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder145.buildPartial();
                                }
                                this.pushedCase_ = 147;
                            case 1186:
                                AtomsProto$BiometricSystemHealthIssueDetected.Builder builder146 = this.pushedCase_ == 148 ? ((AtomsProto$BiometricSystemHealthIssueDetected) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BiometricSystemHealthIssueDetected.parser(), extensionRegistryLite);
                                if (builder146 != null) {
                                    builder146.mergeFrom((AtomsProto$BiometricSystemHealthIssueDetected.Builder) this.pushed_);
                                    this.pushed_ = builder146.buildPartial();
                                }
                                this.pushedCase_ = 148;
                            case 1194:
                                AtomsProto$BubbleUIChanged.Builder builder147 = this.pushedCase_ == 149 ? ((AtomsProto$BubbleUIChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BubbleUIChanged.parser(), extensionRegistryLite);
                                if (builder147 != null) {
                                    builder147.mergeFrom((AtomsProto$BubbleUIChanged.Builder) this.pushed_);
                                    this.pushed_ = builder147.buildPartial();
                                }
                                this.pushedCase_ = 149;
                            case 1202:
                                AtomsProto$ScheduledJobConstraintChanged.Builder builder148 = this.pushedCase_ == 150 ? ((AtomsProto$ScheduledJobConstraintChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ScheduledJobConstraintChanged.parser(), extensionRegistryLite);
                                if (builder148 != null) {
                                    builder148.mergeFrom((AtomsProto$ScheduledJobConstraintChanged.Builder) this.pushed_);
                                    this.pushed_ = builder148.buildPartial();
                                }
                                this.pushedCase_ = 150;
                            case 1210:
                                AtomsProto$BluetoothActiveDeviceChanged.Builder builder149 = this.pushedCase_ == 151 ? ((AtomsProto$BluetoothActiveDeviceChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothActiveDeviceChanged.parser(), extensionRegistryLite);
                                if (builder149 != null) {
                                    builder149.mergeFrom((AtomsProto$BluetoothActiveDeviceChanged.Builder) this.pushed_);
                                    this.pushed_ = builder149.buildPartial();
                                }
                                this.pushedCase_ = 151;
                            case 1218:
                                AtomsProto$BluetoothA2dpPlaybackStateChanged.Builder builder150 = this.pushedCase_ == 152 ? ((AtomsProto$BluetoothA2dpPlaybackStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothA2dpPlaybackStateChanged.parser(), extensionRegistryLite);
                                if (builder150 != null) {
                                    builder150.mergeFrom((AtomsProto$BluetoothA2dpPlaybackStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder150.buildPartial();
                                }
                                this.pushedCase_ = 152;
                            case 1226:
                                AtomsProto$BluetoothA2dpCodecConfigChanged.Builder builder151 = this.pushedCase_ == 153 ? ((AtomsProto$BluetoothA2dpCodecConfigChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothA2dpCodecConfigChanged.parser(), extensionRegistryLite);
                                if (builder151 != null) {
                                    builder151.mergeFrom((AtomsProto$BluetoothA2dpCodecConfigChanged.Builder) this.pushed_);
                                    this.pushed_ = builder151.buildPartial();
                                }
                                this.pushedCase_ = 153;
                            case 1234:
                                AtomsProto$BluetoothA2dpCodecCapabilityChanged.Builder builder152 = this.pushedCase_ == 154 ? ((AtomsProto$BluetoothA2dpCodecCapabilityChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothA2dpCodecCapabilityChanged.parser(), extensionRegistryLite);
                                if (builder152 != null) {
                                    builder152.mergeFrom((AtomsProto$BluetoothA2dpCodecCapabilityChanged.Builder) this.pushed_);
                                    this.pushed_ = builder152.buildPartial();
                                }
                                this.pushedCase_ = 154;
                            case 1242:
                                AtomsProto$BluetoothA2dpAudioUnderrunReported.Builder builder153 = this.pushedCase_ == 155 ? ((AtomsProto$BluetoothA2dpAudioUnderrunReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothA2dpAudioUnderrunReported.parser(), extensionRegistryLite);
                                if (builder153 != null) {
                                    builder153.mergeFrom((AtomsProto$BluetoothA2dpAudioUnderrunReported.Builder) this.pushed_);
                                    this.pushed_ = builder153.buildPartial();
                                }
                                this.pushedCase_ = 155;
                            case 1250:
                                AtomsProto$BluetoothA2dpAudioOverrunReported.Builder builder154 = this.pushedCase_ == 156 ? ((AtomsProto$BluetoothA2dpAudioOverrunReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothA2dpAudioOverrunReported.parser(), extensionRegistryLite);
                                if (builder154 != null) {
                                    builder154.mergeFrom((AtomsProto$BluetoothA2dpAudioOverrunReported.Builder) this.pushed_);
                                    this.pushed_ = builder154.buildPartial();
                                }
                                this.pushedCase_ = 156;
                            case 1258:
                                AtomsProto$BluetoothDeviceRssiReported.Builder builder155 = this.pushedCase_ == 157 ? ((AtomsProto$BluetoothDeviceRssiReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothDeviceRssiReported.parser(), extensionRegistryLite);
                                if (builder155 != null) {
                                    builder155.mergeFrom((AtomsProto$BluetoothDeviceRssiReported.Builder) this.pushed_);
                                    this.pushed_ = builder155.buildPartial();
                                }
                                this.pushedCase_ = 157;
                            case 1266:
                                AtomsProto$BluetoothDeviceFailedContactCounterReported.Builder builder156 = this.pushedCase_ == 158 ? ((AtomsProto$BluetoothDeviceFailedContactCounterReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothDeviceFailedContactCounterReported.parser(), extensionRegistryLite);
                                if (builder156 != null) {
                                    builder156.mergeFrom((AtomsProto$BluetoothDeviceFailedContactCounterReported.Builder) this.pushed_);
                                    this.pushed_ = builder156.buildPartial();
                                }
                                this.pushedCase_ = 158;
                            case 1274:
                                AtomsProto$BluetoothDeviceTxPowerLevelReported.Builder builder157 = this.pushedCase_ == 159 ? ((AtomsProto$BluetoothDeviceTxPowerLevelReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothDeviceTxPowerLevelReported.parser(), extensionRegistryLite);
                                if (builder157 != null) {
                                    builder157.mergeFrom((AtomsProto$BluetoothDeviceTxPowerLevelReported.Builder) this.pushed_);
                                    this.pushed_ = builder157.buildPartial();
                                }
                                this.pushedCase_ = 159;
                            case 1282:
                                AtomsProto$BluetoothHciTimeoutReported.Builder builder158 = this.pushedCase_ == 160 ? ((AtomsProto$BluetoothHciTimeoutReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothHciTimeoutReported.parser(), extensionRegistryLite);
                                if (builder158 != null) {
                                    builder158.mergeFrom((AtomsProto$BluetoothHciTimeoutReported.Builder) this.pushed_);
                                    this.pushed_ = builder158.buildPartial();
                                }
                                this.pushedCase_ = 160;
                            case 1290:
                                AtomsProto$BluetoothQualityReportReported.Builder builder159 = this.pushedCase_ == 161 ? ((AtomsProto$BluetoothQualityReportReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothQualityReportReported.parser(), extensionRegistryLite);
                                if (builder159 != null) {
                                    builder159.mergeFrom((AtomsProto$BluetoothQualityReportReported.Builder) this.pushed_);
                                    this.pushed_ = builder159.buildPartial();
                                }
                                this.pushedCase_ = 161;
                            case 1298:
                                AtomsProto$BluetoothDeviceInfoReported.Builder builder160 = this.pushedCase_ == 162 ? ((AtomsProto$BluetoothDeviceInfoReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothDeviceInfoReported.parser(), extensionRegistryLite);
                                if (builder160 != null) {
                                    builder160.mergeFrom((AtomsProto$BluetoothDeviceInfoReported.Builder) this.pushed_);
                                    this.pushed_ = builder160.buildPartial();
                                }
                                this.pushedCase_ = 162;
                            case 1306:
                                AtomsProto$BluetoothRemoteVersionInfoReported.Builder builder161 = this.pushedCase_ == 163 ? ((AtomsProto$BluetoothRemoteVersionInfoReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothRemoteVersionInfoReported.parser(), extensionRegistryLite);
                                if (builder161 != null) {
                                    builder161.mergeFrom((AtomsProto$BluetoothRemoteVersionInfoReported.Builder) this.pushed_);
                                    this.pushed_ = builder161.buildPartial();
                                }
                                this.pushedCase_ = 163;
                            case 1314:
                                AtomsProto$BluetoothSdpAttributeReported.Builder builder162 = this.pushedCase_ == 164 ? ((AtomsProto$BluetoothSdpAttributeReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothSdpAttributeReported.parser(), extensionRegistryLite);
                                if (builder162 != null) {
                                    builder162.mergeFrom((AtomsProto$BluetoothSdpAttributeReported.Builder) this.pushed_);
                                    this.pushed_ = builder162.buildPartial();
                                }
                                this.pushedCase_ = 164;
                            case 1322:
                                AtomsProto$BluetoothBondStateChanged.Builder builder163 = this.pushedCase_ == 165 ? ((AtomsProto$BluetoothBondStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothBondStateChanged.parser(), extensionRegistryLite);
                                if (builder163 != null) {
                                    builder163.mergeFrom((AtomsProto$BluetoothBondStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder163.buildPartial();
                                }
                                this.pushedCase_ = 165;
                            case 1330:
                                AtomsProto$BluetoothClassicPairingEventReported.Builder builder164 = this.pushedCase_ == 166 ? ((AtomsProto$BluetoothClassicPairingEventReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothClassicPairingEventReported.parser(), extensionRegistryLite);
                                if (builder164 != null) {
                                    builder164.mergeFrom((AtomsProto$BluetoothClassicPairingEventReported.Builder) this.pushed_);
                                    this.pushed_ = builder164.buildPartial();
                                }
                                this.pushedCase_ = 166;
                            case 1338:
                                AtomsProto$BluetoothSmpPairingEventReported.Builder builder165 = this.pushedCase_ == 167 ? ((AtomsProto$BluetoothSmpPairingEventReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothSmpPairingEventReported.parser(), extensionRegistryLite);
                                if (builder165 != null) {
                                    builder165.mergeFrom((AtomsProto$BluetoothSmpPairingEventReported.Builder) this.pushed_);
                                    this.pushed_ = builder165.buildPartial();
                                }
                                this.pushedCase_ = 167;
                            case 1346:
                                AtomsProto$ScreenTimeoutExtensionReported.Builder builder166 = this.pushedCase_ == 168 ? ((AtomsProto$ScreenTimeoutExtensionReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ScreenTimeoutExtensionReported.parser(), extensionRegistryLite);
                                if (builder166 != null) {
                                    builder166.mergeFrom((AtomsProto$ScreenTimeoutExtensionReported.Builder) this.pushed_);
                                    this.pushed_ = builder166.buildPartial();
                                }
                                this.pushedCase_ = 168;
                            case 1354:
                                AtomsProto$ProcessStartTime.Builder builder167 = this.pushedCase_ == 169 ? ((AtomsProto$ProcessStartTime) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ProcessStartTime.parser(), extensionRegistryLite);
                                if (builder167 != null) {
                                    builder167.mergeFrom((AtomsProto$ProcessStartTime.Builder) this.pushed_);
                                    this.pushed_ = builder167.buildPartial();
                                }
                                this.pushedCase_ = 169;
                            case 1362:
                                AtomsProto$PermissionGrantRequestResultReported.Builder builder168 = this.pushedCase_ == 170 ? ((AtomsProto$PermissionGrantRequestResultReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PermissionGrantRequestResultReported.parser(), extensionRegistryLite);
                                if (builder168 != null) {
                                    builder168.mergeFrom((AtomsProto$PermissionGrantRequestResultReported.Builder) this.pushed_);
                                    this.pushed_ = builder168.buildPartial();
                                }
                                this.pushedCase_ = 170;
                            case 1370:
                                AtomsProto$BluetoothSocketConnectionStateChanged.Builder builder169 = this.pushedCase_ == 171 ? ((AtomsProto$BluetoothSocketConnectionStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothSocketConnectionStateChanged.parser(), extensionRegistryLite);
                                if (builder169 != null) {
                                    builder169.mergeFrom((AtomsProto$BluetoothSocketConnectionStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder169.buildPartial();
                                }
                                this.pushedCase_ = 171;
                            case 1378:
                                AtomsProto$DeviceIdentifierAccessDenied.Builder builder170 = this.pushedCase_ == 172 ? ((AtomsProto$DeviceIdentifierAccessDenied) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$DeviceIdentifierAccessDenied.parser(), extensionRegistryLite);
                                if (builder170 != null) {
                                    builder170.mergeFrom((AtomsProto$DeviceIdentifierAccessDenied.Builder) this.pushed_);
                                    this.pushed_ = builder170.buildPartial();
                                }
                                this.pushedCase_ = 172;
                            case 1386:
                                AtomsProto$BubbleDeveloperErrorReported.Builder builder171 = this.pushedCase_ == 173 ? ((AtomsProto$BubbleDeveloperErrorReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BubbleDeveloperErrorReported.parser(), extensionRegistryLite);
                                if (builder171 != null) {
                                    builder171.mergeFrom((AtomsProto$BubbleDeveloperErrorReported.Builder) this.pushed_);
                                    this.pushed_ = builder171.buildPartial();
                                }
                                this.pushedCase_ = 173;
                            case 1394:
                                AtomsProto$AssistGestureStageReported.Builder builder172 = this.pushedCase_ == 174 ? ((AtomsProto$AssistGestureStageReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AssistGestureStageReported.parser(), extensionRegistryLite);
                                if (builder172 != null) {
                                    builder172.mergeFrom((AtomsProto$AssistGestureStageReported.Builder) this.pushed_);
                                    this.pushed_ = builder172.buildPartial();
                                }
                                this.pushedCase_ = 174;
                            case 1402:
                                AtomsProto$AssistGestureFeedbackReported.Builder builder173 = this.pushedCase_ == 175 ? ((AtomsProto$AssistGestureFeedbackReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AssistGestureFeedbackReported.parser(), extensionRegistryLite);
                                if (builder173 != null) {
                                    builder173.mergeFrom((AtomsProto$AssistGestureFeedbackReported.Builder) this.pushed_);
                                    this.pushed_ = builder173.buildPartial();
                                }
                                this.pushedCase_ = 175;
                            case 1410:
                                AtomsProto$AssistGestureProgressReported.Builder builder174 = this.pushedCase_ == 176 ? ((AtomsProto$AssistGestureProgressReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AssistGestureProgressReported.parser(), extensionRegistryLite);
                                if (builder174 != null) {
                                    builder174.mergeFrom((AtomsProto$AssistGestureProgressReported.Builder) this.pushed_);
                                    this.pushed_ = builder174.buildPartial();
                                }
                                this.pushedCase_ = 176;
                            case 1418:
                                AtomsProto$TouchGestureClassified.Builder builder175 = this.pushedCase_ == 177 ? ((AtomsProto$TouchGestureClassified) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$TouchGestureClassified.parser(), extensionRegistryLite);
                                if (builder175 != null) {
                                    builder175.mergeFrom((AtomsProto$TouchGestureClassified.Builder) this.pushed_);
                                    this.pushed_ = builder175.buildPartial();
                                }
                                this.pushedCase_ = 177;
                            case 1426:
                                AtomsProto$HiddenApiUsed.Builder builder176 = this.pushedCase_ == 178 ? ((AtomsProto$HiddenApiUsed) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$HiddenApiUsed.parser(), extensionRegistryLite);
                                if (builder176 != null) {
                                    builder176.mergeFrom((AtomsProto$HiddenApiUsed.Builder) this.pushed_);
                                    this.pushed_ = builder176.buildPartial();
                                }
                                this.pushedCase_ = 178;
                            case 1434:
                                AtomsProto$StyleUIChanged.Builder builder177 = this.pushedCase_ == 179 ? ((AtomsProto$StyleUIChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$StyleUIChanged.parser(), extensionRegistryLite);
                                if (builder177 != null) {
                                    builder177.mergeFrom((AtomsProto$StyleUIChanged.Builder) this.pushed_);
                                    this.pushed_ = builder177.buildPartial();
                                }
                                this.pushedCase_ = 179;
                            case 1442:
                                AtomsProto$PrivacyIndicatorsInteracted.Builder builder178 = this.pushedCase_ == 180 ? ((AtomsProto$PrivacyIndicatorsInteracted) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PrivacyIndicatorsInteracted.parser(), extensionRegistryLite);
                                if (builder178 != null) {
                                    builder178.mergeFrom((AtomsProto$PrivacyIndicatorsInteracted.Builder) this.pushed_);
                                    this.pushed_ = builder178.buildPartial();
                                }
                                this.pushedCase_ = 180;
                            case 1450:
                                AtomsProto$AppInstallOnExternalStorageReported.Builder builder179 = this.pushedCase_ == 181 ? ((AtomsProto$AppInstallOnExternalStorageReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppInstallOnExternalStorageReported.parser(), extensionRegistryLite);
                                if (builder179 != null) {
                                    builder179.mergeFrom((AtomsProto$AppInstallOnExternalStorageReported.Builder) this.pushed_);
                                    this.pushed_ = builder179.buildPartial();
                                }
                                this.pushedCase_ = 181;
                            case 1458:
                                AtomsProto$NetworkStackReported.Builder builder180 = this.pushedCase_ == 182 ? ((AtomsProto$NetworkStackReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$NetworkStackReported.parser(), extensionRegistryLite);
                                if (builder180 != null) {
                                    builder180.mergeFrom((AtomsProto$NetworkStackReported.Builder) this.pushed_);
                                    this.pushed_ = builder180.buildPartial();
                                }
                                this.pushedCase_ = 182;
                            case 1466:
                                AtomsProto$AppMovedStorageReported.Builder builder181 = this.pushedCase_ == 183 ? ((AtomsProto$AppMovedStorageReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppMovedStorageReported.parser(), extensionRegistryLite);
                                if (builder181 != null) {
                                    builder181.mergeFrom((AtomsProto$AppMovedStorageReported.Builder) this.pushed_);
                                    this.pushed_ = builder181.buildPartial();
                                }
                                this.pushedCase_ = 183;
                            case 1474:
                                AtomsProto$BiometricEnrolled.Builder builder182 = this.pushedCase_ == 184 ? ((AtomsProto$BiometricEnrolled) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BiometricEnrolled.parser(), extensionRegistryLite);
                                if (builder182 != null) {
                                    builder182.mergeFrom((AtomsProto$BiometricEnrolled.Builder) this.pushed_);
                                    this.pushed_ = builder182.buildPartial();
                                }
                                this.pushedCase_ = 184;
                            case 1482:
                                AtomsProto$SystemServerWatchdogOccurred.Builder builder183 = this.pushedCase_ == 185 ? ((AtomsProto$SystemServerWatchdogOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$SystemServerWatchdogOccurred.parser(), extensionRegistryLite);
                                if (builder183 != null) {
                                    builder183.mergeFrom((AtomsProto$SystemServerWatchdogOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder183.buildPartial();
                                }
                                this.pushedCase_ = 185;
                            case 1490:
                                AtomsProto$TombStoneOccurred.Builder builder184 = this.pushedCase_ == 186 ? ((AtomsProto$TombStoneOccurred) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$TombStoneOccurred.parser(), extensionRegistryLite);
                                if (builder184 != null) {
                                    builder184.mergeFrom((AtomsProto$TombStoneOccurred.Builder) this.pushed_);
                                    this.pushed_ = builder184.buildPartial();
                                }
                                this.pushedCase_ = 186;
                            case 1498:
                                AtomsProto$BluetoothClassOfDeviceReported.Builder builder185 = this.pushedCase_ == 187 ? ((AtomsProto$BluetoothClassOfDeviceReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BluetoothClassOfDeviceReported.parser(), extensionRegistryLite);
                                if (builder185 != null) {
                                    builder185.mergeFrom((AtomsProto$BluetoothClassOfDeviceReported.Builder) this.pushed_);
                                    this.pushed_ = builder185.buildPartial();
                                }
                                this.pushedCase_ = 187;
                            case 1506:
                                AtomsProto$IntelligenceEventReported.Builder builder186 = this.pushedCase_ == 188 ? ((AtomsProto$IntelligenceEventReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$IntelligenceEventReported.parser(), extensionRegistryLite);
                                if (builder186 != null) {
                                    builder186.mergeFrom((AtomsProto$IntelligenceEventReported.Builder) this.pushed_);
                                    this.pushed_ = builder186.buildPartial();
                                }
                                this.pushedCase_ = 188;
                            case 1514:
                                AtomsProto$ThermalThrottlingSeverityStateChanged.Builder builder187 = this.pushedCase_ == 189 ? ((AtomsProto$ThermalThrottlingSeverityStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ThermalThrottlingSeverityStateChanged.parser(), extensionRegistryLite);
                                if (builder187 != null) {
                                    builder187.mergeFrom((AtomsProto$ThermalThrottlingSeverityStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder187.buildPartial();
                                }
                                this.pushedCase_ = 189;
                            case 1522:
                                AtomsProto$RoleRequestResultReported.Builder builder188 = this.pushedCase_ == 190 ? ((AtomsProto$RoleRequestResultReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$RoleRequestResultReported.parser(), extensionRegistryLite);
                                if (builder188 != null) {
                                    builder188.mergeFrom((AtomsProto$RoleRequestResultReported.Builder) this.pushed_);
                                    this.pushed_ = builder188.buildPartial();
                                }
                                this.pushedCase_ = 190;
                            case 1530:
                                AtomsProto$MediametricsAudiopolicyReported.Builder builder189 = this.pushedCase_ == 191 ? ((AtomsProto$MediametricsAudiopolicyReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsAudiopolicyReported.parser(), extensionRegistryLite);
                                if (builder189 != null) {
                                    builder189.mergeFrom((AtomsProto$MediametricsAudiopolicyReported.Builder) this.pushed_);
                                    this.pushed_ = builder189.buildPartial();
                                }
                                this.pushedCase_ = 191;
                            case 1538:
                                AtomsProto$MediametricsAudiorecordReported.Builder builder190 = this.pushedCase_ == 192 ? ((AtomsProto$MediametricsAudiorecordReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsAudiorecordReported.parser(), extensionRegistryLite);
                                if (builder190 != null) {
                                    builder190.mergeFrom((AtomsProto$MediametricsAudiorecordReported.Builder) this.pushed_);
                                    this.pushed_ = builder190.buildPartial();
                                }
                                this.pushedCase_ = 192;
                            case 1546:
                                AtomsProto$MediametricsAudiothreadReported.Builder builder191 = this.pushedCase_ == 193 ? ((AtomsProto$MediametricsAudiothreadReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsAudiothreadReported.parser(), extensionRegistryLite);
                                if (builder191 != null) {
                                    builder191.mergeFrom((AtomsProto$MediametricsAudiothreadReported.Builder) this.pushed_);
                                    this.pushed_ = builder191.buildPartial();
                                }
                                this.pushedCase_ = 193;
                            case 1554:
                                AtomsProto$MediametricsAudiotrackReported.Builder builder192 = this.pushedCase_ == 194 ? ((AtomsProto$MediametricsAudiotrackReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsAudiotrackReported.parser(), extensionRegistryLite);
                                if (builder192 != null) {
                                    builder192.mergeFrom((AtomsProto$MediametricsAudiotrackReported.Builder) this.pushed_);
                                    this.pushed_ = builder192.buildPartial();
                                }
                                this.pushedCase_ = 194;
                            case 1562:
                                AtomsProto$MediametricsCodecReported.Builder builder193 = this.pushedCase_ == 195 ? ((AtomsProto$MediametricsCodecReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsCodecReported.parser(), extensionRegistryLite);
                                if (builder193 != null) {
                                    builder193.mergeFrom((AtomsProto$MediametricsCodecReported.Builder) this.pushed_);
                                    this.pushed_ = builder193.buildPartial();
                                }
                                this.pushedCase_ = 195;
                            case 1570:
                                AtomsProto$MediametricsDrmWidevineReported.Builder builder194 = this.pushedCase_ == 196 ? ((AtomsProto$MediametricsDrmWidevineReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsDrmWidevineReported.parser(), extensionRegistryLite);
                                if (builder194 != null) {
                                    builder194.mergeFrom((AtomsProto$MediametricsDrmWidevineReported.Builder) this.pushed_);
                                    this.pushed_ = builder194.buildPartial();
                                }
                                this.pushedCase_ = 196;
                            case 1578:
                                AtomsProto$MediametricsExtractorReported.Builder builder195 = this.pushedCase_ == 197 ? ((AtomsProto$MediametricsExtractorReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsExtractorReported.parser(), extensionRegistryLite);
                                if (builder195 != null) {
                                    builder195.mergeFrom((AtomsProto$MediametricsExtractorReported.Builder) this.pushed_);
                                    this.pushed_ = builder195.buildPartial();
                                }
                                this.pushedCase_ = 197;
                            case 1586:
                                AtomsProto$MediametricsMediadrmReported.Builder builder196 = this.pushedCase_ == 198 ? ((AtomsProto$MediametricsMediadrmReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsMediadrmReported.parser(), extensionRegistryLite);
                                if (builder196 != null) {
                                    builder196.mergeFrom((AtomsProto$MediametricsMediadrmReported.Builder) this.pushed_);
                                    this.pushed_ = builder196.buildPartial();
                                }
                                this.pushedCase_ = 198;
                            case 1594:
                                AtomsProto$MediametricsNuPlayerReported.Builder builder197 = this.pushedCase_ == 199 ? ((AtomsProto$MediametricsNuPlayerReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsNuPlayerReported.parser(), extensionRegistryLite);
                                if (builder197 != null) {
                                    builder197.mergeFrom((AtomsProto$MediametricsNuPlayerReported.Builder) this.pushed_);
                                    this.pushed_ = builder197.buildPartial();
                                }
                                this.pushedCase_ = 199;
                            case 1602:
                                AtomsProto$MediametricsRecorderReported.Builder builder198 = this.pushedCase_ == 200 ? ((AtomsProto$MediametricsRecorderReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$MediametricsRecorderReported.parser(), extensionRegistryLite);
                                if (builder198 != null) {
                                    builder198.mergeFrom((AtomsProto$MediametricsRecorderReported.Builder) this.pushed_);
                                    this.pushed_ = builder198.buildPartial();
                                }
                                this.pushedCase_ = 200;
                            case 1626:
                                AtomsProto$CarPowerStateChanged.Builder builder199 = this.pushedCase_ == 203 ? ((AtomsProto$CarPowerStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$CarPowerStateChanged.parser(), extensionRegistryLite);
                                if (builder199 != null) {
                                    builder199.mergeFrom((AtomsProto$CarPowerStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder199.buildPartial();
                                }
                                this.pushedCase_ = 203;
                            case 1634:
                                AtomsProto$GarageModeInfo.Builder builder200 = this.pushedCase_ == 204 ? ((AtomsProto$GarageModeInfo) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GarageModeInfo.parser(), extensionRegistryLite);
                                if (builder200 != null) {
                                    builder200.mergeFrom((AtomsProto$GarageModeInfo.Builder) this.pushed_);
                                    this.pushed_ = builder200.buildPartial();
                                }
                                this.pushedCase_ = 204;
                            case 1642:
                                AtomsProto$TestAtomReported.Builder builder201 = this.pushedCase_ == 205 ? ((AtomsProto$TestAtomReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$TestAtomReported.parser(), extensionRegistryLite);
                                if (builder201 != null) {
                                    builder201.mergeFrom((AtomsProto$TestAtomReported.Builder) this.pushed_);
                                    this.pushed_ = builder201.buildPartial();
                                }
                                this.pushedCase_ = 205;
                            case 1650:
                                AtomsProto$ContentCaptureCallerMismatchReported.Builder builder202 = this.pushedCase_ == 206 ? ((AtomsProto$ContentCaptureCallerMismatchReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ContentCaptureCallerMismatchReported.parser(), extensionRegistryLite);
                                if (builder202 != null) {
                                    builder202.mergeFrom((AtomsProto$ContentCaptureCallerMismatchReported.Builder) this.pushed_);
                                    this.pushed_ = builder202.buildPartial();
                                }
                                this.pushedCase_ = 206;
                            case 1658:
                                AtomsProto$ContentCaptureServiceEvents.Builder builder203 = this.pushedCase_ == 207 ? ((AtomsProto$ContentCaptureServiceEvents) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ContentCaptureServiceEvents.parser(), extensionRegistryLite);
                                if (builder203 != null) {
                                    builder203.mergeFrom((AtomsProto$ContentCaptureServiceEvents.Builder) this.pushed_);
                                    this.pushed_ = builder203.buildPartial();
                                }
                                this.pushedCase_ = 207;
                            case 1666:
                                AtomsProto$ContentCaptureSessionEvents.Builder builder204 = this.pushedCase_ == 208 ? ((AtomsProto$ContentCaptureSessionEvents) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ContentCaptureSessionEvents.parser(), extensionRegistryLite);
                                if (builder204 != null) {
                                    builder204.mergeFrom((AtomsProto$ContentCaptureSessionEvents.Builder) this.pushed_);
                                    this.pushed_ = builder204.buildPartial();
                                }
                                this.pushedCase_ = 208;
                            case 1674:
                                AtomsProto$ContentCaptureFlushed.Builder builder205 = this.pushedCase_ == 209 ? ((AtomsProto$ContentCaptureFlushed) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ContentCaptureFlushed.parser(), extensionRegistryLite);
                                if (builder205 != null) {
                                    builder205.mergeFrom((AtomsProto$ContentCaptureFlushed.Builder) this.pushed_);
                                    this.pushed_ = builder205.buildPartial();
                                }
                                this.pushedCase_ = 209;
                            case 1682:
                                AtomsProto$LocationManagerApiUsageReported.Builder builder206 = this.pushedCase_ == 210 ? ((AtomsProto$LocationManagerApiUsageReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LocationManagerApiUsageReported.parser(), extensionRegistryLite);
                                if (builder206 != null) {
                                    builder206.mergeFrom((AtomsProto$LocationManagerApiUsageReported.Builder) this.pushed_);
                                    this.pushed_ = builder206.buildPartial();
                                }
                                this.pushedCase_ = 210;
                            case 1690:
                                AtomsProto$ReviewPermissionsFragmentResultReported.Builder builder207 = this.pushedCase_ == 211 ? ((AtomsProto$ReviewPermissionsFragmentResultReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ReviewPermissionsFragmentResultReported.parser(), extensionRegistryLite);
                                if (builder207 != null) {
                                    builder207.mergeFrom((AtomsProto$ReviewPermissionsFragmentResultReported.Builder) this.pushed_);
                                    this.pushed_ = builder207.buildPartial();
                                }
                                this.pushedCase_ = 211;
                            case 1698:
                                AtomsProto$RuntimePermissionsUpgradeResult.Builder builder208 = this.pushedCase_ == 212 ? ((AtomsProto$RuntimePermissionsUpgradeResult) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$RuntimePermissionsUpgradeResult.parser(), extensionRegistryLite);
                                if (builder208 != null) {
                                    builder208.mergeFrom((AtomsProto$RuntimePermissionsUpgradeResult.Builder) this.pushed_);
                                    this.pushed_ = builder208.buildPartial();
                                }
                                this.pushedCase_ = 212;
                            case 1706:
                                AtomsProto$GrantPermissionsActivityButtonActions.Builder builder209 = this.pushedCase_ == 213 ? ((AtomsProto$GrantPermissionsActivityButtonActions) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$GrantPermissionsActivityButtonActions.parser(), extensionRegistryLite);
                                if (builder209 != null) {
                                    builder209.mergeFrom((AtomsProto$GrantPermissionsActivityButtonActions.Builder) this.pushed_);
                                    this.pushed_ = builder209.buildPartial();
                                }
                                this.pushedCase_ = 213;
                            case 1714:
                                AtomsProto$LocationAccessCheckNotificationAction.Builder builder210 = this.pushedCase_ == 214 ? ((AtomsProto$LocationAccessCheckNotificationAction) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$LocationAccessCheckNotificationAction.parser(), extensionRegistryLite);
                                if (builder210 != null) {
                                    builder210.mergeFrom((AtomsProto$LocationAccessCheckNotificationAction.Builder) this.pushed_);
                                    this.pushed_ = builder210.buildPartial();
                                }
                                this.pushedCase_ = 214;
                            case 1722:
                                AtomsProto$AppPermissionFragmentActionReported.Builder builder211 = this.pushedCase_ == 215 ? ((AtomsProto$AppPermissionFragmentActionReported) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppPermissionFragmentActionReported.parser(), extensionRegistryLite);
                                if (builder211 != null) {
                                    builder211.mergeFrom((AtomsProto$AppPermissionFragmentActionReported.Builder) this.pushed_);
                                    this.pushed_ = builder211.buildPartial();
                                }
                                this.pushedCase_ = 215;
                            case 1730:
                                AtomsProto$AppPermissionFragmentViewed.Builder builder212 = this.pushedCase_ == 216 ? ((AtomsProto$AppPermissionFragmentViewed) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppPermissionFragmentViewed.parser(), extensionRegistryLite);
                                if (builder212 != null) {
                                    builder212.mergeFrom((AtomsProto$AppPermissionFragmentViewed.Builder) this.pushed_);
                                    this.pushed_ = builder212.buildPartial();
                                }
                                this.pushedCase_ = 216;
                            case 1738:
                                AtomsProto$AppPermissionsFragmentViewed.Builder builder213 = this.pushedCase_ == 217 ? ((AtomsProto$AppPermissionsFragmentViewed) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$AppPermissionsFragmentViewed.parser(), extensionRegistryLite);
                                if (builder213 != null) {
                                    builder213.mergeFrom((AtomsProto$AppPermissionsFragmentViewed.Builder) this.pushed_);
                                    this.pushed_ = builder213.buildPartial();
                                }
                                this.pushedCase_ = 217;
                            case 1746:
                                AtomsProto$PermissionAppsFragmentViewed.Builder builder214 = this.pushedCase_ == 218 ? ((AtomsProto$PermissionAppsFragmentViewed) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$PermissionAppsFragmentViewed.parser(), extensionRegistryLite);
                                if (builder214 != null) {
                                    builder214.mergeFrom((AtomsProto$PermissionAppsFragmentViewed.Builder) this.pushed_);
                                    this.pushed_ = builder214.buildPartial();
                                }
                                this.pushedCase_ = 218;
                            case 1786:
                                AtomsProto$ExclusionRectStateChanged.Builder builder215 = this.pushedCase_ == 223 ? ((AtomsProto$ExclusionRectStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$ExclusionRectStateChanged.parser(), extensionRegistryLite);
                                if (builder215 != null) {
                                    builder215.mergeFrom((AtomsProto$ExclusionRectStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder215.buildPartial();
                                }
                                this.pushedCase_ = 223;
                            case 1794:
                                AtomsProto$BackGesture.Builder builder216 = this.pushedCase_ == 224 ? ((AtomsProto$BackGesture) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$BackGesture.parser(), extensionRegistryLite);
                                if (builder216 != null) {
                                    builder216.mergeFrom((AtomsProto$BackGesture.Builder) this.pushed_);
                                    this.pushed_ = builder216.buildPartial();
                                }
                                this.pushedCase_ = 224;
                            case 1842:
                                AtomsProto$VmsClientConnectionStateChanged.Builder builder217 = this.pushedCase_ == 230 ? ((AtomsProto$VmsClientConnectionStateChanged) this.pushed_).toBuilder() : null;
                                this.pushed_ = codedInputStream.readMessage(AtomsProto$VmsClientConnectionStateChanged.parser(), extensionRegistryLite);
                                if (builder217 != null) {
                                    builder217.mergeFrom((AtomsProto$VmsClientConnectionStateChanged.Builder) this.pushed_);
                                    this.pushed_ = builder217.buildPartial();
                                }
                                this.pushedCase_ = 230;
                            case 80002:
                                AtomsProto$WifiBytesTransfer.Builder builder218 = this.pulledCase_ == 10000 ? ((AtomsProto$WifiBytesTransfer) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$WifiBytesTransfer.parser(), extensionRegistryLite);
                                if (builder218 != null) {
                                    builder218.mergeFrom((AtomsProto$WifiBytesTransfer.Builder) this.pulled_);
                                    this.pulled_ = builder218.buildPartial();
                                }
                                this.pulledCase_ = 10000;
                            case 80010:
                                AtomsProto$WifiBytesTransferByFgBg.Builder builder219 = this.pulledCase_ == 10001 ? ((AtomsProto$WifiBytesTransferByFgBg) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$WifiBytesTransferByFgBg.parser(), extensionRegistryLite);
                                if (builder219 != null) {
                                    builder219.mergeFrom((AtomsProto$WifiBytesTransferByFgBg.Builder) this.pulled_);
                                    this.pulled_ = builder219.buildPartial();
                                }
                                this.pulledCase_ = 10001;
                            case 80018:
                                AtomsProto$MobileBytesTransfer.Builder builder220 = this.pulledCase_ == 10002 ? ((AtomsProto$MobileBytesTransfer) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$MobileBytesTransfer.parser(), extensionRegistryLite);
                                if (builder220 != null) {
                                    builder220.mergeFrom((AtomsProto$MobileBytesTransfer.Builder) this.pulled_);
                                    this.pulled_ = builder220.buildPartial();
                                }
                                this.pulledCase_ = 10002;
                            case 80026:
                                AtomsProto$MobileBytesTransferByFgBg.Builder builder221 = this.pulledCase_ == 10003 ? ((AtomsProto$MobileBytesTransferByFgBg) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$MobileBytesTransferByFgBg.parser(), extensionRegistryLite);
                                if (builder221 != null) {
                                    builder221.mergeFrom((AtomsProto$MobileBytesTransferByFgBg.Builder) this.pulled_);
                                    this.pulled_ = builder221.buildPartial();
                                }
                                this.pulledCase_ = 10003;
                            case 80034:
                                AtomsProto$KernelWakelock.Builder builder222 = this.pulledCase_ == 10004 ? ((AtomsProto$KernelWakelock) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$KernelWakelock.parser(), extensionRegistryLite);
                                if (builder222 != null) {
                                    builder222.mergeFrom((AtomsProto$KernelWakelock.Builder) this.pulled_);
                                    this.pulled_ = builder222.buildPartial();
                                }
                                this.pulledCase_ = 10004;
                            case 80042:
                                AtomsProto$SubsystemSleepState.Builder builder223 = this.pulledCase_ == 10005 ? ((AtomsProto$SubsystemSleepState) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$SubsystemSleepState.parser(), extensionRegistryLite);
                                if (builder223 != null) {
                                    builder223.mergeFrom((AtomsProto$SubsystemSleepState.Builder) this.pulled_);
                                    this.pulled_ = builder223.buildPartial();
                                }
                                this.pulledCase_ = 10005;
                            case 80050:
                                AtomsProto$BluetoothBytesTransfer.Builder builder224 = this.pulledCase_ == 10006 ? ((AtomsProto$BluetoothBytesTransfer) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BluetoothBytesTransfer.parser(), extensionRegistryLite);
                                if (builder224 != null) {
                                    builder224.mergeFrom((AtomsProto$BluetoothBytesTransfer.Builder) this.pulled_);
                                    this.pulled_ = builder224.buildPartial();
                                }
                                this.pulledCase_ = 10006;
                            case 80058:
                                AtomsProto$BluetoothActivityInfo.Builder builder225 = this.pulledCase_ == 10007 ? ((AtomsProto$BluetoothActivityInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BluetoothActivityInfo.parser(), extensionRegistryLite);
                                if (builder225 != null) {
                                    builder225.mergeFrom((AtomsProto$BluetoothActivityInfo.Builder) this.pulled_);
                                    this.pulled_ = builder225.buildPartial();
                                }
                                this.pulledCase_ = 10007;
                            case 80066:
                                AtomsProto$CpuTimePerFreq.Builder builder226 = this.pulledCase_ == 10008 ? ((AtomsProto$CpuTimePerFreq) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CpuTimePerFreq.parser(), extensionRegistryLite);
                                if (builder226 != null) {
                                    builder226.mergeFrom((AtomsProto$CpuTimePerFreq.Builder) this.pulled_);
                                    this.pulled_ = builder226.buildPartial();
                                }
                                this.pulledCase_ = 10008;
                            case 80074:
                                AtomsProto$CpuTimePerUid.Builder builder227 = this.pulledCase_ == 10009 ? ((AtomsProto$CpuTimePerUid) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CpuTimePerUid.parser(), extensionRegistryLite);
                                if (builder227 != null) {
                                    builder227.mergeFrom((AtomsProto$CpuTimePerUid.Builder) this.pulled_);
                                    this.pulled_ = builder227.buildPartial();
                                }
                                this.pulledCase_ = 10009;
                            case 80082:
                                AtomsProto$CpuTimePerUidFreq.Builder builder228 = this.pulledCase_ == 10010 ? ((AtomsProto$CpuTimePerUidFreq) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CpuTimePerUidFreq.parser(), extensionRegistryLite);
                                if (builder228 != null) {
                                    builder228.mergeFrom((AtomsProto$CpuTimePerUidFreq.Builder) this.pulled_);
                                    this.pulled_ = builder228.buildPartial();
                                }
                                this.pulledCase_ = 10010;
                            case 80090:
                                AtomsProto$WifiActivityInfo.Builder builder229 = this.pulledCase_ == 10011 ? ((AtomsProto$WifiActivityInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$WifiActivityInfo.parser(), extensionRegistryLite);
                                if (builder229 != null) {
                                    builder229.mergeFrom((AtomsProto$WifiActivityInfo.Builder) this.pulled_);
                                    this.pulled_ = builder229.buildPartial();
                                }
                                this.pulledCase_ = 10011;
                            case 80098:
                                AtomsProto$ModemActivityInfo.Builder builder230 = this.pulledCase_ == 10012 ? ((AtomsProto$ModemActivityInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ModemActivityInfo.parser(), extensionRegistryLite);
                                if (builder230 != null) {
                                    builder230.mergeFrom((AtomsProto$ModemActivityInfo.Builder) this.pulled_);
                                    this.pulled_ = builder230.buildPartial();
                                }
                                this.pulledCase_ = 10012;
                            case 80106:
                                AtomsProto$ProcessMemoryState.Builder builder231 = this.pulledCase_ == 10013 ? ((AtomsProto$ProcessMemoryState) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ProcessMemoryState.parser(), extensionRegistryLite);
                                if (builder231 != null) {
                                    builder231.mergeFrom((AtomsProto$ProcessMemoryState.Builder) this.pulled_);
                                    this.pulled_ = builder231.buildPartial();
                                }
                                this.pulledCase_ = 10013;
                            case 80114:
                                AtomsProto$SystemElapsedRealtime.Builder builder232 = this.pulledCase_ == 10014 ? ((AtomsProto$SystemElapsedRealtime) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$SystemElapsedRealtime.parser(), extensionRegistryLite);
                                if (builder232 != null) {
                                    builder232.mergeFrom((AtomsProto$SystemElapsedRealtime.Builder) this.pulled_);
                                    this.pulled_ = builder232.buildPartial();
                                }
                                this.pulledCase_ = 10014;
                            case 80122:
                                AtomsProto$SystemUptime.Builder builder233 = this.pulledCase_ == 10015 ? ((AtomsProto$SystemUptime) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$SystemUptime.parser(), extensionRegistryLite);
                                if (builder233 != null) {
                                    builder233.mergeFrom((AtomsProto$SystemUptime.Builder) this.pulled_);
                                    this.pulled_ = builder233.buildPartial();
                                }
                                this.pulledCase_ = 10015;
                            case 80130:
                                AtomsProto$CpuActiveTime.Builder builder234 = this.pulledCase_ == 10016 ? ((AtomsProto$CpuActiveTime) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CpuActiveTime.parser(), extensionRegistryLite);
                                if (builder234 != null) {
                                    builder234.mergeFrom((AtomsProto$CpuActiveTime.Builder) this.pulled_);
                                    this.pulled_ = builder234.buildPartial();
                                }
                                this.pulledCase_ = 10016;
                            case 80138:
                                AtomsProto$CpuClusterTime.Builder builder235 = this.pulledCase_ == 10017 ? ((AtomsProto$CpuClusterTime) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CpuClusterTime.parser(), extensionRegistryLite);
                                if (builder235 != null) {
                                    builder235.mergeFrom((AtomsProto$CpuClusterTime.Builder) this.pulled_);
                                    this.pulled_ = builder235.buildPartial();
                                }
                                this.pulledCase_ = 10017;
                            case 80146:
                                AtomsProto$DiskSpace.Builder builder236 = this.pulledCase_ == 10018 ? ((AtomsProto$DiskSpace) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DiskSpace.parser(), extensionRegistryLite);
                                if (builder236 != null) {
                                    builder236.mergeFrom((AtomsProto$DiskSpace.Builder) this.pulled_);
                                    this.pulled_ = builder236.buildPartial();
                                }
                                this.pulledCase_ = 10018;
                            case 80154:
                                AtomsProto$RemainingBatteryCapacity.Builder builder237 = this.pulledCase_ == 10019 ? ((AtomsProto$RemainingBatteryCapacity) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$RemainingBatteryCapacity.parser(), extensionRegistryLite);
                                if (builder237 != null) {
                                    builder237.mergeFrom((AtomsProto$RemainingBatteryCapacity.Builder) this.pulled_);
                                    this.pulled_ = builder237.buildPartial();
                                }
                                this.pulledCase_ = 10019;
                            case 80162:
                                AtomsProto$FullBatteryCapacity.Builder builder238 = this.pulledCase_ == 10020 ? ((AtomsProto$FullBatteryCapacity) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$FullBatteryCapacity.parser(), extensionRegistryLite);
                                if (builder238 != null) {
                                    builder238.mergeFrom((AtomsProto$FullBatteryCapacity.Builder) this.pulled_);
                                    this.pulled_ = builder238.buildPartial();
                                }
                                this.pulledCase_ = 10020;
                            case 80170:
                                AtomsProto$Temperature.Builder builder239 = this.pulledCase_ == 10021 ? ((AtomsProto$Temperature) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$Temperature.parser(), extensionRegistryLite);
                                if (builder239 != null) {
                                    builder239.mergeFrom((AtomsProto$Temperature.Builder) this.pulled_);
                                    this.pulled_ = builder239.buildPartial();
                                }
                                this.pulledCase_ = 10021;
                            case 80178:
                                AtomsProto$BinderCalls.Builder builder240 = this.pulledCase_ == 10022 ? ((AtomsProto$BinderCalls) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BinderCalls.parser(), extensionRegistryLite);
                                if (builder240 != null) {
                                    builder240.mergeFrom((AtomsProto$BinderCalls.Builder) this.pulled_);
                                    this.pulled_ = builder240.buildPartial();
                                }
                                this.pulledCase_ = 10022;
                            case 80186:
                                AtomsProto$BinderCallsExceptions.Builder builder241 = this.pulledCase_ == 10023 ? ((AtomsProto$BinderCallsExceptions) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BinderCallsExceptions.parser(), extensionRegistryLite);
                                if (builder241 != null) {
                                    builder241.mergeFrom((AtomsProto$BinderCallsExceptions.Builder) this.pulled_);
                                    this.pulled_ = builder241.buildPartial();
                                }
                                this.pulledCase_ = 10023;
                            case 80194:
                                AtomsProto$LooperStats.Builder builder242 = this.pulledCase_ == 10024 ? ((AtomsProto$LooperStats) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$LooperStats.parser(), extensionRegistryLite);
                                if (builder242 != null) {
                                    builder242.mergeFrom((AtomsProto$LooperStats.Builder) this.pulled_);
                                    this.pulled_ = builder242.buildPartial();
                                }
                                this.pulledCase_ = 10024;
                            case 80202:
                                AtomsProto$DiskStats.Builder builder243 = this.pulledCase_ == 10025 ? ((AtomsProto$DiskStats) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DiskStats.parser(), extensionRegistryLite);
                                if (builder243 != null) {
                                    builder243.mergeFrom((AtomsProto$DiskStats.Builder) this.pulled_);
                                    this.pulled_ = builder243.buildPartial();
                                }
                                this.pulledCase_ = 10025;
                            case 80210:
                                AtomsProto$DirectoryUsage.Builder builder244 = this.pulledCase_ == 10026 ? ((AtomsProto$DirectoryUsage) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DirectoryUsage.parser(), extensionRegistryLite);
                                if (builder244 != null) {
                                    builder244.mergeFrom((AtomsProto$DirectoryUsage.Builder) this.pulled_);
                                    this.pulled_ = builder244.buildPartial();
                                }
                                this.pulledCase_ = 10026;
                            case 80218:
                                AtomsProto$AppSize.Builder builder245 = this.pulledCase_ == 10027 ? ((AtomsProto$AppSize) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$AppSize.parser(), extensionRegistryLite);
                                if (builder245 != null) {
                                    builder245.mergeFrom((AtomsProto$AppSize.Builder) this.pulled_);
                                    this.pulled_ = builder245.buildPartial();
                                }
                                this.pulledCase_ = 10027;
                            case 80226:
                                AtomsProto$CategorySize.Builder builder246 = this.pulledCase_ == 10028 ? ((AtomsProto$CategorySize) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CategorySize.parser(), extensionRegistryLite);
                                if (builder246 != null) {
                                    builder246.mergeFrom((AtomsProto$CategorySize.Builder) this.pulled_);
                                    this.pulled_ = builder246.buildPartial();
                                }
                                this.pulledCase_ = 10028;
                            case 80234:
                                AtomsProto$ProcStats.Builder builder247 = this.pulledCase_ == 10029 ? ((AtomsProto$ProcStats) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ProcStats.parser(), extensionRegistryLite);
                                if (builder247 != null) {
                                    builder247.mergeFrom((AtomsProto$ProcStats.Builder) this.pulled_);
                                    this.pulled_ = builder247.buildPartial();
                                }
                                this.pulledCase_ = 10029;
                            case 80242:
                                AtomsProto$BatteryVoltage.Builder builder248 = this.pulledCase_ == 10030 ? ((AtomsProto$BatteryVoltage) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BatteryVoltage.parser(), extensionRegistryLite);
                                if (builder248 != null) {
                                    builder248.mergeFrom((AtomsProto$BatteryVoltage.Builder) this.pulled_);
                                    this.pulled_ = builder248.buildPartial();
                                }
                                this.pulledCase_ = 10030;
                            case 80250:
                                AtomsProto$NumFingerprintsEnrolled.Builder builder249 = this.pulledCase_ == 10031 ? ((AtomsProto$NumFingerprintsEnrolled) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$NumFingerprintsEnrolled.parser(), extensionRegistryLite);
                                if (builder249 != null) {
                                    builder249.mergeFrom((AtomsProto$NumFingerprintsEnrolled.Builder) this.pulled_);
                                    this.pulled_ = builder249.buildPartial();
                                }
                                this.pulledCase_ = 10031;
                            case 80258:
                                AtomsProto$DiskIo.Builder builder250 = this.pulledCase_ == 10032 ? ((AtomsProto$DiskIo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DiskIo.parser(), extensionRegistryLite);
                                if (builder250 != null) {
                                    builder250.mergeFrom((AtomsProto$DiskIo.Builder) this.pulled_);
                                    this.pulled_ = builder250.buildPartial();
                                }
                                this.pulledCase_ = 10032;
                            case 80266:
                                AtomsProto$PowerProfile.Builder builder251 = this.pulledCase_ == 10033 ? ((AtomsProto$PowerProfile) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$PowerProfile.parser(), extensionRegistryLite);
                                if (builder251 != null) {
                                    builder251.mergeFrom((AtomsProto$PowerProfile.Builder) this.pulled_);
                                    this.pulled_ = builder251.buildPartial();
                                }
                                this.pulledCase_ = 10033;
                            case 80274:
                                AtomsProto$ProcStatsPkgProc.Builder builder252 = this.pulledCase_ == 10034 ? ((AtomsProto$ProcStatsPkgProc) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ProcStatsPkgProc.parser(), extensionRegistryLite);
                                if (builder252 != null) {
                                    builder252.mergeFrom((AtomsProto$ProcStatsPkgProc.Builder) this.pulled_);
                                    this.pulled_ = builder252.buildPartial();
                                }
                                this.pulledCase_ = 10034;
                            case 80282:
                                AtomsProto$ProcessCpuTime.Builder builder253 = this.pulledCase_ == 10035 ? ((AtomsProto$ProcessCpuTime) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ProcessCpuTime.parser(), extensionRegistryLite);
                                if (builder253 != null) {
                                    builder253.mergeFrom((AtomsProto$ProcessCpuTime.Builder) this.pulled_);
                                    this.pulled_ = builder253.buildPartial();
                                }
                                this.pulledCase_ = 10035;
                            case 80290:
                                AtomsProto$NativeProcessMemoryState.Builder builder254 = this.pulledCase_ == 10036 ? ((AtomsProto$NativeProcessMemoryState) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$NativeProcessMemoryState.parser(), extensionRegistryLite);
                                if (builder254 != null) {
                                    builder254.mergeFrom((AtomsProto$NativeProcessMemoryState.Builder) this.pulled_);
                                    this.pulled_ = builder254.buildPartial();
                                }
                                this.pulledCase_ = 10036;
                            case 80298:
                                AtomsProto$CpuTimePerThreadFreq.Builder builder255 = this.pulledCase_ == 10037 ? ((AtomsProto$CpuTimePerThreadFreq) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CpuTimePerThreadFreq.parser(), extensionRegistryLite);
                                if (builder255 != null) {
                                    builder255.mergeFrom((AtomsProto$CpuTimePerThreadFreq.Builder) this.pulled_);
                                    this.pulled_ = builder255.buildPartial();
                                }
                                this.pulledCase_ = 10037;
                            case 80306:
                                AtomsProto$OnDevicePowerMeasurement.Builder builder256 = this.pulledCase_ == 10038 ? ((AtomsProto$OnDevicePowerMeasurement) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$OnDevicePowerMeasurement.parser(), extensionRegistryLite);
                                if (builder256 != null) {
                                    builder256.mergeFrom((AtomsProto$OnDevicePowerMeasurement.Builder) this.pulled_);
                                    this.pulled_ = builder256.buildPartial();
                                }
                                this.pulledCase_ = 10038;
                            case 80314:
                                AtomsProto$DeviceCalculatedPowerUse.Builder builder257 = this.pulledCase_ == 10039 ? ((AtomsProto$DeviceCalculatedPowerUse) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DeviceCalculatedPowerUse.parser(), extensionRegistryLite);
                                if (builder257 != null) {
                                    builder257.mergeFrom((AtomsProto$DeviceCalculatedPowerUse.Builder) this.pulled_);
                                    this.pulled_ = builder257.buildPartial();
                                }
                                this.pulledCase_ = 10039;
                            case 80322:
                                AtomsProto$DeviceCalculatedPowerBlameUid.Builder builder258 = this.pulledCase_ == 10040 ? ((AtomsProto$DeviceCalculatedPowerBlameUid) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DeviceCalculatedPowerBlameUid.parser(), extensionRegistryLite);
                                if (builder258 != null) {
                                    builder258.mergeFrom((AtomsProto$DeviceCalculatedPowerBlameUid.Builder) this.pulled_);
                                    this.pulled_ = builder258.buildPartial();
                                }
                                this.pulledCase_ = 10040;
                            case 80330:
                                AtomsProto$DeviceCalculatedPowerBlameOther.Builder builder259 = this.pulledCase_ == 10041 ? ((AtomsProto$DeviceCalculatedPowerBlameOther) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DeviceCalculatedPowerBlameOther.parser(), extensionRegistryLite);
                                if (builder259 != null) {
                                    builder259.mergeFrom((AtomsProto$DeviceCalculatedPowerBlameOther.Builder) this.pulled_);
                                    this.pulled_ = builder259.buildPartial();
                                }
                                this.pulledCase_ = 10041;
                            case 80338:
                                AtomsProto$ProcessMemoryHighWaterMark.Builder builder260 = this.pulledCase_ == 10042 ? ((AtomsProto$ProcessMemoryHighWaterMark) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ProcessMemoryHighWaterMark.parser(), extensionRegistryLite);
                                if (builder260 != null) {
                                    builder260.mergeFrom((AtomsProto$ProcessMemoryHighWaterMark.Builder) this.pulled_);
                                    this.pulled_ = builder260.buildPartial();
                                }
                                this.pulledCase_ = 10042;
                            case 80346:
                                AtomsProto$BatteryLevel.Builder builder261 = this.pulledCase_ == 10043 ? ((AtomsProto$BatteryLevel) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BatteryLevel.parser(), extensionRegistryLite);
                                if (builder261 != null) {
                                    builder261.mergeFrom((AtomsProto$BatteryLevel.Builder) this.pulled_);
                                    this.pulled_ = builder261.buildPartial();
                                }
                                this.pulledCase_ = 10043;
                            case 80354:
                                AtomsProto$BuildInformation.Builder builder262 = this.pulledCase_ == 10044 ? ((AtomsProto$BuildInformation) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BuildInformation.parser(), extensionRegistryLite);
                                if (builder262 != null) {
                                    builder262.mergeFrom((AtomsProto$BuildInformation.Builder) this.pulled_);
                                    this.pulled_ = builder262.buildPartial();
                                }
                                this.pulledCase_ = 10044;
                            case 80362:
                                AtomsProto$BatteryCycleCount.Builder builder263 = this.pulledCase_ == 10045 ? ((AtomsProto$BatteryCycleCount) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$BatteryCycleCount.parser(), extensionRegistryLite);
                                if (builder263 != null) {
                                    builder263.mergeFrom((AtomsProto$BatteryCycleCount.Builder) this.pulled_);
                                    this.pulled_ = builder263.buildPartial();
                                }
                                this.pulledCase_ = 10045;
                            case 80370:
                                AtomsProto$DebugElapsedClock.Builder builder264 = this.pulledCase_ == 10046 ? ((AtomsProto$DebugElapsedClock) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DebugElapsedClock.parser(), extensionRegistryLite);
                                if (builder264 != null) {
                                    builder264.mergeFrom((AtomsProto$DebugElapsedClock.Builder) this.pulled_);
                                    this.pulled_ = builder264.buildPartial();
                                }
                                this.pulledCase_ = 10046;
                            case 80378:
                                AtomsProto$DebugFailingElapsedClock.Builder builder265 = this.pulledCase_ == 10047 ? ((AtomsProto$DebugFailingElapsedClock) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DebugFailingElapsedClock.parser(), extensionRegistryLite);
                                if (builder265 != null) {
                                    builder265.mergeFrom((AtomsProto$DebugFailingElapsedClock.Builder) this.pulled_);
                                    this.pulled_ = builder265.buildPartial();
                                }
                                this.pulledCase_ = 10047;
                            case 80386:
                                AtomsProto$NumFacesEnrolled.Builder builder266 = this.pulledCase_ == 10048 ? ((AtomsProto$NumFacesEnrolled) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$NumFacesEnrolled.parser(), extensionRegistryLite);
                                if (builder266 != null) {
                                    builder266.mergeFrom((AtomsProto$NumFacesEnrolled.Builder) this.pulled_);
                                    this.pulled_ = builder266.buildPartial();
                                }
                                this.pulledCase_ = 10048;
                            case 80394:
                                AtomsProto$RoleHolder.Builder builder267 = this.pulledCase_ == 10049 ? ((AtomsProto$RoleHolder) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$RoleHolder.parser(), extensionRegistryLite);
                                if (builder267 != null) {
                                    builder267.mergeFrom((AtomsProto$RoleHolder.Builder) this.pulled_);
                                    this.pulled_ = builder267.buildPartial();
                                }
                                this.pulledCase_ = 10049;
                            case 80402:
                                AtomsProto$DangerousPermissionState.Builder builder268 = this.pulledCase_ == 10050 ? ((AtomsProto$DangerousPermissionState) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$DangerousPermissionState.parser(), extensionRegistryLite);
                                if (builder268 != null) {
                                    builder268.mergeFrom((AtomsProto$DangerousPermissionState.Builder) this.pulled_);
                                    this.pulled_ = builder268.buildPartial();
                                }
                                this.pulledCase_ = 10050;
                            case 80410:
                                AtomsProto$TrainInfo.Builder builder269 = this.pulledCase_ == 10051 ? ((AtomsProto$TrainInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$TrainInfo.parser(), extensionRegistryLite);
                                if (builder269 != null) {
                                    builder269.mergeFrom((AtomsProto$TrainInfo.Builder) this.pulled_);
                                    this.pulled_ = builder269.buildPartial();
                                }
                                this.pulledCase_ = 10051;
                            case 80418:
                                AtomsProto$TimeZoneDataInfo.Builder builder270 = this.pulledCase_ == 10052 ? ((AtomsProto$TimeZoneDataInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$TimeZoneDataInfo.parser(), extensionRegistryLite);
                                if (builder270 != null) {
                                    builder270.mergeFrom((AtomsProto$TimeZoneDataInfo.Builder) this.pulled_);
                                    this.pulled_ = builder270.buildPartial();
                                }
                                this.pulledCase_ = 10052;
                            case 80426:
                                AtomsProto$ExternalStorageInfo.Builder builder271 = this.pulledCase_ == 10053 ? ((AtomsProto$ExternalStorageInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ExternalStorageInfo.parser(), extensionRegistryLite);
                                if (builder271 != null) {
                                    builder271.mergeFrom((AtomsProto$ExternalStorageInfo.Builder) this.pulled_);
                                    this.pulled_ = builder271.buildPartial();
                                }
                                this.pulledCase_ = 10053;
                            case 80434:
                                AtomsProto$GpuStatsGlobalInfo.Builder builder272 = this.pulledCase_ == 10054 ? ((AtomsProto$GpuStatsGlobalInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$GpuStatsGlobalInfo.parser(), extensionRegistryLite);
                                if (builder272 != null) {
                                    builder272.mergeFrom((AtomsProto$GpuStatsGlobalInfo.Builder) this.pulled_);
                                    this.pulled_ = builder272.buildPartial();
                                }
                                this.pulledCase_ = 10054;
                            case 80442:
                                AtomsProto$GpuStatsAppInfo.Builder builder273 = this.pulledCase_ == 10055 ? ((AtomsProto$GpuStatsAppInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$GpuStatsAppInfo.parser(), extensionRegistryLite);
                                if (builder273 != null) {
                                    builder273.mergeFrom((AtomsProto$GpuStatsAppInfo.Builder) this.pulled_);
                                    this.pulled_ = builder273.buildPartial();
                                }
                                this.pulledCase_ = 10055;
                            case 80450:
                                AtomsProto$SystemIonHeapSize.Builder builder274 = this.pulledCase_ == 10056 ? ((AtomsProto$SystemIonHeapSize) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$SystemIonHeapSize.parser(), extensionRegistryLite);
                                if (builder274 != null) {
                                    builder274.mergeFrom((AtomsProto$SystemIonHeapSize.Builder) this.pulled_);
                                    this.pulled_ = builder274.buildPartial();
                                }
                                this.pulledCase_ = 10056;
                            case 80458:
                                AtomsProto$AppsOnExternalStorageInfo.Builder builder275 = this.pulledCase_ == 10057 ? ((AtomsProto$AppsOnExternalStorageInfo) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$AppsOnExternalStorageInfo.parser(), extensionRegistryLite);
                                if (builder275 != null) {
                                    builder275.mergeFrom((AtomsProto$AppsOnExternalStorageInfo.Builder) this.pulled_);
                                    this.pulled_ = builder275.buildPartial();
                                }
                                this.pulledCase_ = 10057;
                            case 80466:
                                AtomsProto$FaceSettings.Builder builder276 = this.pulledCase_ == 10058 ? ((AtomsProto$FaceSettings) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$FaceSettings.parser(), extensionRegistryLite);
                                if (builder276 != null) {
                                    builder276.mergeFrom((AtomsProto$FaceSettings.Builder) this.pulled_);
                                    this.pulled_ = builder276.buildPartial();
                                }
                                this.pulledCase_ = 10058;
                            case 80474:
                                AtomsProto$CoolingDevice.Builder builder277 = this.pulledCase_ == 10059 ? ((AtomsProto$CoolingDevice) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$CoolingDevice.parser(), extensionRegistryLite);
                                if (builder277 != null) {
                                    builder277.mergeFrom((AtomsProto$CoolingDevice.Builder) this.pulled_);
                                    this.pulled_ = builder277.buildPartial();
                                }
                                this.pulledCase_ = 10059;
                            case 80482:
                                AtomsProto$AppOps.Builder builder278 = this.pulledCase_ == 10060 ? ((AtomsProto$AppOps) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$AppOps.parser(), extensionRegistryLite);
                                if (builder278 != null) {
                                    builder278.mergeFrom((AtomsProto$AppOps.Builder) this.pulled_);
                                    this.pulled_ = builder278.buildPartial();
                                }
                                this.pulledCase_ = 10060;
                            case 80490:
                                AtomsProto$ProcessSystemIonHeapSize.Builder builder279 = this.pulledCase_ == 10061 ? ((AtomsProto$ProcessSystemIonHeapSize) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$ProcessSystemIonHeapSize.parser(), extensionRegistryLite);
                                if (builder279 != null) {
                                    builder279.mergeFrom((AtomsProto$ProcessSystemIonHeapSize.Builder) this.pulled_);
                                    this.pulled_ = builder279.buildPartial();
                                }
                                this.pulledCase_ = 10061;
                            case 80522:
                                AtomsProto$VmsClientStats.Builder builder280 = this.pulledCase_ == 10065 ? ((AtomsProto$VmsClientStats) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$VmsClientStats.parser(), extensionRegistryLite);
                                if (builder280 != null) {
                                    builder280.mergeFrom((AtomsProto$VmsClientStats.Builder) this.pulled_);
                                    this.pulled_ = builder280.buildPartial();
                                }
                                this.pulledCase_ = 10065;
                            case 80530:
                                AtomsProto$NotificationRemoteViews.Builder builder281 = this.pulledCase_ == 10066 ? ((AtomsProto$NotificationRemoteViews) this.pulled_).toBuilder() : null;
                                this.pulled_ = codedInputStream.readMessage(AtomsProto$NotificationRemoteViews.parser(), extensionRegistryLite);
                                if (builder281 != null) {
                                    builder281.mergeFrom((AtomsProto$NotificationRemoteViews.Builder) this.pulled_);
                                    this.pulled_ = builder281.buildPartial();
                                }
                                this.pulledCase_ = 10066;
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$Atom.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static AtomsProto$Atom getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$Atom> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
