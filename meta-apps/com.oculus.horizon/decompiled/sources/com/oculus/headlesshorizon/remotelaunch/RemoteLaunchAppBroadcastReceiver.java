package com.oculus.headlesshorizon.remotelaunch;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass086;

@Dependencies({})
/* loaded from: classes2.dex */
public class RemoteLaunchAppBroadcastReceiver extends AnonymousClass086 {
    public static final String ACTION_REMOTE_LAUNCH_APP = "com.oculus.horizon.REMOTE_LAUNCH_APP";

    @Inject
    public RemoteLaunchAppBroadcastReceiver() {
        super(new RemoteLaunchAppAction(), ACTION_REMOTE_LAUNCH_APP);
    }
}
