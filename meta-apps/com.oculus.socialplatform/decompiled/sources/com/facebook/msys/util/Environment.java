package com.facebook.msys.util;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Environment {
    @DoNotStrip
    public static native synchronized boolean setenvNative(String str, String str2, boolean z);

    static {
        C1Ql.A00();
    }
}
