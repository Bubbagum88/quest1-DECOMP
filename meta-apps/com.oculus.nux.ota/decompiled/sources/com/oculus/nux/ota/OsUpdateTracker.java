package com.oculus.nux.ota;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.BatteryManager;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import com.oculus.osupdaterapi.OsUpdater;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class OsUpdateTracker {
    private static final int BATTERY_LEVEL_NORMAL_THRESHOLD_PERCENT = 30;
    private static final String TAG = "NuxOta" + OsUpdateTracker.class.getSimpleName();
    private static final long UPDATE_STALLED_TIMEOUT_MS = TimeUnit.MINUTES.toMillis(5);
    private BroadcastReceiver mBatteryStatusReceiver;
    private Context mContext;
    private NuxOta mNuxOta;
    private OsUpdateAvailabilityCallback mOsUpdateAvailabilityCallback;
    private OsUpdateStatusCallback mOsUpdateStatusCallback;
    private OsUpdater mOsUpdater;
    private NuxOtaSettings mSettings;
    private StateMachine mStateMachine;
    private Telemetry mTelemetry;
    private Timer mUpdateStallTimer;
    private UpdateStallTimerTask mUpdateStallTimerTask;
    private boolean mIsUpdateStallTimerPaused = false;
    private float mProgress = 0.0f;

    private class UpdateStallTimerTask extends TimerTask {
        private UpdateStallTimerTask() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            OsUpdateTracker.this.setUpdateStalled(true);
        }
    }

    public OsUpdateTracker(Context context, NuxOta nuxOta, StateMachine stateMachine, NuxOtaSettings nuxOtaSettings, Telemetry telemetry) {
        this.mContext = context;
        this.mNuxOta = nuxOta;
        this.mStateMachine = stateMachine;
        this.mSettings = nuxOtaSettings;
        this.mTelemetry = telemetry;
    }

    public void initialize() {
        registerBatteryStatusReceiver();
    }

    private void registerBatteryStatusReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.BATTERY_CHANGED");
        this.mBatteryStatusReceiver = new BroadcastReceiver() { // from class: com.oculus.nux.ota.OsUpdateTracker.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                OsUpdateTracker.this.onBatteryStatusChanged();
            }
        };
        this.mContext.registerReceiver(this.mBatteryStatusReceiver, intentFilter);
    }

    void setNoUpdate() {
        Log.d(TAG, "No OS update available.");
        updateProgress(100.0f);
        StateMachine stateMachine = this.mStateMachine;
        if (stateMachine != null) {
            Object lock = stateMachine.getLock();
            synchronized (lock) {
                this.mStateMachine.setNoOta(true);
                lock.notifyAll();
            }
        }
    }

    void setUpdateReady() {
        Log.d(TAG, "OS update is ready.");
        StateMachine stateMachine = this.mStateMachine;
        if (stateMachine != null) {
            Object lock = stateMachine.getLock();
            synchronized (lock) {
                this.mStateMachine.setOtaReady(true);
                lock.notifyAll();
            }
        }
    }

    void updateProgress(float f) {
        if (f > this.mProgress) {
            Log.d(TAG, "Progress (%): " + f);
            this.mProgress = f;
            this.mNuxOta.sendUpdateProgressBroadcast(this.mProgress);
        }
    }

    void updateProgressAndStallTimer(float f) {
        if (this.mProgress != f) {
            stopUpdateStallTimer();
            StateMachine stateMachine = this.mStateMachine;
            if (stateMachine != null && stateMachine.getIsOtaDownloadStalled()) {
                setUpdateStalled(false);
            }
            startUpdateStallTimer();
            updateProgress(f);
        }
    }

    void startUpdateStallTimerIfNotStarted() {
        if (this.mUpdateStallTimerTask != null || this.mIsUpdateStallTimerPaused) {
            return;
        }
        startUpdateStallTimer();
    }

    private void startUpdateStallTimer() {
        if (this.mUpdateStallTimer == null) {
            this.mUpdateStallTimer = new Timer("NUX OS Update Stall Timer");
        }
        this.mUpdateStallTimerTask = new UpdateStallTimerTask();
        this.mUpdateStallTimer.schedule(this.mUpdateStallTimerTask, UPDATE_STALLED_TIMEOUT_MS);
    }

    private void stopUpdateStallTimer() {
        UpdateStallTimerTask updateStallTimerTask = this.mUpdateStallTimerTask;
        if (updateStallTimerTask != null) {
            updateStallTimerTask.cancel();
            this.mUpdateStallTimerTask = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setUpdateStalled(boolean z) {
        StateMachine stateMachine = this.mStateMachine;
        if (stateMachine != null) {
            Object lock = stateMachine.getLock();
            synchronized (lock) {
                if (!this.mStateMachine.getOtaReady() && !this.mStateMachine.getNoOta()) {
                    this.mStateMachine.setIsOtaDownloadStalled(z);
                    if (z) {
                        Log.d(TAG, "OS update is stalled.");
                    }
                    lock.notifyAll();
                }
            }
        }
    }

    void checkForUpdates() {
        if (this.mSettings.isNuxOtaDisabled()) {
            Log.d(TAG, "NuxOta is disabled, skipping update.");
            updateProgress(100.0f);
            setNoUpdate();
        } else if (this.mOsUpdater == null) {
            startUpdateStallTimerIfNotStarted();
            this.mOsUpdater = new OsUpdater(this.mContext);
            this.mOsUpdateAvailabilityCallback = new OsUpdateAvailabilityCallback(this, this.mTelemetry);
            this.mOsUpdater.downloadUpdateIfAvailable(false, new Handler(Looper.getMainLooper()), this.mOsUpdateAvailabilityCallback, null);
            this.mOsUpdateStatusCallback = new OsUpdateStatusCallback(this, this.mTelemetry);
            this.mOsUpdater.registerUpdaterStatusListener(new Handler(Looper.getMainLooper()), this.mOsUpdateStatusCallback);
        }
    }

    float getProgress() {
        return this.mProgress;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onBatteryStatusChanged() {
        boolean isBatteryLevelNormal = isBatteryLevelNormal();
        if (!isBatteryLevelNormal && !this.mIsUpdateStallTimerPaused && this.mUpdateStallTimerTask != null) {
            this.mIsUpdateStallTimerPaused = true;
            stopUpdateStallTimer();
            Log.e(TAG, "Low battery level. Pausing OS update stall timer.");
            this.mTelemetry.recordError("Low battery level. Pausing OS update stall timer.");
            return;
        }
        if (isBatteryLevelNormal && this.mIsUpdateStallTimerPaused) {
            this.mIsUpdateStallTimerPaused = false;
            startUpdateStallTimer();
            Log.d(TAG, "Battery level restored. Re-starting OS update stall timer.");
        }
    }

    private boolean isBatteryLevelNormal() {
        BatteryManager batteryManager = (BatteryManager) this.mContext.getSystemService("batterymanager");
        return (batteryManager != null ? batteryManager.getIntProperty(4) : 0) >= BATTERY_LEVEL_NORMAL_THRESHOLD_PERCENT;
    }
}
