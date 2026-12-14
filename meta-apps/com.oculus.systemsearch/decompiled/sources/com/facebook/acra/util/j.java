package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import java.io.InputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class j {
    public InputStream a;
    boolean b = true;
    boolean c;
    long d;

    public j(InputStream inputStream, boolean z, boolean z2, long j) {
        this.a = inputStream;
        this.c = z2;
        this.d = j;
    }
}
