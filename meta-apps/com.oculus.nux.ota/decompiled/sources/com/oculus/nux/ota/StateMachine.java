package com.oculus.nux.ota;

import android.content.Context;
import android.content.res.AssetFileDescriptor;
import android.media.MediaPlayer;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthServiceClient;
import com.oculus.os.Controllers;
import com.oculus.osupdaterapi.OsUpdater;
import java.io.IOException;
import java.io.OutputStream;
import java.util.UUID;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* loaded from: classes.dex */
public class StateMachine extends Thread {
    private static final int CONTROLLER_PRIMARY = 0;
    private static final int CONTROLLER_SECONDARY = 1;
    private static final int COUNTDOWN_REBOOT_DELAY_S = 10;
    private static final String FIRST_TIME_NUX_PACKAGE_NAME = "com.oculus.firsttimenux";
    private static final int FORCED_REBOOT_DELAY_S = 30;
    private static final int NOTIFY_ENDPOINT_MAX_ATTEMPTS = 3;
    private static final String OTA_COMPLETE_CHIME_FILE_PATH = "audio/update_complete.ogg";
    private static final float OTA_COMPLETE_CHIME_VOLUME_LEVEL = 1.0f;
    private static final String OTA_REQUIRED_ERROR_MESSAGE = "This build requires an OTA update, which we didn't get.";
    private Context mContext;
    private Controllers.ControllerStatusObserver mControllerStatusHandler;
    private Controllers.ControllerStatus[] mControllerStatuses;
    private Controllers mControllers;
    private boolean mForcedExit;
    private StateMachineInternalState mInternalState;
    private NuxOta mNuxOta;
    private NuxOtaSettings mSettings;
    private Telemetry mTelemetry;
    private final Object mThreadLock;
    private static final String TAG = "NuxOta" + StateMachine.class.getSimpleName();
    private static final long ENDPOINT_ACTION_TIMEOUT_MS = TimeUnit.SECONDS.toMillis(15);
    private static final long RETRY_DELAY_TO_NOTIFY_ENDPOINT_MS = TimeUnit.SECONDS.toMillis(10);

    public StateMachine(Context context, NuxOta nuxOta, Telemetry telemetry, NuxOtaSettings nuxOtaSettings) {
        super(TAG);
        this.mThreadLock = new Object();
        Controllers.ControllerStatus controllerStatus = Controllers.ControllerStatus.SEARCHING;
        this.mControllerStatuses = new Controllers.ControllerStatus[]{controllerStatus, controllerStatus};
        this.mForcedExit = false;
        this.mContext = context;
        this.mNuxOta = nuxOta;
        this.mTelemetry = telemetry;
        this.mSettings = nuxOtaSettings;
        this.mInternalState = new StateMachineInternalState(isHighPriAppsUpdateComplete());
        initialize();
    }

