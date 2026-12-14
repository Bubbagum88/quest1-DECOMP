package com.facebook.xplat.fbglog;

import com.facebook.debug.log.BLogLevelCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Aj;
import kotlin.C0132Jh;
import kotlin.C6j;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbGlog {
    public static Aj sCallback;

    public static native void setLogLevel(int i);

    static {
        C6j.A01("fb");
    }

    @DoNotStrip
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                BLogLevelCallback aj = new Aj();
                sCallback = aj;
                synchronized (C0132Jh.class) {
                    C0132Jh.A00.add(aj);
                }
                setLogLevel(C0132Jh.A01.A15());
            }
        }
    }
}
