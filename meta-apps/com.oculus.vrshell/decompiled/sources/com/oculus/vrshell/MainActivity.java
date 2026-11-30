package com.oculus.vrshell;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;

/* loaded from: classes.dex */
public final class MainActivity extends Activity {
    private static final String TAG = LoggingUtil.tag(MainActivity.class);

    @Override // android.app.Activity
    protected final synchronized void onCreate(Bundle bundle) {
        Log.d(TAG, this + " onCreate()");
        super.onCreate(bundle);
        ShellApplication shellApplication = (ShellApplication) getApplication();
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        Intent intent = getIntent();
        if (!shellApplication.isTrustedAppLaunch(intent) && NavigationRouter.isVrDesktopLaunchIntent(intent)) {
            Log.w(TAG, "Ignoring non-trusted VrDesktop launch intent: " + intent);
            intent = new Intent();
        }
        if (!navigationRouter.isShellInForeground()) {
            navigationRouter.submitAsLaunchIntent(getApplicationContext(), intent);
        } else {
            Context applicationContext = getApplicationContext();
            PackageManager packageManager = getPackageManager();
            Intent intent2 = getIntent();
            navigationRouter.launchShellEnvActivity(applicationContext, packageManager, intent, !intent2.hasExtra("intent_pkg") || intent2.getStringExtra("intent_pkg").isEmpty());
        }
        Log.d(TAG, "Exiting onCreate()");
        finish();
    }

    public final void shutdown() {
        Log.d(TAG, "shutdown()");
    }
}
