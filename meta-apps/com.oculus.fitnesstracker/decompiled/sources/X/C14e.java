package X;

import java.io.IOException;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* renamed from: X.14e, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14e {
    public static final long A0B = TimeUnit.HOURS.toMillis(2);
    public static final long A0C = TimeUnit.MINUTES.toMillis(30);
    public long A00;
    public final C15C A02;
    public final InterfaceC147814j A03;
    public final AnonymousClass151 A04;
    public final C0GV A05;
    public final Set A07;
    public final CountDownLatch A08;
    public final AnonymousClass159 A09;
    public final C15A A0A;
    public final Object A06 = AnonymousClass001.A0F();
    public long A01 = 41943040;

    public final boolean A01(InterfaceC146613t interfaceC146613t) {
        synchronized (this.A06) {
            List A01 = C147414f.A01(interfaceC146613t);
            for (int i = 0; i < A01.size(); i++) {
                if (this.A07.contains(C06910gm.A0q(A01, i))) {
                    return true;
                }
            }
            return false;
        }
    }

    public C14e(AnonymousClass159 anonymousClass159, C15A c15a, C15C c15c, InterfaceC147814j interfaceC147814j) {
        C0GV c0gv;
        synchronized (C0GV.class) {
            c0gv = C0GV.A07;
            if (c0gv == null) {
                c0gv = new C0GV();
                C0GV.A07 = c0gv;
            }
        }
        this.A05 = c0gv;
        this.A03 = interfaceC147814j;
        this.A02 = c15c;
        this.A00 = -1L;
        this.A0A = c15a;
        this.A09 = anonymousClass159;
        this.A04 = new AnonymousClass151();
        this.A07 = AnonymousClass001.A0R();
        this.A08 = new CountDownLatch(0);
    }

    public static boolean A00(C14e c14e) {
        boolean z;
        long j;
        long currentTimeMillis = System.currentTimeMillis();
        AnonymousClass151 anonymousClass151 = c14e.A04;
        synchronized (anonymousClass151) {
            z = anonymousClass151.A02;
        }
        if (z) {
            long j2 = c14e.A00;
            if (j2 != -1 && currentTimeMillis - j2 <= A0C) {
                return false;
            }
        }
        long currentTimeMillis2 = System.currentTimeMillis();
        long j3 = A0B + currentTimeMillis2;
        try {
            long j4 = 0;
            int i = 0;
            for (C148014l c148014l : c14e.A03.A2u()) {
                i++;
                long j5 = c148014l.A00;
                if (j5 < 0) {
                    j5 = c148014l.A02.A00.length();
                    c148014l.A00 = j5;
                }
                j4 += j5;
                if (c148014l.A00() > j3) {
                    if (c148014l.A00 < 0) {
                        c148014l.A00 = c148014l.A02.A00.length();
                    }
                    c148014l.A00();
                }
            }
            synchronized (anonymousClass151) {
                j = anonymousClass151.A00;
            }
            long j6 = i;
            if (j != j6 || anonymousClass151.A00() != j4) {
                synchronized (anonymousClass151) {
                    anonymousClass151.A00 = j6;
                    anonymousClass151.A01 = j4;
                    anonymousClass151.A02 = true;
                }
            }
            c14e.A00 = currentTimeMillis2;
            return true;
        } catch (IOException e) {
            e.getMessage();
            return false;
        }
    }
}
