package com.oculus.os.vrusb;

import android.app.ActivityManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.os.UserManager;
import android.util.Log;
import com.oculus.os.SettingsManager;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* loaded from: classes.dex */
public class MtpReceiver extends BroadcastReceiver {
    private static final String MEDIA_SCANNER_ACTIVITY = "com.android.providers.media.MediaScannerService";
    private static final String MEDIA_SCANNER_ARG1 = "volume";
    private static final String MEDIA_SCANNER_PACKAGE = "com.android.providers.media";
    private static final String MEDIA_SCANNER_SERVICE = "android.media.IMediaScannerService";
    private static final String MEDIA_SCANNER_VOLUME = "external";
    private SettingsManager mSettingsManager;
    private static final String TAG = "MtpReceiver";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static boolean sIsScanning = DEBUG;
    private static ExecutorService executor = Executors.newSingleThreadExecutor();

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (this.mSettingsManager == null) {
            this.mSettingsManager = new SettingsManager(context.getApplicationContext());
        }
        if ("android.hardware.usb.action.USB_STATE".equals(action)) {
            if (DEBUG) {
                Log.d(TAG, "Received Usb Mtp state");
            }
            handleUsbState(context, intent);
        } else if ("android.intent.action.MEDIA_SCANNER_STARTED".equals(action)) {
            if (DEBUG) {
                Log.d(TAG, "Started Media Scan Service");
            }
        } else if ("android.intent.action.MEDIA_SCANNER_FINISHED".equals(action)) {
            if (DEBUG) {
                Log.d(TAG, "Finished Media Scan Service");
            }
            setScanning(DEBUG);
        }
    }

    public static synchronized boolean isScanning() {
        boolean z;
        synchronized (MtpReceiver.class) {
            z = sIsScanning;
        }
        return z;
    }

    private static synchronized void setScanning(boolean z) {
        synchronized (MtpReceiver.class) {
            sIsScanning = z;
        }
    }

    private void handleUsbState(final Context context, Intent intent) {
        final Bundle extras = intent.getExtras();
        if (extras == null) {
            Log.w(TAG, "No Extra data in the intent, ignoring USB state change");
            return;
        }
        boolean booleanExtra = intent.getBooleanExtra("connected", DEBUG);
        if (DEBUG) {
            String str = TAG;
            StringBuilder sb = new StringBuilder();
            sb.append("USB plugged ");
            sb.append(booleanExtra ? "in" : "out");
            Log.d(str, sb.toString());
        }
        if (booleanExtra && !isScanning()) {
            setScanning(true);
            if (DEBUG) {
                Log.d(TAG, "Starting Media Scan Service");
            }
            Bundle bundle = new Bundle();
            bundle.putString(MEDIA_SCANNER_ARG1, MEDIA_SCANNER_VOLUME);
            Intent putExtras = new Intent(MEDIA_SCANNER_SERVICE).putExtras(bundle);
            putExtras.setClassName(MEDIA_SCANNER_PACKAGE, MEDIA_SCANNER_ACTIVITY);
            context.startService(putExtras);
        }
        executor.execute(new Runnable() { // from class: com.oculus.os.vrusb.MtpReceiver.1
            @Override // java.lang.Runnable
            public void run() {
                if (MtpReceiver.this.shouldShowAccessPrompt(context, extras)) {
                    MtpReceiver.this.showVrUiDialog(context);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showVrUiDialog(Context context) {
        Intent intent = new Intent(context, (Class<?>) MtpAlertActivity.class);
        intent.setFlags(268468224);
        context.startActivityAsUser(intent, UserHandle.SYSTEM);
    }

    private static boolean isAdbAuthorizing() {
        boolean z = SystemProperties.getBoolean("ro.adb.secure", true);
        boolean z2 = SystemProperties.getBoolean("service.adb.auth", DEBUG);
        if (z && z2) {
            return true;
        }
        return DEBUG;
    }

    private boolean needsAccessPrompt(Bundle bundle) {
        boolean z = bundle.getBoolean("configured");
        boolean z2 = bundle.getBoolean("adb");
        boolean z3 = bundle.getBoolean("unlocked");
        if (!this.mSettingsManager.getBoolean("mtp_dialog_enabled", true) || !z || z3 || (z2 && isAdbAuthorizing())) {
            return DEBUG;
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldShowAccessPrompt(Context context, Bundle bundle) {
        boolean isPrimaryUserForeground = isPrimaryUserForeground(context);
        boolean z = this.mSettingsManager.getBoolean("first_time_nux_complete", DEBUG);
        if (isPrimaryUserForeground && z && needsAccessPrompt(bundle)) {
            return true;
        }
        return DEBUG;
    }

    private boolean isPrimaryUserForeground(Context context) {
        UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
        if (userManager == null || (userManager.isSystemUser() && isUserForeground())) {
            return true;
        }
        return DEBUG;
    }

    private boolean isUserForeground() {
        if (ActivityManager.getCurrentUser() == UserHandle.getCallingUserId()) {
            return true;
        }
        return DEBUG;
    }
}
