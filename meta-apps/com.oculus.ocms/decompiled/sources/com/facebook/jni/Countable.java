package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C0AB;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Countable {

    @DoNotStrip
    public long mInstance = 0;

    public native void dispose();

    static {
        C0AB.A01("fb");
    }

    public void finalize() throws Throwable {
        dispose();
        super.finalize();
    }
}
