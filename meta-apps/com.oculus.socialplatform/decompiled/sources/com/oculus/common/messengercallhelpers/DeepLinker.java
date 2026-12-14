package com.oculus.common.messengercallhelpers;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.socialtablet.util.NavigationSigner;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class DeepLinker {
    public static final String DEEPLINK_URI_EXTRA_KEY = "uri";
    public static final String VR_SHELL_LAUNCH_ACTION = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String VR_SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String VR_SHELL_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";

    public static Intent buildLaunchCallTabletIntent(Context context, String str, boolean z, int i) {
        Intent buildLaunchCallTabletIntent = buildLaunchCallTabletIntent(context, i);
        buildLaunchCallTabletIntent.putExtra("uri", z ? NavigationSigner.signQueryLongLived(context, str) : C1Ge.A0f(context, str));
        return buildLaunchCallTabletIntent;
    }

    public static Intent buildLaunchCallTabletIntent(Context context, int i) {
        SystemUXRoute systemUXRoute;
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString("debug.hyperspace.proxy_user_id_DEMO_ONLY", null);
        if (i != 1 && TextUtils.isEmpty(systemPropertyString)) {
            systemUXRoute = SystemUXRoute.AUI_MESSENGER_CALL;
        } else {
            systemUXRoute = SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL;
        }
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        A09.setPackage("com.oculus.vrshell");
        A09.setData(Uri.parse(systemUXRoute.path()));
        C1Gc.A1A(A09, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
        return A09;
    }
}
