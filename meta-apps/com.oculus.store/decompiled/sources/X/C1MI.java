package X;

import java.io.Closeable;
import java.io.File;
import java.io.Flushable;
import java.io.IOException;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1MI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MI implements Closeable, Flushable {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public final C1OT A05;
    public final C1MD A06;

    public C1MI(File file) {
        InterfaceC12500gy interfaceC12500gy = InterfaceC12500gy.A00;
        this.A05 = new C1OT(this);
        TimeUnit timeUnit = TimeUnit.SECONDS;
        LinkedBlockingQueue linkedBlockingQueue = new LinkedBlockingQueue();
        byte[] bArr = AbstractC25731Ku.A07;
        this.A06 = new C1MD(file, new ThreadPoolExecutor(0, 1, 60L, timeUnit, linkedBlockingQueue, new C1O3("OkHttp DiskLruCache", true)), interfaceC12500gy);
    }

    public static int A00(InterfaceC26221Mt interfaceC26221Mt) throws IOException {
        try {
            long jAJc = interfaceC26221Mt.AJc();
            String strAJl = interfaceC26221Mt.AJl();
            if (jAJc < 0 || jAJc > 2147483647L || !strAJl.isEmpty()) {
                throw AnonymousClass000.A0T(AbstractC10410d4.A0T("expected an int but was \"", strAJl, "\"", jAJc));
            }
            return (int) jAJc;
        } catch (NumberFormatException e) {
            throw AnonymousClass000.A0T(e.getMessage());
        }
    }

    public final void A01(C1K2 c1k2) {
        C1MD c1md = this.A06;
        String strA05 = C1L6.A01(c1k2.A03.toString()).A07("MD5").A05();
        synchronized (c1md) {
            C1MD.A03(c1md);
            C1MD.A02(c1md);
            C1MD.A01(strA05);
            C1MX c1mx = c1md.A0G.get(strA05);
            if (c1mx != null) {
                c1md.A08(c1mx);
                if (c1md.A02 <= c1md.A01) {
                    c1md.A08 = false;
                }
            }
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A06.close();
    }

    @Override // java.io.Flushable
    public final void flush() {
        this.A06.flush();
    }
}
