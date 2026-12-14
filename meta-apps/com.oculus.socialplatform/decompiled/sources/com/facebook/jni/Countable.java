package com.facebook.jni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.AnonymousClass178;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Countable {

    @DoNotStrip
    public long mInstance = 0;

    public native void dispose();

    static {
        AnonymousClass178.A02("fb");
    }

    public void finalize() throws Throwable {
        dispose();
        super.finalize();
    }
}
