package com.facebook.xplat.fbglog;

import X.C0Ki;
import X.C0Kj;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.xplat.fbglog.FbGlog;

/* loaded from: classes.dex */
public class FbGlog {
    public static C0Kj sCallback;

    public static native void setLogLevel(int i);

    static {
        NativeLoader.loadLibrary("fb", 0);
    }

    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                C0Kj c0Kj = new C0Kj() { // from class: X.0ea
                    @Override // X.C0Kj
                    public final void A4F(int i) {
                        FbGlog.setLogLevel(i);
                    }
                };
                sCallback = c0Kj;
                synchronized (C0Ki.class) {
                    C0Ki.A00.add(c0Kj);
                }
                setLogLevel(C0Ki.A01.A2h());
            }
        }
    }
}
