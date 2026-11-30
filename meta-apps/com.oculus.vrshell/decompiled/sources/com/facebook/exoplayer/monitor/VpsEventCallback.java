package com.facebook.exoplayer.monitor;

import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@DoNotStrip
/* loaded from: classes.dex */
public interface VpsEventCallback {
    void callback(ServiceEvent serviceEvent);

    @DoNotStrip
    void errorCallback(String str, String str2, String str3);
}
