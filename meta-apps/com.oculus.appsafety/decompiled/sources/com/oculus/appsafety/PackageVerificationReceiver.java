package com.oculus.appsafety;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.os.SystemProperties;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public final class PackageVerificationReceiver extends BroadcastReceiver {
    private static final String TAG = "PackageVerificationReceiver";

    /* JADX INFO: Access modifiers changed from: private */
    public static void sendErrorToPackageManager(PackageManager packageManager, int i) {
        packageManager.verifyPendingInstall(i, -1);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        AnalyticsEvent unsupportedActionEvent;
        String action = intent.getAction();
        if ("android.intent.action.PACKAGE_NEEDS_VERIFICATION".equals(action)) {
            Bundle extras = intent.getExtras();
            Log.d(TAG, "Received package verification intent");
            unsupportedActionEvent = LoggingHelper.getPackageVerificationReceivedEvent();
            if (extras != null) {
                Intent intent2 = new Intent(context, (Class<?>) AppSafetyService.class);
                intent2.setAction(AppSafetyService.VERIFY_PACKAGE);
                int i = extras.getInt("android.content.pm.extra.VERIFICATION_ID");
                intent2.setDataAndType(intent.getData(), intent.getType());
                intent2.addFlags(1);
                Bundle bundle = new Bundle();
                bundle.putString("android.content.pm.extra.VERIFICATION_INSTALLER_PACKAGE", extras.getString("android.content.pm.extra.VERIFICATION_INSTALLER_PACKAGE"));
                bundle.putInt("android.content.pm.extra.VERIFICATION_INSTALL_FLAGS", intent.getIntExtra("android.content.pm.extra.VERIFICATION_INSTALL_FLAGS", 0));
                bundle.putParcelable(AppSafetyService.EXTRA_VERIFICATION_RESULT_RECEIVER, new PackageVerificationResultReceiver(new Handler(), context.getPackageManager(), i));
                intent2.putExtras(bundle);
                context.startService(intent2);
            }
        } else {
            Log.w(TAG, "Unrecognized intent action: " + action);
            unsupportedActionEvent = LoggingHelper.getUnsupportedActionEvent();
        }
        UnifiedTelemetryLogger.getInstance(context).reportEvent(unsupportedActionEvent, false);
    }

    private static class PackageVerificationResultReceiver extends ResultReceiver {
        private final PackageManager mPackageManager;
        private final int mVerificationId;

        public PackageVerificationResultReceiver(Handler handler, PackageManager packageManager, int i) {
            super(handler);
            this.mVerificationId = i;
            this.mPackageManager = packageManager;
        }

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            if (i != 0) {
                PackageVerificationReceiver.sendErrorToPackageManager(this.mPackageManager, this.mVerificationId);
                return;
            }
            boolean z = bundle.getBoolean(AppSafetyService.PACKAGE_VERIFIED);
            boolean equals = SystemProperties.get("ro.boot.verifiedbootstate", "green").equals("orange");
            if (z || equals) {
                this.mPackageManager.verifyPendingInstall(this.mVerificationId, 1);
            } else {
                this.mPackageManager.verifyPendingInstall(this.mVerificationId, -1);
            }
        }
    }
}