    /* renamed from: com.oculus.nux.ota.StateMachine$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$nux$ota$NuxOtaState = new int[NuxOtaState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.OKAY_TO_REBOOT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.OTA_READY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.NO_OTA.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.NEW_DEVICE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.WAITING_FOR_REBOOT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.REBOOTING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.NOTIFY_ENDPOINT.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$nux$ota$NuxOtaState[NuxOtaState.CRITICAL_ERROR.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }

    private void initialize() {
        int i = AnonymousClass3.$SwitchMap$com$oculus$nux$ota$NuxOtaState[this.mSettings.getState().ordinal()];
        if (i == 1) {
            this.mInternalState.setOkayToReboot(true);
        } else if (i == 2) {
            this.mInternalState.setOtaReady(true);
        } else {
            if (i != 3) {
                return;
            }
            this.mInternalState.setNoOta(true);
        }
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public void run() {
        NuxOtaState state = this.mSettings.getState();
        while (state != NuxOtaState.COMPLETE && !this.mForcedExit) {
            boolean z = false;
            switch (AnonymousClass3.$SwitchMap$com$oculus$nux$ota$NuxOtaState[state.ordinal()]) {
                case 1:
                    z = onEnterOkayToRebootState();
                    break;
                case 2:
                    z = onEnterOtaReadyState();
                    break;
                case 3:
                    z = onEnterNoOtaState();
                    break;
                case 4:
                    z = onEnterNewDeviceState();
                    break;
                case 5:
                    z = onEnterWaitingForRebootState();
                    break;
                case 6:
                    z = onEnterRebootingState();
                    break;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    z = onEnterWaitingForHighPriAppsDownloadState();
                    break;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    z = onEnterNotifyEndpointState();
                    break;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    Log.e(TAG, "Encountered critical error state, so stopping StateMachine execution.");
                    z = true;
                    break;
            }
            if (z) {
                return;
            } else {
                state = this.mSettings.getState();
            }
        }
        if (this.mForcedExit) {
            return;
        }
        this.mNuxOta.maybeEnableWifiSleepMode();
        this.mNuxOta.cleanUp();
    }

    private void waitForEvent() {
        try {
            synchronized (this.mThreadLock) {
                this.mThreadLock.wait();
            }
        } catch (InterruptedException unused) {
            Log.e(TAG, "StateMachine interrupted.");
            interrupt();
        }
    }

    protected void setState(NuxOtaState nuxOtaState) {
        this.mSettings.setState(nuxOtaState, true);
    }

    public void forceExit() {
        Log.d(TAG, "Forcing thread exit");
        synchronized (this.mThreadLock) {
            this.mForcedExit = true;
            this.mThreadLock.notifyAll();
        }
    }

    public boolean onEnterNewDeviceState() {
        Log.d(TAG, "Entering NEW_DEVICE state.");
        ensureMarauderDeviceId();
        synchronized (this.mThreadLock) {
            while (this.mInternalState.stayInNewDeviceState()) {
                if (this.mNuxOta.isConnectedToNetworkWithInternetAccess()) {
                    this.mNuxOta.checkForUpdates();
                }
                waitForEvent();
                if (this.mForcedExit) {
                    return true;
                }
            }
            if (this.mInternalState.getOkayToReboot()) {
                setState(NuxOtaState.OKAY_TO_REBOOT);
                return false;
            }
            if (this.mInternalState.getNoOta()) {
                setState(NuxOtaState.NO_OTA);
                return false;
            }
            if (this.mInternalState.getOtaReady()) {
                setState(NuxOtaState.OTA_READY);
                return false;
            }
            Log.e(TAG, "Invalid flags in NEW_DEVICE state!");
            this.mTelemetry.recordError("Invalid flags in NEW_DEVICE state!");
            return false;
        }
    }

    void ensureMarauderDeviceId() {
        if (TextUtils.isEmpty(this.mSettings.getMarauderDeviceId())) {
            this.mSettings.setMarauderDeviceId(UUID.randomUUID().toString());
        }
    }

    public boolean onEnterNoOtaState() {
        Log.d(TAG, "Entering NO_OTA state.");
        if (this.mSettings.getFirstTimeNuxOtaRequired()) {
            synchronized (this.mThreadLock) {
                do {
                    if (!this.mInternalState.getOkayToReboot()) {
                        waitForEvent();
                    } else {
                        Log.e(TAG, OTA_REQUIRED_ERROR_MESSAGE);
                        setState(NuxOtaState.OKAY_TO_REBOOT);
                        forceRebootWithDelay(OTA_REQUIRED_ERROR_MESSAGE);
                        return true;
                    }
                } while (!this.mForcedExit);
                return true;
            }
        }
        return handleNoOtaAndNotRequired();
    }

    public boolean onEnterOtaReadyState() {
        Log.d(TAG, "Entering OTA_READY state.");
        this.mNuxOta.updateOsUpdateProgress(100.0f);
        synchronized (this.mThreadLock) {
            while (this.mInternalState.stayInNoOtaOrOtaReadyState()) {
                waitForEvent();
                if (this.mForcedExit) {
                    return true;
                }
            }
            setState(NuxOtaState.WAITING_FOR_REBOOT);
            return false;
        }
    }

    protected boolean handleNoOtaAndNotRequired() {
        this.mNuxOta.updateOsUpdateProgress(100.0f);
        synchronized (this.mThreadLock) {
            while (this.mInternalState.stayInNoOtaOrOtaReadyState()) {
                waitForEvent();
                if (this.mForcedExit) {
                    return true;
                }
            }
            setState(NuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD);
            Log.d(TAG, "Entering WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD state.");
            this.mSettings.setFirstTimeNuxPreOtaComplete(true);
            this.mNuxOta.transitionDirectlyFromOsToHighPriAppUpdate();
            return false;
        }
    }

    public boolean onEnterOkayToRebootState() {
        Log.d(TAG, "Entering OKAY_TO_REBOOT state.");
        synchronized (this.mThreadLock) {
            while (this.mInternalState.stayInOkayToRebootState()) {
                if (this.mNuxOta.isConnectedToNetworkWithInternetAccess()) {
                    this.mNuxOta.checkForUpdates();
                }
                waitForEvent();
                if (this.mForcedExit) {
                    return true;
                }
            }
            boolean z = this.mSettings.getFirstTimeNuxOtaRequired() && this.mInternalState.getNoOta();
            if (z) {
                Log.e(TAG, OTA_REQUIRED_ERROR_MESSAGE);
            }
            if (this.mInternalState.getIsOtaDownloadStalled() || z) {
                forceRebootWithDelay(z ? OTA_REQUIRED_ERROR_MESSAGE : "OTA stalled.");
                return true;
            }
            setState(NuxOtaState.WAITING_FOR_REBOOT);
            return false;
        }
    }

    public boolean onEnterWaitingForRebootState() {
        Log.d(TAG, "Entering WAITING_FOR_REBOOT state.");
        this.mNuxOta.disableBleAdvertising();
        new PowerManagerHelper(this.mContext, this.mTelemetry).delay(COUNTDOWN_REBOOT_DELAY_S);
        rebootAndApplyUpdate();
        return true;
    }

    public boolean onEnterRebootingState() {
        Log.d(TAG, "Entering REBOOTING state.");
        setState(NuxOtaState.WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD);
        return false;
    }

    public boolean onEnterWaitingForHighPriAppsDownloadState() {
        Log.d(TAG, "Entering WAITING_FOR_HIGH_PRI_APPS_DOWNLOAD state.");
        synchronized (this.mThreadLock) {
            while (this.mInternalState.stayInWaitingForHighPriAppsDownloadState()) {
                waitForEvent();
                if (this.mForcedExit) {
                    return true;
                }
            }
            setState(NuxOtaState.NOTIFY_ENDPOINT);
            return false;
        }
    }

    boolean onEnterNotifyEndpointState() {
        Log.d(TAG, "Entering NOTIFY_ENDPOINT state.");
        maybeStartListeningForControllerStatusUpdates();
        while (!this.mSettings.isNuxOtaDisabled() && isControllersFirmwareUpdateInProgress()) {
            waitForEvent();
            if (this.mForcedExit) {
                return true;
            }
        }
        playOtaCompleteChime();
        do {
            if (!this.mNuxOta.isConnectedToNetworkWithInternetAccess() || !isAccessTokenSet()) {
                waitForEvent();
            } else {
                int i = 0;
                while (true) {
                    if (i >= 3) {
                        break;
                    }
                    int notifyEndpoint = notifyEndpoint();
                    if (notifyEndpoint == 200) {
                        Log.d(TAG, "Notified the endpoint.");
                        this.mTelemetry.recordEvent(Telemetry.NUX_OTA_NOTIFIED_ENDPOINT, "Notified the endpoint.");
                        break;
                    }
                    String str = notifyEndpoint == 400 ? "Server received bad request. Could not notify the endpoint. Skipping the NOTIFY_ENDPOINT step." : (notifyEndpoint == 500 || notifyEndpoint == 503) ? "Error with the server, retrying the endpoint notification." : "Unknown error. Skipping the NOTIFY_ENDPOINT step.";
                    i++;
                    Log.w(TAG, str);
                    this.mTelemetry.recordError(str);
                    try {
                        Thread.sleep(RETRY_DELAY_TO_NOTIFY_ENDPOINT_MS);
                    } catch (InterruptedException unused) {
                        Log.w(TAG, "Notify endpoint wait interrupted.");
                        interrupt();
                    }
                }
                Log.d(TAG, "NUX OTA complete.");
                setState(NuxOtaState.COMPLETE);
                return false;
            }
        } while (!this.mForcedExit);
        return true;
    }

    private int notifyEndpoint() {
        try {
            return ((Integer) Executors.newSingleThreadExecutor().submit(new Callable<Integer>() { // from class: com.oculus.nux.ota.StateMachine.1
                /* JADX WARN: Can't rename method to resolve collision */
                /* JADX WARN: Code restructure failed: missing block: B:17:0x00e4, code lost:
                
                    if (r0 == null) goto L27;
                 */
                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Type inference failed for: r1v0, types: [java.lang.String] */
                /* JADX WARN: Type inference failed for: r1v18 */
                /* JADX WARN: Type inference failed for: r1v19 */
                /* JADX WARN: Type inference failed for: r1v20 */
                /* JADX WARN: Type inference failed for: r1v4 */
                /* JADX WARN: Type inference failed for: r1v8, types: [java.io.OutputStream] */
                /* JADX WARN: Type inference failed for: r7v0, types: [com.oculus.nux.ota.StateMachine$1] */
                /* JADX WARN: Type inference failed for: r7v1 */
                /* JADX WARN: Type inference failed for: r7v2, types: [com.oculus.nux.ota.StateMachine$1] */
                /* JADX WARN: Type inference failed for: r7v4, types: [com.oculus.nux.ota.StateMachine] */
                @Override // java.util.concurrent.Callable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public java.lang.Integer call() {
                    /*
                        Method dump skipped, instructions count: 259
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.nux.ota.StateMachine.AnonymousClass1.call():java.lang.Integer");
                }
            }).get(ENDPOINT_ACTION_TIMEOUT_MS, TimeUnit.MILLISECONDS)).intValue();
        } catch (InterruptedException e) {
            Log.e(TAG, "Interrupted exception while notifying endpoint. " + e.getMessage());
            this.mTelemetry.recordError("Interrupted exception while notifying endpoint.");
            return -1;
        } catch (ExecutionException e2) {
            Log.e(TAG, " " + e2.getMessage());
            this.mTelemetry.recordError("Execution exception while notifying endpoint.");
            return -1;
        } catch (TimeoutException e3) {
            Log.e(TAG, "Timeout exception while notifying endpoint. " + e3.getMessage());
            this.mTelemetry.recordError("Timeout exception while notifying endpoint.");
            return -1;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void closeOutputStreamQuietly(OutputStream outputStream) {
        if (outputStream != null) {
            try {
                outputStream.close();
            } catch (IOException unused) {
            }
        }
    }

    private void forceRebootWithDelay(String str) {
        new PowerManagerHelper(this.mContext, this.mTelemetry).delay(FORCED_REBOOT_DELAY_S);
        String str2 = "Forcing reboot. " + str;
        Log.w(TAG, str2);
        this.mTelemetry.recordError(str2);
        new OsUpdater(this.mContext).rebootAndApplyUpdate();
    }

    private void rebootAndApplyUpdate() {
        Log.d(TAG, "Requesting OS Updater to reboot and apply the update.");
        setState(NuxOtaState.REBOOTING);
        this.mSettings.setFirstTimeNuxPreOtaComplete(true);
        new OsUpdater(this.mContext).rebootAndApplyUpdate();
    }

    private boolean isHighPriAppsUpdateComplete() {
        NuxOtaState state = this.mSettings.getState();
        return state == NuxOtaState.NOTIFY_ENDPOINT || state == NuxOtaState.COMPLETE;
    }

    public Object getLock() {
        return this.mThreadLock;
    }

    private boolean isAccessTokenSet() {
        return getAccessToken() != null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getAccessToken() {
        try {
            AuthCredentials credentials = new AuthServiceClient(this.mContext).getCredentials();
            if (credentials != null) {
                return credentials.getAccessToken();
            }
            return null;
        } catch (RemoteException e) {
            Log.w(TAG, "Failed to get access token.", e);
            return null;
        } catch (InterruptedException unused) {
            Log.w(TAG, "Interrupted while attempting to get access token.");
            this.interrupt();
            return null;
        }
    }

    private void playOtaCompleteChime() {
        PowerManager powerManager = (PowerManager) this.mContext.getSystemService("power");
        if (powerManager == null) {
            Log.e(TAG, "Failed to get power manager for OTA completion chime.");
            this.mTelemetry.recordError("Failed to get power manager for OTA completion chime.");
            return;
        }
        powerManager.wakeUp(SystemClock.uptimeMillis(), "NuxOta:ota-complete-chime");
        final PowerManager.WakeLock newWakeLock = powerManager.newWakeLock(1, TAG);
        newWakeLock.acquire();
        MediaPlayer mediaPlayer = new MediaPlayer();
        try {
            AssetFileDescriptor openFd = this.mContext.getPackageManager().getResourcesForApplication(FIRST_TIME_NUX_PACKAGE_NAME).getAssets().openFd(OTA_COMPLETE_CHIME_FILE_PATH);
            mediaPlayer.setDataSource(openFd.getFileDescriptor(), openFd.getStartOffset(), openFd.getLength());
            openFd.close();
            mediaPlayer.prepare();
            mediaPlayer.setVolume(OTA_COMPLETE_CHIME_VOLUME_LEVEL, OTA_COMPLETE_CHIME_VOLUME_LEVEL);
            mediaPlayer.setLooping(false);
            mediaPlayer.setOnCompletionListener(new MediaPlayer.OnCompletionListener() { // from class: com.oculus.nux.ota.-$$Lambda$StateMachine$AX8CNpkNAThj3WkVTgqvZadlvdM
                @Override // android.media.MediaPlayer.OnCompletionListener
                public final void onCompletion(MediaPlayer mediaPlayer2) {
                    StateMachine.lambda$playOtaCompleteChime$0(newWakeLock, mediaPlayer2);
                }
            });
            mediaPlayer.setOnErrorListener(new MediaPlayer.OnErrorListener() { // from class: com.oculus.nux.ota.-$$Lambda$StateMachine$pkLpgrbhJHrn3cp0k6dkPvR2peQ
                @Override // android.media.MediaPlayer.OnErrorListener
                public final boolean onError(MediaPlayer mediaPlayer2, int i, int i2) {
                    return StateMachine.this.lambda$playOtaCompleteChime$1$StateMachine(newWakeLock, mediaPlayer2, i, i2);
                }
            });
            mediaPlayer.start();
        } catch (Exception e) {
            Log.e(TAG, "Failed to play OTA completion chime.", e);
            this.mTelemetry.recordError("Failed to play OTA completion chime.");
            mediaPlayer.release();
            newWakeLock.release();
        }
    }

    static /* synthetic */ void lambda$playOtaCompleteChime$0(PowerManager.WakeLock wakeLock, MediaPlayer mediaPlayer) {
        mediaPlayer.release();
        wakeLock.release();
    }

