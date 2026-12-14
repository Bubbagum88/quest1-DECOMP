package com.oculus.modules;

import X.C000200j;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.oculus.modules.codegen.WebTaskLaunchModule;

/* loaded from: classes2.dex */
public class WebTaskLaunchModuleImpl extends WebTaskLaunchModule {
    public static final String BROADCAST_EXTRA_KEY_BLACKSCREEN = "blackscreen";
    public static final String BROADCAST_EXTRA_KEY_INTENT_DATA = "intent_data";
    public static final String BROADCAST_EXTRA_KEY_URI = "uri";
    public static final String BROADCAST_PACKAGE_NAME_VRSHELL = "com.oculus.vrshell";
    public static final String BROADCAST_TYPE_LAUNCH_INTENT = "com.oculus.vrshell.intent.action.LAUNCH";
    public final Context mContext;

    @Override // com.oculus.modules.codegen.WebTaskLaunchModule
    public void broadcastWebTaskLaunchImpl(String str) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("uri", C000200j.A0E("ovrweb://webtask?uri=", str));
        intent.putExtra("intent_data", Uri.parse("systemux://browser"));
        intent.putExtra(BROADCAST_EXTRA_KEY_BLACKSCREEN, false);
        this.mContext.sendBroadcast(intent);
    }

    public WebTaskLaunchModuleImpl(Context context) {
        this.mContext = context;
    }
}
