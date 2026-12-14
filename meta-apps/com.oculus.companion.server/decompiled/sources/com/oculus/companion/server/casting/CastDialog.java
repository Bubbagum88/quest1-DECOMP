package com.oculus.companion.server.casting;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.Looper;
import android.os.PowerManager;
import android.os.SystemClock;
import android.util.Log;
import com.oculus.companion.server.SecureStorage;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class CastDialog {
    private static final String TAG = "CastDialog";
    private static final long TIMEOUT_MS = TimeUnit.SECONDS.toMillis(60);
    private BroadcastReceiver mCastVRDialogBroadcastReceiver;
    private final Context mContext;
    private final SecureStorage mSecureStorage;
    private boolean mReceivedPrivacyResponse = false;
    private PowerManager mPowerManager = null;

    public CastDialog(Context context, SecureStorage secureStorage) {
        this.mContext = context;
        this.mSecureStorage = secureStorage;
    }

    private synchronized PowerManager getPowerManager() {
        if (this.mPowerManager == null) {
            this.mPowerManager = (PowerManager) this.mContext.getSystemService("power");
        }
        if (this.mPowerManager == null) {
            Log.e(TAG, "Failed to get PowerManager object");
        }
        return this.mPowerManager;
    }

    public void showCastDialog(final Runnable runnable, final Runnable runnable2, Runnable runnable3) {
        wakeUpHeadset();
        if (this.mSecureStorage.getBooleanValue("disable_stream_request_privacy_check")) {
            runnable.run();
            return;
        }
        Log.d(TAG, "Show in VR privacy dialogю");
        Looper.prepare();
        final Handler handler = new Handler();
        this.mCastVRDialogBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.companion.server.casting.CastDialog.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                CastDialog.this.mReceivedPrivacyResponse = true;
                Log.d(CastDialog.TAG, "Show in VR privacy dialog, received user response.");
                if (intent == null) {
                    Log.d(CastDialog.TAG, "Received null intent.");
                } else {
                    int intExtra = intent.getIntExtra("allowed", -1);
                    r4 = intExtra >= 1;
                    if (intExtra == 2) {
                        CastDialog.this.mSecureStorage.storeValue("disable_stream_request_privacy_check", true);
                    }
                }
                Log.d(CastDialog.TAG, "In VR privacy dialog response = " + r4);
                if (r4) {
                    runnable.run();
                } else {
                    runnable2.run();
                }
                CastDialog.this.unregisterDialogBroadcastReceiver();
                handler.getLooper().quit();
            }
        };
        this.mReceivedPrivacyResponse = false;
        registerDialogBroadcastReceiver(handler);
        showCastDialogInVR();
        scheduleTimeout(runnable3, handler);
        Looper.loop();
    }

    private void scheduleTimeout(final Runnable runnable, final Handler handler) {
        handler.postDelayed(new Runnable() { // from class: com.oculus.companion.server.casting.-$$Lambda$CastDialog$Ocy9ndGulA7_mKjnk0D6tkj2SdU
            @Override // java.lang.Runnable
            public final void run() {
                CastDialog.this.lambda$scheduleTimeout$0$CastDialog(runnable, handler);
            }
        }, TIMEOUT_MS);
    }

    public /* synthetic */ void lambda$scheduleTimeout$0$CastDialog(Runnable runnable, Handler handler) {
        if (this.mReceivedPrivacyResponse) {
            return;
        }
        runnable.run();
        unregisterDialogBroadcastReceiver();
        handler.getLooper().quit();
    }

    private void showCastDialogInVR() {
        Intent intent = new Intent("com.oculus.systemactivities.LOCAL_STREAM_PRIVACY_CHECK");
        intent.setPackage("com.oculus.vrshell");
        this.mContext.sendBroadcast(intent);
    }

    private void registerDialogBroadcastReceiver(Handler handler) {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.systemactivities.LOCAL_STREAM_PRIVACY_CHECK.RESPONSE");
        this.mContext.registerReceiver(this.mCastVRDialogBroadcastReceiver, intentFilter, "com.oculus.companion.server.permission.SEND_INTENTS", handler);
    }

    private void wakeUpHeadset() {
        PowerManager powerManager = getPowerManager();
        if (powerManager != null) {
            powerManager.wakeUp(SystemClock.uptimeMillis(), "Companion:cast-dialog");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterDialogBroadcastReceiver() {
        try {
            if (this.mCastVRDialogBroadcastReceiver != null) {
                this.mContext.unregisterReceiver(this.mCastVRDialogBroadcastReceiver);
            }
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "mCastVRDialogBroadcastReceiver not registered. Message: " + e.getLocalizedMessage());
        }
        this.mCastVRDialogBroadcastReceiver = null;
    }
}
