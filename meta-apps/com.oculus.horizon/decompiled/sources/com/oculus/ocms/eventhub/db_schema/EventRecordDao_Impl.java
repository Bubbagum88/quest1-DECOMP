package com.oculus.ocms.eventhub.db_schema;

import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C23o;

/* loaded from: classes2.dex */
public final class EventRecordDao_Impl extends EventRecordDao {
    public final AnonymousClass295 __db;
    public final C23o<EventRecord> __insertionAdapterOfEventRecord;
    public final AnonymousClass253 __preparedStmtOfDeleteOcmsEventRecordsBeforeTime;

    /* renamed from: com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$cloudbackup$model$CloudBackupStatus;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$eventhub$db_schema$EventType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$installer2$common$InstallRequestAction;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$installer2$common$InstallScope;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$installer2$common$InstallTaskState;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$installer2$common$InstallTaskStatusCode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$installer2$common$StopReason;

        static {
            int[] iArr = new int[CloudBackupStatus.values().length];
            $SwitchMap$com$oculus$ocms$cloudbackup$model$CloudBackupStatus = iArr;
            try {
                iArr[CloudBackupStatus.Success.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CloudBackupStatus.BackupRequested.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CloudBackupStatus.EligibleForBackup.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[CloudBackupStatus.BackupInProgress.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[CloudBackupStatus.BackupNotEligible.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[CloudBackupStatus.BackupInvocationFailed.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[CloudBackupStatus.NoPackagesSpecified.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[CloudBackupStatus.BackedUpRecently.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[CloudBackupStatus.NetworkUnavailable.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[CloudBackupStatus.BackupNotAllowed.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[CloudBackupStatus.PackageNotFound.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[CloudBackupStatus.BackupCancelled.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[CloudBackupStatus.QuotaExceeded.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[CloudBackupStatus.Failed.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            int[] iArr2 = new int[StopReason.values().length];
            $SwitchMap$com$oculus$ocms$installer2$common$StopReason = iArr2;
            try {
                iArr2[StopReason.UserCancel.ordinal()] = 1;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr2[StopReason.UserPause.ordinal()] = 2;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr2[StopReason.Preempted.ordinal()] = 3;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr2[StopReason.BatteryReserve.ordinal()] = 4;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                iArr2[StopReason.Error.ordinal()] = 5;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                iArr2[StopReason.NetworkInterrupt.ordinal()] = 6;
            } catch (NoSuchFieldError unused20) {
            }
            int[] iArr3 = new int[InstallRequestAction.values().length];
            $SwitchMap$com$oculus$ocms$installer2$common$InstallRequestAction = iArr3;
            try {
                iArr3[InstallRequestAction.Start.ordinal()] = 1;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                iArr3[InstallRequestAction.Pause.ordinal()] = 2;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr3[InstallRequestAction.Cancel.ordinal()] = 3;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr3[InstallRequestAction.Resume.ordinal()] = 4;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                iArr3[InstallRequestAction.StartNow.ordinal()] = 5;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                iArr3[InstallRequestAction.Uninstall.ordinal()] = 6;
            } catch (NoSuchFieldError unused26) {
            }
            try {
                iArr3[InstallRequestAction.ClearDatabase.ordinal()] = 7;
            } catch (NoSuchFieldError unused27) {
            }
            try {
                iArr3[InstallRequestAction.ClearSandbox.ordinal()] = 8;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                iArr3[InstallRequestAction.StartAsset.ordinal()] = 9;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                iArr3[InstallRequestAction.UninstallAsset.ordinal()] = 10;
            } catch (NoSuchFieldError unused30) {
            }
            int[] iArr4 = new int[InstallTaskStatusCode.values().length];
            $SwitchMap$com$oculus$ocms$installer2$common$InstallTaskStatusCode = iArr4;
            try {
                iArr4[InstallTaskStatusCode.UnknownError.ordinal()] = 1;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                iArr4[InstallTaskStatusCode.Created.ordinal()] = 2;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                iArr4[InstallTaskStatusCode.Success.ordinal()] = 3;
            } catch (NoSuchFieldError unused33) {
            }
            try {
                iArr4[InstallTaskStatusCode.CanceledByUser.ordinal()] = 4;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                iArr4[InstallTaskStatusCode.PausedByUser.ordinal()] = 5;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                iArr4[InstallTaskStatusCode.ActionInProgress.ordinal()] = 6;
            } catch (NoSuchFieldError unused36) {
            }
            try {
                iArr4[InstallTaskStatusCode.DownloadCompleted.ordinal()] = 7;
            } catch (NoSuchFieldError unused37) {
            }
            try {
                iArr4[InstallTaskStatusCode.DownloadFailed.ordinal()] = 8;
            } catch (NoSuchFieldError unused38) {
            }
            try {
                iArr4[InstallTaskStatusCode.PatchFailed.ordinal()] = 9;
            } catch (NoSuchFieldError unused39) {
            }
            try {
                iArr4[InstallTaskStatusCode.ServerError.ordinal()] = 10;
            } catch (NoSuchFieldError unused40) {
            }
            try {
                iArr4[InstallTaskStatusCode.UnexpectedServerResponse.ordinal()] = 11;
            } catch (NoSuchFieldError unused41) {
            }
            try {
                iArr4[InstallTaskStatusCode.InstallFailed.ordinal()] = 12;
            } catch (NoSuchFieldError unused42) {
            }
            try {
                iArr4[InstallTaskStatusCode.LocalIOError.ordinal()] = 13;
            } catch (NoSuchFieldError unused43) {
            }
            try {
                iArr4[InstallTaskStatusCode.FileSizeMismatch.ordinal()] = 14;
            } catch (NoSuchFieldError unused44) {
            }
            try {
                iArr4[InstallTaskStatusCode.PackageNotFound.ordinal()] = 15;
            } catch (NoSuchFieldError unused45) {
            }
            try {
                iArr4[InstallTaskStatusCode.LibraryLinkageError.ordinal()] = 16;
            } catch (NoSuchFieldError unused46) {
            }
            try {
                iArr4[InstallTaskStatusCode.PatchStorageNotAvailable.ordinal()] = 17;
            } catch (NoSuchFieldError unused47) {
            }
            try {
                iArr4[InstallTaskStatusCode.NetworkUnavailable.ordinal()] = 18;
            } catch (NoSuchFieldError unused48) {
            }
            try {
                iArr4[InstallTaskStatusCode.BatteryLevelCritical.ordinal()] = 19;
            } catch (NoSuchFieldError unused49) {
            }
            try {
                iArr4[InstallTaskStatusCode.FileAllocationFailed.ordinal()] = 20;
            } catch (NoSuchFieldError unused50) {
            }
            try {
                iArr4[InstallTaskStatusCode.PausedByBatteryReserve.ordinal()] = 21;
            } catch (NoSuchFieldError unused51) {
            }
            try {
                iArr4[InstallTaskStatusCode.TaskDatabaseWriteFailed.ordinal()] = 22;
            } catch (NoSuchFieldError unused52) {
            }
            try {
                iArr4[InstallTaskStatusCode.ChecksumVerificationFailed.ordinal()] = 23;
            } catch (NoSuchFieldError unused53) {
            }
            try {
                iArr4[InstallTaskStatusCode.ApkFileSignatureVerificationFailed.ordinal()] = 24;
            } catch (NoSuchFieldError unused54) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationFailed.ordinal()] = 25;
            } catch (NoSuchFieldError unused55) {
            }
            try {
                iArr4[InstallTaskStatusCode.Uninstalled.ordinal()] = 26;
            } catch (NoSuchFieldError unused56) {
            }
            try {
                iArr4[InstallTaskStatusCode.Uninstalling.ordinal()] = 27;
            } catch (NoSuchFieldError unused57) {
            }
            try {
                iArr4[InstallTaskStatusCode.UninstallFailed.ordinal()] = 28;
            } catch (NoSuchFieldError unused58) {
            }
            try {
                iArr4[InstallTaskStatusCode.InstallTransferFailed.ordinal()] = 29;
            } catch (NoSuchFieldError unused59) {
            }
            try {
                iArr4[InstallTaskStatusCode.TaskExecutionPending.ordinal()] = 30;
            } catch (NoSuchFieldError unused60) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationStarted.ordinal()] = 31;
            } catch (NoSuchFieldError unused61) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationSucceeded.ordinal()] = 32;
            } catch (NoSuchFieldError unused62) {
            }
            try {
                iArr4[InstallTaskStatusCode.PreemptedByUser.ordinal()] = 33;
            } catch (NoSuchFieldError unused63) {
            }
            try {
                iArr4[InstallTaskStatusCode.DownloadStarted.ordinal()] = 34;
            } catch (NoSuchFieldError unused64) {
            }
            try {
                iArr4[InstallTaskStatusCode.InstallStarted.ordinal()] = 35;
            } catch (NoSuchFieldError unused65) {
            }
            try {
                iArr4[InstallTaskStatusCode.DuplicateJob.ordinal()] = 36;
            } catch (NoSuchFieldError unused66) {
            }
            try {
                iArr4[InstallTaskStatusCode.NoUpdatesFound.ordinal()] = 37;
            } catch (NoSuchFieldError unused67) {
            }
            try {
                iArr4[InstallTaskStatusCode.FailedToDeleteAsset.ordinal()] = 38;
            } catch (NoSuchFieldError unused68) {
            }
            try {
                iArr4[InstallTaskStatusCode.AssetNotFound.ordinal()] = 39;
            } catch (NoSuchFieldError unused69) {
            }
            try {
                iArr4[InstallTaskStatusCode.CleanUpBySystem.ordinal()] = 40;
            } catch (NoSuchFieldError unused70) {
            }
            try {
                iArr4[InstallTaskStatusCode.PostFetchPatchSourceBinaryCheckSumMismatch.ordinal()] = 41;
            } catch (NoSuchFieldError unused71) {
            }
            try {
                iArr4[InstallTaskStatusCode.GraphQLFetchError.ordinal()] = 42;
            } catch (NoSuchFieldError unused72) {
            }
            try {
                iArr4[InstallTaskStatusCode.PatchInstallFailed.ordinal()] = 43;
            } catch (NoSuchFieldError unused73) {
            }
            try {
                iArr4[InstallTaskStatusCode.EmptyUpdates.ordinal()] = 44;
            } catch (NoSuchFieldError unused74) {
            }
            try {
                iArr4[InstallTaskStatusCode.NoTasksCreated.ordinal()] = 45;
            } catch (NoSuchFieldError unused75) {
            }
            try {
                iArr4[InstallTaskStatusCode.InvalidDownloadUrlError.ordinal()] = 46;
            } catch (NoSuchFieldError unused76) {
            }
            try {
                iArr4[InstallTaskStatusCode.DownloadConnectionInterrupted.ordinal()] = 47;
            } catch (NoSuchFieldError unused77) {
            }
            try {
                iArr4[InstallTaskStatusCode.DownloadBinaryNotFound.ordinal()] = 48;
            } catch (NoSuchFieldError unused78) {
            }
            try {
                iArr4[InstallTaskStatusCode.DownloadFileTransferUnFinished.ordinal()] = 49;
            } catch (NoSuchFieldError unused79) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationPackageNotFound.ordinal()] = 50;
            } catch (NoSuchFieldError unused80) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationArchiveParsingFailed.ordinal()] = 51;
            } catch (NoSuchFieldError unused81) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationMissingSignatures.ordinal()] = 52;
            } catch (NoSuchFieldError unused82) {
            }
            try {
                iArr4[InstallTaskStatusCode.VerificationSignatureNotExpected.ordinal()] = 53;
            } catch (NoSuchFieldError unused83) {
            }
            try {
                iArr4[InstallTaskStatusCode.InstallFailedNoStorage.ordinal()] = 54;
            } catch (NoSuchFieldError unused84) {
            }
            int[] iArr5 = new int[InstallTaskState.values().length];
            $SwitchMap$com$oculus$ocms$installer2$common$InstallTaskState = iArr5;
            try {
                iArr5[InstallTaskState.Ready.ordinal()] = 1;
            } catch (NoSuchFieldError unused85) {
            }
            try {
                iArr5[InstallTaskState.Downloading.ordinal()] = 2;
            } catch (NoSuchFieldError unused86) {
            }
            try {
                iArr5[InstallTaskState.Installing.ordinal()] = 3;
            } catch (NoSuchFieldError unused87) {
            }
            try {
                iArr5[InstallTaskState.Suspended.ordinal()] = 4;
            } catch (NoSuchFieldError unused88) {
            }
            try {
                iArr5[InstallTaskState.Completed.ordinal()] = 5;
            } catch (NoSuchFieldError unused89) {
            }
            int[] iArr6 = new int[InstallScope.values().length];
            $SwitchMap$com$oculus$ocms$installer2$common$InstallScope = iArr6;
            try {
                iArr6[InstallScope.PACKAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused90) {
            }
            try {
                iArr6[InstallScope.TASK.ordinal()] = 2;
            } catch (NoSuchFieldError unused91) {
            }
            int[] iArr7 = new int[EventType.values().length];
            $SwitchMap$com$oculus$ocms$eventhub$db_schema$EventType = iArr7;
            try {
                iArr7[EventType.INSTALLER_SCHEDULED_EVENT.ordinal()] = 1;
            } catch (NoSuchFieldError unused92) {
            }
            try {
                iArr7[EventType.INSTALLER_START_EVENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused93) {
            }
            try {
                iArr7[EventType.INSTALLER_REQUEST_EVENT.ordinal()] = 3;
            } catch (NoSuchFieldError unused94) {
            }
            try {
                iArr7[EventType.INSTALLER_LAUNCH_JOB_EVENT.ordinal()] = 4;
            } catch (NoSuchFieldError unused95) {
            }
            try {
                iArr7[EventType.INSTALLER_INSTALL_EVENT.ordinal()] = 5;
            } catch (NoSuchFieldError unused96) {
            }
            try {
                iArr7[EventType.INSTALLER_DOWNLOAD_EVENT.ordinal()] = 6;
            } catch (NoSuchFieldError unused97) {
            }
            try {
                iArr7[EventType.INSTALLER_VERIFY_EVENT.ordinal()] = 7;
            } catch (NoSuchFieldError unused98) {
            }
            try {
                iArr7[EventType.INSTALLER_RESUME_EVENT.ordinal()] = 8;
            } catch (NoSuchFieldError unused99) {
            }
            try {
                iArr7[EventType.INSTALLER_CANCELLED_EVENT.ordinal()] = 9;
            } catch (NoSuchFieldError unused100) {
            }
            try {
                iArr7[EventType.INSTALLER_PAUSED_EVENT.ordinal()] = 10;
            } catch (NoSuchFieldError unused101) {
            }
            try {
                iArr7[EventType.INSTALLER_ERROR_EVENT.ordinal()] = 11;
            } catch (NoSuchFieldError unused102) {
            }
            try {
                iArr7[EventType.INSTALLER_COMPLETED_EVENT.ordinal()] = 12;
            } catch (NoSuchFieldError unused103) {
            }
            try {
                iArr7[EventType.INSTALLER_PROGRESS_EVENT.ordinal()] = 13;
            } catch (NoSuchFieldError unused104) {
            }
            try {
                iArr7[EventType.INSTALLER_OBSOLETE_FILE_SCAN_EVENT.ordinal()] = 14;
            } catch (NoSuchFieldError unused105) {
            }
            try {
                iArr7[EventType.INSTALLER_SANDBOX_CLEAN_EVENT.ordinal()] = 15;
            } catch (NoSuchFieldError unused106) {
            }
            try {
                iArr7[EventType.INSTALLER_SANDBOX_DELETE_FAILED_EVENT.ordinal()] = 16;
            } catch (NoSuchFieldError unused107) {
            }
            try {
                iArr7[EventType.INSTALLER_JOB_STOPPED_EVENT.ordinal()] = 17;
            } catch (NoSuchFieldError unused108) {
            }
            try {
                iArr7[EventType.INSTALLER_SCHEDULE_DUPLICATE_JOB_EVENT.ordinal()] = 18;
            } catch (NoSuchFieldError unused109) {
            }
            try {
                iArr7[EventType.INSTALLER_NO_PACKAGE_SPECIFIED_EVENT.ordinal()] = 19;
            } catch (NoSuchFieldError unused110) {
            }
            try {
                iArr7[EventType.INSTALLER_NO_UPDATES_FOUND_EVENT.ordinal()] = 20;
            } catch (NoSuchFieldError unused111) {
            }
            try {
                iArr7[EventType.INSTALLER_WAKELOCK_ACQUIRED.ordinal()] = 21;
            } catch (NoSuchFieldError unused112) {
            }
            try {
                iArr7[EventType.INSTALLER_WAKELOCK_RELEASED.ordinal()] = 22;
            } catch (NoSuchFieldError unused113) {
            }
            try {
                iArr7[EventType.INSTALLER_JOB_COMPLETED_UNSUCCESSFULLY_WITHOUT_STOP_REASON.ordinal()] = 23;
            } catch (NoSuchFieldError unused114) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_AUTO_UPDATER_LOW_BATTERY_EVENT.ordinal()] = 24;
            } catch (NoSuchFieldError unused115) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_LOW_BATTERY_EVENT.ordinal()] = 25;
            } catch (NoSuchFieldError unused116) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_POWER_RESTORED_EVENT.ordinal()] = 26;
            } catch (NoSuchFieldError unused117) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_REGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT.ordinal()] = 27;
            } catch (NoSuchFieldError unused118) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_REGISTER_LOW_BATTERY_HANDLER_EVENT.ordinal()] = 28;
            } catch (NoSuchFieldError unused119) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_UNREGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT.ordinal()] = 29;
            } catch (NoSuchFieldError unused120) {
            }
            try {
                iArr7[EventType.BATTERY_MONITOR_UNREGISTER_LOW_BATTERY_HANDLER_EVENT.ordinal()] = 30;
            } catch (NoSuchFieldError unused121) {
            }
            try {
                iArr7[EventType.NETWORK_MONITOR_REGISTER.ordinal()] = 31;
            } catch (NoSuchFieldError unused122) {
            }
            try {
                iArr7[EventType.NETWORK_MONITOR_NETWORK_RECONNECTED.ordinal()] = 32;
            } catch (NoSuchFieldError unused123) {
            }
            try {
                iArr7[EventType.NETWORK_MONITOR_NETWORK_LOST.ordinal()] = 33;
            } catch (NoSuchFieldError unused124) {
            }
            try {
                iArr7[EventType.SANITIZE_TASK_RECORD_DB_EVENT.ordinal()] = 34;
            } catch (NoSuchFieldError unused125) {
            }
            try {
                iArr7[EventType.INSTALLER_UNINSTALL_START_EVENT.ordinal()] = 35;
            } catch (NoSuchFieldError unused126) {
            }
            try {
                iArr7[EventType.INSTALLER_UNINSTALL_COMPLETED_EVENT.ordinal()] = 36;
            } catch (NoSuchFieldError unused127) {
            }
            try {
                iArr7[EventType.INSTALLER_UNINSTALL_ASSET_START_EVENT.ordinal()] = 37;
            } catch (NoSuchFieldError unused128) {
            }
            try {
                iArr7[EventType.INSTALLER_UNINSTALL_ASSET_COMPLETED_EVENT.ordinal()] = 38;
            } catch (NoSuchFieldError unused129) {
            }
            try {
                iArr7[EventType.INSTALLER_REQUEST_RECEIVED.ordinal()] = 39;
            } catch (NoSuchFieldError unused130) {
            }
            try {
                iArr7[EventType.LIBRARY_CHANNEL_SYSTEM_EVENT_RECEIVED.ordinal()] = 40;
            } catch (NoSuchFieldError unused131) {
            }
            try {
                iArr7[EventType.LIBRARY_CHANNEL_DEVICE_EVENT_RECEIVED.ordinal()] = 41;
            } catch (NoSuchFieldError unused132) {
            }
            try {
                iArr7[EventType.LIBRARY_CHANNEL_INIT_COMPLETED.ordinal()] = 42;
            } catch (NoSuchFieldError unused133) {
            }
            try {
                iArr7[EventType.LIBRARY_GET_APP.ordinal()] = 43;
            } catch (NoSuchFieldError unused134) {
            }
            try {
                iArr7[EventType.LIBRARY_GET_APPS.ordinal()] = 44;
            } catch (NoSuchFieldError unused135) {
            }
            try {
                iArr7[EventType.LIBRARY_REFRESH.ordinal()] = 45;
            } catch (NoSuchFieldError unused136) {
            }
            try {
                iArr7[EventType.LIBRARY_UPDATE_APP.ordinal()] = 46;
            } catch (NoSuchFieldError unused137) {
            }
            try {
                iArr7[EventType.LIBRARY_UPDATE_APP_STATUS.ordinal()] = 47;
            } catch (NoSuchFieldError unused138) {
            }
            try {
                iArr7[EventType.LIBRARY_UPDATE_CLOUD_BACKUP_STATUS.ordinal()] = 48;
            } catch (NoSuchFieldError unused139) {
            }
            try {
                iArr7[EventType.INSTALLER_LAUNCHING_DUPLICATE_JOB_EVENT.ordinal()] = 49;
            } catch (NoSuchFieldError unused140) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_REQUESTED.ordinal()] = 50;
            } catch (NoSuchFieldError unused141) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_NO_OP.ordinal()] = 51;
            } catch (NoSuchFieldError unused142) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_STARTED.ordinal()] = 52;
            } catch (NoSuchFieldError unused143) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_PACKAGE_COMPLETED.ordinal()] = 53;
            } catch (NoSuchFieldError unused144) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_FINISHED.ordinal()] = 54;
            } catch (NoSuchFieldError unused145) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_FAILED.ordinal()] = 55;
            } catch (NoSuchFieldError unused146) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_SCHEDULE_COMPLETED.ordinal()] = 56;
            } catch (NoSuchFieldError unused147) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_SCHEDULE_FAILED.ordinal()] = 57;
            } catch (NoSuchFieldError unused148) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_TIMED_OUT.ordinal()] = 58;
            } catch (NoSuchFieldError unused149) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_DEREGISTER_TIMEOUT_MONITOR.ordinal()] = 59;
            } catch (NoSuchFieldError unused150) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_CLEANUP.ordinal()] = 60;
            } catch (NoSuchFieldError unused151) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_NO_ACTIVE_TIMEOUT_MONITORS.ordinal()] = 61;
            } catch (NoSuchFieldError unused152) {
            }
            try {
                iArr7[EventType.CLOUD_BACKUP_CANCEL_ALL_BACKUPS.ordinal()] = 62;
            } catch (NoSuchFieldError unused153) {
            }
            try {
                iArr7[EventType.INSTALLER_POST_FETCH_PATCH_SOURCE_BINARY_CHECKSUM_MISMATCH_EVENT.ordinal()] = 63;
            } catch (NoSuchFieldError unused154) {
            }
            try {
                iArr7[EventType.INSTALLER_POST_FETCH_APK_SIGNATURE_VERIFICATION_FAILED_EVENT.ordinal()] = 64;
            } catch (NoSuchFieldError unused155) {
            }
            try {
                iArr7[EventType.GRAPHQL_FETCH_ERROR.ordinal()] = 65;
            } catch (NoSuchFieldError unused156) {
            }
        }
    }

    public EventRecordDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfEventRecord = new C23o<EventRecord>(anonymousClass295) { // from class: com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl.1
        };
        this.__preparedStmtOfDeleteOcmsEventRecordsBeforeTime = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl.2
        };
    }
}
