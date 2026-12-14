package com.oculus.qplservice;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.a.a;
import com.facebook.soloader.p;

/* loaded from: classes.dex */
class QplServer {
    @DoNotStrip
    native void logMemoryPressureServiceStopSelf(float f);

    @DoNotStrip
    native void logServiceStart();

    @DoNotStrip
    native void shutdownServer();

    @DoNotStrip
    native boolean startServer(Context context);

    QplServer() {
    }

    static {
        if (p.f) {
            p.a("qplserviceserverjni");
        } else {
            a.a("qplserviceserverjni");
        }
    }
}
