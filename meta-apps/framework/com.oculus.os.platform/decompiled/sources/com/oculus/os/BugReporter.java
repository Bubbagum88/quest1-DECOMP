package com.oculus.os;

import android.content.ComponentName;
import android.content.Intent;
import android.net.Uri;
import oculus.internal.Constants;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class BugReporter {
    private static final boolean DEBUG = false;
    private static final Gatekeeper sBugReportGatekeeperV3;
    private static final String TAG = BugReporter.class.getSimpleName();
    private static final Intent sLaunchIntent = new Intent();

    static {
        sLaunchIntent.setComponent(ComponentName.createRelative(Constants.SHELL_PACKAGE, ".ShellControlBroadcastReceiver"));
        sLaunchIntent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        sLaunchIntent.putExtra("intent_data", Uri.parse("systemux://bug_report"));
        sBugReportGatekeeperV3 = new Gatekeeper(Gatekeeper.ENABLE_BUGREPORTSERVICE);
    }

    public static boolean isEnabled() {
        return sBugReportGatekeeperV3.isEnabled();
    }

    public static Intent getLaunchIntent() {
        return sLaunchIntent;
    }
}
