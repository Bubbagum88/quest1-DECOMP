package com.facebook.acra.anr.b;

import android.os.SystemClock;
import com.facebook.acra.anr.b;
import com.facebook.acra.anr.g;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class a implements g {
    private static final String a = "a";
    private static a d;
    private com.facebook.acra.anr.sigquit.a.a b;
    private com.facebook.acra.anr.a.a c;
    private long e;
    private boolean f;

    private a(b bVar, int i) {
        this.c = com.facebook.acra.anr.c.a.a.a(bVar, i);
        this.b = com.facebook.acra.anr.sigquit.a.a.a(bVar);
    }

    public static synchronized a a(b bVar, int i) {
        a aVar;
        synchronized (a.class) {
            if (d == null) {
                d = new a(bVar, i);
            }
            aVar = d;
        }
        return aVar;
    }

    @Override // com.facebook.acra.anr.g
    public final synchronized void e_() {
        com.facebook.c.a.b.a(a, "Start called.");
        this.e = SystemClock.uptimeMillis();
        if (this.c != null) {
            com.facebook.c.a.b.a(a, "Starting initial detector");
            this.c.b(this.e);
        } else {
            com.facebook.c.a.b.a(a, "Starting sigquit detector");
            this.b.b(this.e);
        }
        this.f = true;
    }
}
