package com.oculus.os.vrlockscreen;

import android.app.Activity;
import android.app.admin.DevicePolicyManager;
import android.app.admin.PasswordMetrics;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.util.Log;

/* loaded from: classes.dex */
public class SetNewPasswordActivity extends Activity {
    private static final String TAG = "SetNewPasswordActivity";

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        String action = getIntent().getAction();
        if (!"android.app.action.SET_NEW_PASSWORD".equals(action) && !"android.app.action.SET_NEW_PARENT_PROFILE_PASSWORD".equals(action)) {
            Log.e(TAG, "Unexpected action to launch this activity");
            finish();
            return;
        }
        if (!isCallingAppDeviceOwner()) {
            Log.e(TAG, "Android Setting lock screen is disabled for this caller");
            finish();
            return;
        }
        IBinder activityToken = getActivityToken();
        Intent intent = new Intent(this, (Class<?>) LockscreenActivity.class);
        intent.putExtra("flow", LockscreenActivity.FLOW_SET_PIN);
        if ("android.app.action.SET_NEW_PASSWORD".equals(action) && getIntent().hasExtra("android.app.extra.PASSWORD_COMPLEXITY")) {
            if (!PasswordUtils.isCallingAppPermitted(this, activityToken, "android.permission.REQUEST_PASSWORD_COMPLEXITY")) {
                CrashApplication.crashCallingApplication(activityToken, "Must have permission android.permission.REQUEST_PASSWORD_COMPLEXITY to use extra android.app.extra.PASSWORD_COMPLEXITY");
                finish();
                return;
            }
            intent.putExtra(LockscreenActivity.PASSWORD_COMPLEXITY_PARAM, PasswordMetrics.sanitizeComplexityLevel(getIntent().getIntExtra("android.app.extra.PASSWORD_COMPLEXITY", 0)));
        }
        startActivity(intent);
        finish();
    }

    private boolean isCallingAppDeviceOwner() {
        return ((DevicePolicyManager) getSystemService(DevicePolicyManager.class)).isDeviceOwnerApp(PasswordUtils.getCallingAppPackageName(getActivityToken()));
    }
}