    public /* synthetic */ boolean lambda$playOtaCompleteChime$1$StateMachine(PowerManager.WakeLock wakeLock, MediaPlayer mediaPlayer, int i, int i2) {
        Log.e(TAG, "Failed to play OTA completion chime.");
        this.mTelemetry.recordError("Failed to play OTA completion chime.");
        mediaPlayer.release();
        wakeLock.release();
        return true;
    }

    public StateMachineInternalState getInternalState() {
        return this.mInternalState;
    }

    public void setInternalState(StateMachineInternalState stateMachineInternalState) {
        this.mInternalState = new StateMachineInternalState(stateMachineInternalState);
    }

    public void setHighPriAppsDownloadComplete(boolean z) {
        this.mInternalState.setHighPriAppsDownloadComplete(z);
    }

    public boolean getHighPriAppsDownloadComplete() {
        return this.mInternalState.getHighPriAppsDownloadComplete();
    }

    public void setIsHighPriAppsDownloadStalled(boolean z) {
        this.mInternalState.setIsHighPriAppsDownloadStalled(z);
    }

    public boolean getIsHighPriAppsDownloadStalled() {
        return this.mInternalState.getIsHighPriAppsDownloadStalled();
    }

    public void setIsOtaDownloadStalled(boolean z) {
        this.mInternalState.setIsOtaDownloadStalled(z);
    }

