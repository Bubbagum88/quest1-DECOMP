package com.facebook.acra.anr.a;

import android.os.Debug;
import android.os.SystemClock;
import com.facebook.acra.anr.b;
import com.facebook.acra.anr.c;
import com.facebook.acra.anr.e;
import com.facebook.acra.anr.g;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class a implements g {
    private static final String f = "a";
    protected long a;
    public volatile boolean b;
    public volatile boolean c;
    protected c d;
    public final b e;
    private e g;
    private boolean h;
    private long i;
    private final Object j = new Object();

    public a(b bVar) {
        this.e = bVar;
    }

    public void a(int i) {
        if (d_()) {
            this.e.c.a(SystemClock.uptimeMillis(), i);
        }
    }

    public final void a(long j) {
        this.e.c.a(j);
    }

    public final void a(String str, String str2, Long l, boolean z) {
        c cVar;
        String str3;
        String str4;
        synchronized (this) {
            cVar = this.d;
        }
        if (cVar != null) {
            String a = cVar.a();
            str4 = cVar.b();
            str3 = a;
        } else {
            str3 = null;
            str4 = null;
        }
        g();
        this.i = SystemClock.uptimeMillis();
        this.e.c.a(this.g == null, str3, str4, this.e.e, this.b, this.c, this.i, this.a, i(), h(), str, str2, z, this.e.g, l);
    }

    public final void a(boolean z) {
        if (z) {
            this.e.c.c(SystemClock.uptimeMillis() - this.i);
        }
    }

    public abstract void b(long j);

    protected final void b(boolean z) {
        synchronized (this.j) {
            this.h = z;
        }
    }

    protected final boolean b() {
        return this.e.f && Debug.isDebuggerConnected();
    }

    public final boolean c_() {
        e eVar = this.g;
        return eVar != null ? eVar.a() : this.e.h;
    }

    public final boolean d_() {
        if (c_()) {
            return this.c || this.b;
        }
        return false;
    }

    public final boolean e() {
        boolean z;
        synchronized (this.j) {
            z = this.h;
        }
        return z;
    }

    @Override // com.facebook.acra.anr.g
    public final void e_() {
        b(-1L);
    }

    public final void f() {
        if (d_()) {
            this.e.c.b(SystemClock.uptimeMillis());
        }
    }

    public void g() {
    }

    public long h() {
        return 0L;
    }

    public long i() {
        return 0L;
    }
}
