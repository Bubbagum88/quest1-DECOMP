package oculus.internal;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.IUpdateEngine;
import android.os.IUpdateEngineCallback;
import android.os.Looper;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.util.Log;
import android.util.Pair;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Map;
import oculus.internal.IOsUpdateMonitor;
import oculus.internal.rc.TelemetryLogger;

/* loaded from: classes.dex */
public class OsUpdateMonitorService extends OculusSystemService {
    private static final String ACTION_UPDATE_NOTIFICATION = "com.oculus.updater.STATE_NOTIFICATION";
    private static final String BUILD_FLAVOR = "build_flavor";
    private static final String BUILD_TYPE = "build_type";
    private static final String BUILD_VERSION = "build_version";
    private static final String EXTRA_FAILURE_CODE = "failure_code";
    private static final String EXTRA_PROGRESS_ID = "progress";
    private static final String EXTRA_STATE_ID = "state";
    private static final String HEADSET_OTA_SESSION_ID = "headset_ota_session_id";
    private static final String KEY_APPLYING_UPDATE = "applying_update";
    private static final String KEY_ERROR_WHILE_APPLYING_UPDATE = "error_while_applying_update";
    private static final String KEY_FINALIZING_UPDATE = "finalizing_update";
    private static final String KEY_VERIFYING_UPDATE = "verifying_update";
    private static final String KEY_WAITING_FOR_REBOOT = "waiting_for_reboot";
    private static final int MAX_RETRIES = 10;
    private static final int SERVICE_RETRY_DELAY = 1000;
    private static final String TAG = OsUpdateMonitorService.class.getSimpleName();
    private static final String TIMESTAMP_MSEC = "timestamp_msec";
    private static final String UPDATER_PACKAGE = "com.oculus.updater";
    private static final String UPDATE_ENGINE_SERVICE = "android.os.UpdateEngineService";
    private static final String UPDATE_SESSION_ID = "update_session_id";
    private IOsUpdateMonitor.Stub mBinder;
    private String mHmdSessionID;
    private final UnifiedTelemetryLogger mLogger;
    Boolean mStartedApplyUpdate;
    Boolean mStartedFinalizingUpdate;
    private IUpdateEngine mUpdateEngine;
    private final IUpdateEngineCallback mUpdateEngineCallback;
    private ErrorCodeConstant mUpdateEngineErrorCode;
    private UpdateStatusConstant mUpdateEngineStatus;
    String mUpdateSessionID;

    enum ErrorCodeConstant {
        UNKNOWN(-1, "UNKNOWN"),
        SUCCESS(0, "SUCCESS"),
        ERROR(1, "ERROR"),
        FILESYSTEM_COPIER_ERROR(4, "FILESYSTEM_COPIER_ERROR"),
        POST_INSTALL_RUNNER_ERROR(5, "POST_INSTALL_RUNNER_ERROR"),
        PAYLOAD_MISMATCHED_TYPE_ERROR(6, "PAYLOAD_MISMATCHED_TYPE_ERROR"),
        INSTALL_DEVICE_OPEN_ERROR(7, "INSTALL_DEVICE_OPEN_ERROR"),
        KERNEL_DEVICE_OPEN_ERROR(8, "KERNEL_DEVICE_OPEN_ERROR"),
        DOWNLOAD_TRANSFER_ERROR(9, "DOWNLOAD_TRANSFER_ERROR"),
        PAYLOAD_HASH_MISMATCH_ERROR(10, "PAYLOAD_HASH_MISMATCH_ERROR"),
        PAYLOAD_SIZE_MISMATCH_ERROR(11, "PAYLOAD_SIZE_MISMATCH_ERROR"),
        DOWNLOAD_PAYLOAD_VERIFICATION_ERROR(12, "DOWNLOAD_PAYLOAD_VERIFICATION_ERROR"),
        NEW_ROOT_FS_VERIFICATION_ERROR(15, "NEW_ROOT_FS_VERIFICATION_ERROR"),
        DOWNLOAD_STATE_INITIALIZATION_ERROR(20, "DOWNLOAD_STATE_INITIALIZATION_ERROR"),
        DOWNLOAD_INVALID_METADATA_MAGIC_STRING(21, "DOWNLOAD_INVALID_METADATA_MAGIC_STRING"),
        DOWNLOAD_OPERATION_EXECUTION_ERROR(28, "DOWNLOAD_OPERATION_EXECUTION_ERROR"),
        USER_CANCELED(48, "USER_CANCELED"),
        PAYLOAD_TIMESTAMP_ERROR(51, "PAYLOAD_TIMESTAMP_ERROR"),
        BINDER_DIED(1001, "BINDER_DIED");

