package com.facebook.xplat.fbglog;

import X.C18D;
import X.C1DI;
import X.C1YQ;
import java.util.List;

/* loaded from: classes.dex */
public class FbGlog {
    public static C1DI sCallback;

    static {
        C1YQ.loadLibrary("fb");
    }

    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        if (sCallback == null) {
            C1DI c1di = new C1DI();
            sCallback = c1di;
            List list = C18D.A00;
            synchronized (C18D.class) {
                list.add(c1di);
            }
            setLogLevel(C18D.A01.A8N());
        }
    }

    public static native void setLogLevel(int i);

    public static native void setSkipSubscribe(boolean z);
}
