package com.facebook.msys.util;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.simplejni.NativeHolder;
import kotlin.C1Ql;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NativeRunnable implements Runnable {
    public NativeHolder mNativeHolder;

    @Override // java.lang.Runnable
    public native void run();

    static {
        C1Ql.A00();
    }

    public NativeRunnable(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