        private static final Map<Integer, ErrorCodeConstant> intToEnum = new HashMap();
        private final String mString;
        private final int mValue;

        static {
            for (ErrorCodeConstant errorCodeConstant : values()) {
                intToEnum.put(Integer.valueOf(errorCodeConstant.mValue), errorCodeConstant);
            }
        }

        ErrorCodeConstant(int i, String str) {
            this.mValue = i;
            this.mString = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.mString;
        }

        public int toInt() {
            return this.mValue;
        }

        public static ErrorCodeConstant fromInt(int i) {
            if (intToEnum.containsKey(Integer.valueOf(i))) {
                return intToEnum.get(Integer.valueOf(i));
            }
            return UNKNOWN;
        }
    }

    enum UpdateStatusConstant {
        UNKNOWN(-1, "UNKNOWN"),
        IDLE(0, "IDLE"),
        CHECKING_FOR_UPDATE(1, "CHECKING_FOR_UPDATE"),
        UPDATE_AVAILABLE(2, "UPDATE_AVAILABLE"),
        DOWNLOADING(3, "DOWNLOADING"),
        VERIFYING(4, "VERIFYING"),
        FINALIZING(5, "FINALIZING"),
        UPDATED_NEED_REBOOT(6, "UPDATED_NEED_REBOOT"),
        ATTEMPTING_ROLLBACK(8, "ATTEMPTING_ROLLBACK"),
        DISABLED(9, "DISABLED"),
        NEED_PERMISSION_TO_UPDATE(10, "NEED_PERMISSION_TO_UPDATE");

        private static final Map<Integer, UpdateStatusConstant> intToEnum = new HashMap();
        private final String mString;
        private final int mValue;

        static {
            for (UpdateStatusConstant updateStatusConstant : values()) {
                intToEnum.put(Integer.valueOf(updateStatusConstant.mValue), updateStatusConstant);
            }
        }

        UpdateStatusConstant(int i, String str) {
            this.mValue = i;
            this.mString = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.mString;
        }

        public int toInt() {
            return this.mValue;
        }

        public static UpdateStatusConstant fromInt(int i) {
            if (intToEnum.containsKey(Integer.valueOf(i))) {
                return intToEnum.get(Integer.valueOf(i));
            }
            return UNKNOWN;
        }
    }

