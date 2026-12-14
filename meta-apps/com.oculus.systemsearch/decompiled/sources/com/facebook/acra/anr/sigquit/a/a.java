package com.facebook.acra.anr.sigquit.a;

import android.os.Handler;
import android.os.SystemClock;
import com.facebook.acra.anr.c.b;
import com.facebook.acra.anr.f;
import com.facebook.acra.anr.j;
import com.facebook.acra.anr.sigquit.SigquitDetectorAcra;
import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class a extends com.facebook.acra.anr.a.a implements com.facebook.acra.anr.sigquit.b {
    private static final String i = "a";
    private static a j;
    public long f;
    public long g;
    public final Object h;
    private final com.facebook.acra.anr.sigquit.a k;
    private volatile boolean l;
    private boolean m;
    private final Object n;
    private final Object o;
    private final Runnable p;
    private Handler q;
    private boolean r;
    private final boolean s;
    private com.facebook.acra.anr.c.b t;
    private C0002a u;

    /* renamed from: com.facebook.acra.anr.sigquit.a.a$a, reason: collision with other inner class name */
    class C0002a extends com.facebook.acra.anr.c.a {
        C0002a() {
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final void a() {
            a.this.f();
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final void a(String str, String str2) {
            if (a.this.e() && a.this.d_()) {
                a.this.e.c.a(str, str2, SystemClock.uptimeMillis());
            }
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final boolean a(String str, String str2, String str3) {
            if (!a.this.e() || !a.this.d_()) {
                return false;
            }
            a.this.e.c.a(str, str2, str3, SystemClock.uptimeMillis());
            return true;
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final void a_() {
            if (a.this.e()) {
                a.this.j();
            }
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final void b_() {
            com.facebook.c.a.b.d(a.i, "Failed when checking process error state");
            a.this.a(3);
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final void c() {
            com.facebook.c.a.b.c(a.i, "Reached max number of checks before error was detected");
            a.this.a(1);
        }

        @Override // com.facebook.acra.anr.c.a, com.facebook.acra.anr.c.d
        public final void d() {
            com.facebook.c.a.b.c(a.i, "Reached max number of checks after error was detected");
            a.this.a(2);
        }
    }

    private a(com.facebook.acra.anr.b bVar) {
        super(bVar);
        this.h = new Object();
        this.n = new Object();
        this.o = new Object();
        this.p = new b(this);
        this.k = SigquitDetectorAcra.a(this);
        this.t = null;
        this.s = true;
    }

    public static synchronized a a(com.facebook.acra.anr.b bVar) {
        a aVar;
        synchronized (a.class) {
            if (j == null) {
                j = new a(bVar);
            }
            aVar = j;
        }
        return aVar;
    }

    private void a(int i2, boolean z) {
        f fVar = this.e.i;
        if (i2 != com.facebook.i.a.a.b) {
            if (fVar != null) {
                com.facebook.acra.anr.c.b bVar = this.t;
                if (((bVar == null || bVar.a() == b.d.a) ? false : true) || i2 == com.facebook.i.a.a.c) {
                    int i3 = com.facebook.i.a.a.c;
                    throw null;
                }
                int i4 = com.facebook.i.a.a.a;
                throw null;
            }
            return;
        }
        if (fVar != null) {
            int i5 = com.facebook.i.a.a.b;
            throw null;
        }
        synchronized (this.h) {
            if (this.s) {
                if (this.t == null) {
                    this.t = new com.facebook.acra.anr.c.b(this.e.a, this.e.b, 20, 100);
                }
                if (this.t.a() != b.d.a) {
                    this.t.b();
                }
                C0002a c0002a = new C0002a();
                this.t.a(c0002a, 0L);
                this.u = c0002a;
            }
        }
    }

    static /* synthetic */ void a(a aVar, String str, String str2, long j2) {
        if (!((aVar.b || aVar.c) ? aVar.c_() : false)) {
            if (str2 != null) {
                new File(str2).delete();
                return;
            }
            return;
        }
        com.facebook.c.a.b.b(i, "Reporting ANR start");
        boolean z = true;
        if (str == null && str2 == null) {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            j.a(byteArrayOutputStream);
            str = byteArrayOutputStream.toString();
            z = false;
        }
        try {
            aVar.a(str, str2, Long.valueOf(j2), z);
        } catch (IOException e) {
            com.facebook.c.a.b.c(i, e, "Error saving ANR report");
        }
    }

    static /* synthetic */ void a(a aVar, boolean z, boolean z2) {
        aVar.b = z;
        aVar.c = z2;
    }

    static /* synthetic */ boolean b(a aVar, boolean z) {
        aVar.r = false;
        return false;
    }

    static /* synthetic */ void e(a aVar) {
        com.facebook.c.a.b.b(i, "Recovered from ANR");
        if (aVar.e()) {
            long uptimeMillis = SystemClock.uptimeMillis();
            synchronized (aVar.n) {
                Handler handler = aVar.q;
                if (handler != null) {
                    handler.post(new c(aVar, uptimeMillis));
                }
            }
        }
    }

    @Override // com.facebook.acra.anr.a.a
    public final void a(int i2) {
        super.a(i2);
        if (this.e.a() > 0) {
            synchronized (this.o) {
                synchronized (this.n) {
                    if (this.q != null) {
                        com.facebook.c.a.b.a(i, "Scheduling cleanup ANR task");
                        this.r = true;
                        this.q.postDelayed(this.p, this.e.a());
                    }
                }
            }
        }
    }

    @Override // com.facebook.acra.anr.sigquit.b
    public final void a(String str, String str2, boolean z, boolean z2) {
        boolean z3;
        com.facebook.c.a.b.c(i, "On sigquitDetected call");
        long uptimeMillis = SystemClock.uptimeMillis();
        com.facebook.c.a.b.a(i, "handleAnrDetected called");
        if (b() || !this.l) {
            return;
        }
        if (this.e.a() > 0) {
            synchronized (this.o) {
                synchronized (this.n) {
                    if (this.q != null) {
                        this.r = false;
                        this.q.removeCallbacks(this.p);
                    }
                }
            }
        }
        if (e()) {
            com.facebook.c.a.b.c(i, "Detected a new ANR before the end of the previous one");
            z3 = true;
        } else {
            z3 = false;
        }
        b(true);
        synchronized (this.n) {
            if (this.q != null) {
                this.q.post(new d(this, z3, z, z2, uptimeMillis, str, str2));
            }
        }
    }

    public final void b(int i2) {
        a(i2, this.c || this.b);
    }

    @Override // com.facebook.acra.anr.a.a
    public final void b(long j2) {
        com.facebook.c.a.b.a(i, "Started");
        synchronized (this.h) {
            if (this.a <= 0) {
                this.a = j2;
            }
            if (this.m && !this.l) {
                if (this.a == -1) {
                    this.a = SystemClock.uptimeMillis();
                }
                this.l = true;
            }
        }
    }

    @Override // com.facebook.acra.anr.a.a
    public final long h() {
        long j2;
        synchronized (this.h) {
            j2 = this.g;
        }
        return j2;
    }

    @Override // com.facebook.acra.anr.a.a
    public final long i() {
        long j2;
        synchronized (this.h) {
            j2 = this.f;
        }
        return j2;
    }

    protected final void j() {
        com.facebook.c.a.b.a(i, "On anrErrorClearedOnProcessMonitor");
        b(false);
        b(com.facebook.i.a.a.a);
        if (d_()) {
            a(true);
        }
    }
}
