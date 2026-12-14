package com.oculus.presence.modules.launcher;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.oculus.presence.modules.interfaces.IModule;

/* loaded from: classes2.dex */
public final class LauncherModule implements IModule {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String SHELL_CONTROL_BROADCAST_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String URI_KEY = "uri";
    public final Context mContext;

    public void launchWithUrl(String str, String str2) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver"));
        intent.setData(Uri.parse(str));
        if (str2 != null) {
            intent.putExtra("uri", Uri.parse(str2));
        }
        this.mContext.sendBroadcast(intent);
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        iStatusListener.A4c(IModule.Status.READY);
    }

    public LauncherModule(Context context) {
        this.mContext = context;
    }
}
