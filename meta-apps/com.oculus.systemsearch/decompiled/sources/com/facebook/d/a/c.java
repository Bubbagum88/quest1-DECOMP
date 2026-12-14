package com.facebook.d.a;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class c {
    private static a a;

    public interface a {
    }

    public static synchronized void a(a aVar) {
        synchronized (c.class) {
            a = aVar;
        }
    }
}
