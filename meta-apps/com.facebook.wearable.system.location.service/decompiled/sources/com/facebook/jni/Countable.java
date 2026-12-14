package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C6j;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Countable {

    @DoNotStrip
    public long mInstance = 0;

    public native void dispose();

    static {
        C6j.A01("fb");
    }

    public void finalize() throws Throwable {
        dispose();
        super.finalize();
    }
}
