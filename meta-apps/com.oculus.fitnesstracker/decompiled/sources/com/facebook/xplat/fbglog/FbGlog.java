package com.facebook.xplat.fbglog;

import X.C05510dD;
import X.C0H2;
import X.C0MR;

/* loaded from: classes.dex */
public class FbGlog {
    public static C0MR sCallback;

    public static native void setLogLevel(int i);

    static {
        C05510dD.A02("fb");
    }

    /* JADX WARN: Type inference failed for: r2v0, types: [X.0MR, java.lang.Object] */
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                ?? r2 = new Object() { // from class: X.0MR
                };
                sCallback = r2;
                synchronized (C0H2.class) {
                    C0H2.A00.add(r2);
                }
                setLogLevel(C0H2.A01.A3K());
            }
        }
    }
}