    /* renamed from: oculus.internal.OsUpdateMonitorService$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant = new int[UpdateStatusConstant.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant[UpdateStatusConstant.CHECKING_FOR_UPDATE.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant[UpdateStatusConstant.DOWNLOADING.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant[UpdateStatusConstant.VERIFYING.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant[UpdateStatusConstant.FINALIZING.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant[UpdateStatusConstant.UNKNOWN.ordinal()] = 5;
            } catch (NoSuchFieldError e5) {
            }
        }
    }

    public OsUpdateMonitorService(Context context) {
        super(context);
        this.mUpdateEngine = null;
        this.mUpdateEngineStatus = UpdateStatusConstant.UNKNOWN;
        this.mUpdateEngineErrorCode = ErrorCodeConstant.UNKNOWN;
        this.mHmdSessionID = "";
        this.mUpdateSessionID = "";
        this.mStartedApplyUpdate = false;
        this.mStartedFinalizingUpdate = false;
        this.mUpdateEngineCallback = new IUpdateEngineCallback.Stub() { // from class: oculus.internal.OsUpdateMonitorService.1
            public void onStatusUpdate(int i, float f) {
                Log.d(OsUpdateMonitorService.TAG, "onStatusUpdate(" + i + ", " + f + ")");
                OsUpdateMonitorService.this.mUpdateEngineStatus = UpdateStatusConstant.fromInt(i);
                int i2 = AnonymousClass3.$SwitchMap$oculus$internal$OsUpdateMonitorService$UpdateStatusConstant[OsUpdateMonitorService.this.mUpdateEngineStatus.ordinal()];
                if (i2 == 1) {
                    OsUpdateMonitorService.this.mStartedApplyUpdate = false;
                    OsUpdateMonitorService.this.mStartedFinalizingUpdate = false;
                    return;
                }
                if (i2 == 2) {
                    OsUpdateMonitorService.this.sendBroadcast(OsUpdateMonitorService.KEY_APPLYING_UPDATE, Float.valueOf(f), null);
                    OsUpdateMonitorService.this.logApplyingUpdate(i);
                    return;
                }
                if (i2 == 3) {
                    OsUpdateMonitorService.this.sendBroadcast(OsUpdateMonitorService.KEY_VERIFYING_UPDATE, null, null);
                    OsUpdateMonitorService.this.logVerifyingUpdate(i);
                    return;
                }
                if (i2 == 4) {
                    OsUpdateMonitorService.this.sendBroadcast(OsUpdateMonitorService.KEY_FINALIZING_UPDATE, null, null);
                    OsUpdateMonitorService.this.logFinalizingUpdate(i);
                } else if (i2 == 5) {
                    Log.e(OsUpdateMonitorService.TAG, "Unknown Update Engine Status, Status Code: " + i);
                }
            }

            public void onPayloadApplicationComplete(int i) {
                Log.d(OsUpdateMonitorService.TAG, "onPayloadApplicationComplete(" + i + ")");
                OsUpdateMonitorService.this.mUpdateEngineErrorCode = ErrorCodeConstant.fromInt(i);
                OsUpdateMonitorService.this.mStartedApplyUpdate = false;
                OsUpdateMonitorService.this.mStartedFinalizingUpdate = false;
                if (OsUpdateMonitorService.this.mUpdateEngineErrorCode == ErrorCodeConstant.SUCCESS) {
                    OsUpdateMonitorService.this.sendBroadcast(OsUpdateMonitorService.KEY_WAITING_FOR_REBOOT, null, null);
                    OsUpdateMonitorService.this.logWaitingForReboot();
                } else {
                    OsUpdateMonitorService.this.sendBroadcast(OsUpdateMonitorService.KEY_ERROR_WHILE_APPLYING_UPDATE, null, Integer.valueOf(i));
                    OsUpdateMonitorService.this.logErrorWhileApplyingUpdate(i);
                }
            }
        };
        this.mBinder = new IOsUpdateMonitor.Stub() { // from class: oculus.internal.OsUpdateMonitorService.2
            @Override // oculus.internal.IOsUpdateMonitor
            public int getUpdateEngineState() {
                return OsUpdateMonitorService.this.mUpdateEngineStatus.toInt();
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public int getUpdateEngineErrorCode() {
                return OsUpdateMonitorService.this.mUpdateEngineErrorCode.toInt();
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void applyPayload(String str, long j, long j2, String[] strArr) throws RemoteException {
                OsUpdateMonitorService.this.mUpdateEngine.applyPayload(str, j, j2, strArr);
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void cancel() throws RemoteException {
                OsUpdateMonitorService.this.mUpdateEngine.cancel();
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void suspend() throws RemoteException {
                OsUpdateMonitorService.this.mUpdateEngine.suspend();
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void resume() throws RemoteException {
                OsUpdateMonitorService.this.mUpdateEngine.resume();
            }

            @Override // oculus.internal.IOsUpdateMonitor
            public void resetStatus() throws RemoteException {
                OsUpdateMonitorService.this.mUpdateEngine.resetStatus();
            }
        };
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void onStart() {
        try {
            if (!bindToUpdateEngine(this.mUpdateEngineCallback, new Handler(Looper.getMainLooper()))) {
                Log.e(TAG, "Failed to bind to Update Engine");
            } else {
                publishBinderService(Constants.OS_UPDATE_MONITOR_SERVICE, this.mBinder);
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Failed Binding to Update Engine Service with exception. Error details: " + e.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendBroadcast(String str, Float f, Integer num) {
        android.content.Intent intent = new android.content.Intent();
        intent.setAction(ACTION_UPDATE_NOTIFICATION);
        intent.putExtra("state", str);
        if (f != null) {
            intent.putExtra("progress", f.floatValue());
        }
        if (num != null) {
            intent.putExtra(EXTRA_FAILURE_CODE, num);
        }
        getContext().sendBroadcastAsUser(intent, UserHandle.ALL);
    }

    private boolean connectToUpdateEngineService() throws InterruptedException {
        for (int i = 0; i < 10 && this.mUpdateEngine == null; i++) {
            IBinder service = ServiceManager.getService(UPDATE_ENGINE_SERVICE);
            if (service == null) {
                Thread.sleep(1000L);
            } else {
                this.mUpdateEngine = IUpdateEngine.Stub.asInterface(service);
            }
        }
        return this.mUpdateEngine != null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean bindToUpdateEngine(IUpdateEngineCallback iUpdateEngineCallback, Handler handler) throws RemoteException {
        UpdateEngineDeathRecipient updateEngineDeathRecipient = new UpdateEngineDeathRecipient(iUpdateEngineCallback, handler);
        try {
            if (connectToUpdateEngineService()) {
                this.mUpdateEngine.asBinder().linkToDeath(updateEngineDeathRecipient, 0);
                return this.mUpdateEngine.bind(this.mUpdateEngineCallback);
            }
            Log.e(TAG, "Failed to connect to Update Engine service");
            return false;
        } catch (InterruptedException e) {
            Log.e(TAG, "bindToUpdateEngine wait interrupted. Error details: " + e.getMessage());
            return false;
        }
    }

    private final class UpdateEngineDeathRecipient implements IBinder.DeathRecipient {
        final IUpdateEngineCallback mCallback;
        final Handler mHandler;

        public UpdateEngineDeathRecipient(IUpdateEngineCallback iUpdateEngineCallback, Handler handler) {
            this.mCallback = iUpdateEngineCallback;
            this.mHandler = handler;
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            OsUpdateMonitorService.this.mUpdateEngine = null;
            OsUpdateMonitorService.this.mUpdateEngineStatus = UpdateStatusConstant.UNKNOWN;
            Log.w(OsUpdateMonitorService.TAG, "Update Engine binder died. Trying to bind again.");
            try {
                if (!OsUpdateMonitorService.this.bindToUpdateEngine(this.mCallback, this.mHandler)) {
                    Log.e(OsUpdateMonitorService.TAG, "Failed to bind to Update Engine");
                } else {
                    this.mCallback.onPayloadApplicationComplete(ErrorCodeConstant.BINDER_DIED.toInt());
                }
            } catch (RemoteException e) {
                Log.e(OsUpdateMonitorService.TAG, "Failed Binding to Update Engine Service with exception. Error details: " + e.getMessage());
            }
        }
    }

    private String getErrorCodeMessage(int i) {
        return ErrorCodeConstant.fromInt(i).toString();
    }

    private void getSessionIds() {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair<Boolean, String> string = preferencesManager.getString(HEADSET_OTA_SESSION_ID);
        this.mHmdSessionID = ((Boolean) string.first).booleanValue() ? (String) string.second : "";
        Pair<Boolean, String> string2 = preferencesManager.getString("ota_session_id");
        this.mUpdateSessionID = ((Boolean) string2.first).booleanValue() ? (String) string2.second : "";
    }

    private void addCommonKeys(AnalyticsEvent analyticsEvent) {
        getSessionIds();
        analyticsEvent.setExtra(BUILD_FLAVOR, SystemProperties.get("ro.build.flavor", "unknown")).setExtra(BUILD_TYPE, Build.TYPE).setExtra(BUILD_VERSION, Build.VERSION.INCREMENTAL).setExtra(TIMESTAMP_MSEC, Long.valueOf(System.currentTimeMillis())).setExtra(UPDATE_SESSION_ID, this.mUpdateSessionID).setExtra(HEADSET_OTA_SESSION_ID, this.mHmdSessionID);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logApplyingUpdate(int i) {
        if (this.mStartedApplyUpdate.booleanValue()) {
            return;
        }
        this.mStartedApplyUpdate = true;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("os_update_engine_applying_update");
        analyticsEvent.setExtra(TelemetryLogger.EXTRA_PARAM_MESSAGE, "Update Engine applying update. Status Code: " + i);
        addCommonKeys(analyticsEvent);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logVerifyingUpdate(int i) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("os_update_engine_verifying_update");
        analyticsEvent.setExtra(TelemetryLogger.EXTRA_PARAM_MESSAGE, "Update Engine verifying update. Status Code: " + i);
        addCommonKeys(analyticsEvent);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logFinalizingUpdate(int i) {
        if (this.mStartedFinalizingUpdate.booleanValue()) {
            return;
        }
        this.mStartedFinalizingUpdate = true;
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("os_update_engine_finalizing_update");
        analyticsEvent.setExtra(TelemetryLogger.EXTRA_PARAM_MESSAGE, "Update Engine finalizing update. Status Code: " + i);
        addCommonKeys(analyticsEvent);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logWaitingForReboot() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("os_update_engine_waiting_for_reboot");
        addCommonKeys(analyticsEvent);
        this.mLogger.reportEvent(analyticsEvent, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logErrorWhileApplyingUpdate(int i) {
        String errorCodeMessage = getErrorCodeMessage(i);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("os_update_engine_error_applying_update");
        analyticsEvent.setExtra(TelemetryLogger.EXTRA_PARAM_MESSAGE, "Error while applying update. Error Code: " + i + " Error Message: " + errorCodeMessage);
        addCommonKeys(analyticsEvent);
        this.mLogger.reportEvent(analyticsEvent, true);
    }
}
