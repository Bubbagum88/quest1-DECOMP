package com.facebook.xplat.fbglog;

import X.C0DH;
import X.C0LX;
import X.C0Q5;

/* loaded from: classes.dex */
public class FbGlog {
    public static C0DH sCallback;

    public static native void setLogLevel(int i);

    static {
        C0Q5.A02("fb");
    }

    /* JADX WARN: Type inference failed for: r2v0, types: [X.0DH, java.lang.Object] */
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                ?? r2 = new Object() { // from class: X.0DH
                };
                sCallback = r2;
                synchronized (C0LX.class) {
                    C0LX.A00.add(r2);
                }
                setLogLevel(C0LX.A01.A2p());
            }
        }
    }
}
