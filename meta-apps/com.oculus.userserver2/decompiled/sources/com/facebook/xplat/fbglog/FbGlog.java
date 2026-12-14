package com.facebook.xplat.fbglog;

import com.facebook.debug.log.BLogLevelCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Ag;
import kotlin.FO;
import kotlin.Mc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbGlog {
    public static FO sCallback;

    public static native void setLogLevel(int i);

    @DoNotStrip
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                BLogLevelCallback fo = new FO();
                sCallback = fo;
                synchronized (Mc.class) {
                    Mc.A00.add(fo);
                }
                setLogLevel(Mc.A01.A1F());
            }
        }
    }

    static {
        Ag.A00();
        throw null;
    }
}