    public boolean getIsOtaDownloadStalled() {
        return this.mInternalState.getIsOtaDownloadStalled();
    }

    public void setNoOta(boolean z) {
        this.mInternalState.setNoOta(z);
    }

    public boolean getNoOta() {
        return this.mInternalState.getNoOta();
    }

    public void setOtaReady(boolean z) {
        this.mInternalState.setOtaReady(z);
    }

    public boolean getOtaReady() {
        return this.mInternalState.getOtaReady();
    }

    public void setOkayToReboot(boolean z) {
        this.mInternalState.setOkayToReboot(z);
    }

    public boolean getOkayToReboot() {
        return this.mInternalState.getOkayToReboot();
    }

    private boolean isControllersFirmwareUpdateInProgress() {
        Controllers controllers = new Controllers((Controllers.ControllerStatusObserver) null);
        try {
            this.mControllerStatuses[0] = controllers.getPairedDeviceStatus(0);
            this.mControllerStatuses[1] = controllers.getPairedDeviceStatus(1);
            Controllers.ControllerStatus[] controllerStatusArr = this.mControllerStatuses;
            Controllers.ControllerStatus controllerStatus = controllerStatusArr[0];
            Controllers.ControllerStatus controllerStatus2 = Controllers.ControllerStatus.UPDATING;
            return controllerStatus == controllerStatus2 || controllerStatusArr[1] == controllerStatus2;
        } catch (InterruptedException e) {
            Log.e(TAG, "Failed to get controller statuses.", e);
            this.mTelemetry.recordError("Failed to get controller statuses.");
            return false;
        }
    }

    private void maybeStartListeningForControllerStatusUpdates() {
        if (this.mControllers == null || this.mControllerStatusHandler == null) {
            this.mControllerStatusHandler = new Controllers.ControllerStatusObserver() { // from class: com.oculus.nux.ota.StateMachine.2
                public void updateControllerStatus(int i, Controllers.ControllerInfo controllerInfo) {
                    StateMachine.this.handleControllerStatusUpdate(i, controllerInfo);
                }
            };
            this.mControllers = new Controllers(this.mControllerStatusHandler);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleControllerStatusUpdate(int i, Controllers.ControllerInfo controllerInfo) {
        synchronized (this.mThreadLock) {
            this.mThreadLock.notifyAll();
        }
    }
}
