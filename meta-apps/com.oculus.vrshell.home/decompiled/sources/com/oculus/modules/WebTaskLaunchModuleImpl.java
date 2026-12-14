package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.oculus.modules.codegen.WebTaskLaunchModule;

/* loaded from: classes.dex */
public class WebTaskLaunchModuleImpl extends WebTaskLaunchModule {
    private static final String BROADCAST_EXTRA_KEY_BLACKSCREEN = "blackscreen";
    private static final String BROADCAST_EXTRA_KEY_INTENT_DATA = "intent_data";
    private static final String BROADCAST_EXTRA_KEY_URI = "uri";
    private static final String BROADCAST_PACKAGE_NAME_VRSHELL = "com.oculus.vrshell";
    private static final String BROADCAST_TYPE_LAUNCH_INTENT = "com.oculus.vrshell.intent.action.LAUNCH";
    private final Context mContext;

    public WebTaskLaunchModuleImpl(Context context) {
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.WebTaskLaunchModule
    public void broadcastWebTaskLaunchImpl(String str) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell");
        intent.putExtra("uri", "ovrweb://webtask?uri=" + str);
        intent.putExtra("intent_data", Uri.parse("systemux://browser"));
        intent.putExtra(BROADCAST_EXTRA_KEY_BLACKSCREEN, false);
        this.mContext.sendBroadcast(intent);
    }
}
