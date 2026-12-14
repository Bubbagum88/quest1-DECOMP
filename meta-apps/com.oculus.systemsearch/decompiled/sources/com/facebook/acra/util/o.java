package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class o {

    public static class a {
        public final int a;
        public final int b;

        public a(int i, int i2) {
            this.a = i;
            this.b = i2;
        }
    }

    public static o d() {
        return NativeProcFileReader.c() ? NativeProcFileReader.a() : l.a();
    }

    public abstract a b();

    public abstract int getOpenFDCount();

    public abstract String getOpenFileDescriptors();
}
