package com.facebook.acra.anr.c.a;

import android.os.Looper;
import android.os.SystemClock;
import com.facebook.acra.anr.c.d;
import com.facebook.acra.anr.f;
import com.facebook.acra.anr.j;
import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class a extends com.facebook.acra.anr.a.a implements d {
    private static final String f = "a";
    private static a g;
    private final com.facebook.acra.anr.c.b h;
    private long i;
    private boolean j;
    private boolean k;
    private boolean l;
    private boolean m;
    private final Object n;

    private a(com.facebook.acra.anr.b bVar, int i) {
        super(bVar);
        this.j = true;
        this.n = new Object();
        this.h = new com.facebook.acra.anr.c.b(bVar.a, bVar.b, false, i, true, 0, 0);
    }

    public static synchronized a a(com.facebook.acra.anr.b bVar, int i) {
        a aVar;
        synchronized (a.class) {
            if (g == null) {
                g = new a(bVar, i);
            }
            aVar = g;
        }
        return aVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void j() {
        com.facebook.c.a.b.a(f, "Recovered from ANR");
        if (this.k) {
            this.k = false;
            new Thread(new c(this), "ProcessErrorMonitorANRDetectorThread").start();
        }
    }

    @Override // com.facebook.acra.anr.c.d
    public final void a() {
    }

    @Override // com.facebook.acra.anr.c.d
    public final void a(String str, String str2) {
        synchronized (this) {
            this.k = true;
            this.l = false;
            b(com.facebook.i.a.a.b);
            this.m = d_();
            if (this.m) {
                this.e.c.a(str, str2, SystemClock.uptimeMillis());
            }
            com.facebook.c.a.b.a(f, "Should report is %b inForegroundV1 is %b inForegroundV2 is %b", Boolean.valueOf(this.m), Boolean.valueOf(this.b), Boolean.valueOf(this.c));
        }
        com.facebook.c.a.b.a(f, "ANR detected");
        this.e.d.post(new b(this));
        if (!this.m) {
            if (this.e.j) {
                this.e.c.a(this.b, this.c);
            }
        } else {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            j.a(byteArrayOutputStream);
            String byteArrayOutputStream2 = byteArrayOutputStream.toString();
            synchronized (this.n) {
                try {
                    a(byteArrayOutputStream2, null, null, false);
                } catch (IOException unused) {
                }
            }
        }
    }

    @Override // com.facebook.acra.anr.c.d
    public final boolean a(String str, String str2, String str3) {
        return true;
    }

    @Override // com.facebook.acra.anr.c.d
    public final void a_() {
        boolean z;
        synchronized (this) {
            z = this.m;
            if (!this.l) {
                this.l = true;
                b(com.facebook.i.a.a.a);
            }
        }
        synchronized (this.n) {
            a(z);
        }
    }

    public final void b(int i) {
        f fVar = this.e.i;
        if (i == com.facebook.i.a.a.b) {
            if (fVar == null) {
                return;
            }
            int i2 = com.facebook.i.a.a.b;
            throw null;
        }
        if (fVar != null) {
            if (i != com.facebook.i.a.a.c) {
                int i3 = com.facebook.i.a.a.a;
                throw null;
            }
            int i4 = com.facebook.i.a.a.c;
            throw null;
        }
    }

    @Override // com.facebook.acra.anr.a.a
    public final synchronized void b(long j) {
        if (this.i <= 0) {
            this.i = j;
        }
        if (this.j) {
            this.j = false;
            this.h.a(this, 4000L);
        }
    }

    @Override // com.facebook.acra.anr.c.d
    public final void b_() {
    }

    @Override // com.facebook.acra.anr.c.d
    public final void c() {
    }

    @Override // com.facebook.acra.anr.c.d
    public final void d() {
    }

    @Override // com.facebook.acra.anr.a.a
    public final void g() {
        StackTraceElement[] stackTrace = Looper.getMainLooper().getThread().getStackTrace();
        com.facebook.acra.anr.d dVar = new com.facebook.acra.anr.d("ANR detected by ProcessErrorMonitorAnrDetector");
        dVar.setStackTrace(stackTrace);
        com.facebook.c.a.b.c(f, dVar, "Generating ANR Report");
    }
}
