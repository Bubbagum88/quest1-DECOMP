package X;

import java.io.IOException;
import java.util.Locale;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0oi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC16470oi implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String A00;

    public AbstractRunnableC16470oi(String str, Object... objArr) {
        byte[] bArr = AbstractC25731Ku.A07;
        this.A00 = String.format(Locale.US, str, objArr);
    }

    public void A00() throws IOException {
        C1MO c1mo;
        boolean z;
        try {
            if (this instanceof C1NF) {
                C1NF c1nf = (C1NF) this;
                try {
                    c1nf.A01.A04(null, C1NN.REFUSED_STREAM);
                    return;
                } catch (IOException e) {
                    C25791Lb.A00.A03(AbstractC10410d4.A0G("Http2Connection.Listener failure for ", c1nf.A00.A01.A0C), e, 4);
                    c1nf.A01.A04(e, C1NN.PROTOCOL_ERROR);
                    return;
                }
            }
            if (this instanceof C26531Nz) {
                C26531Nz c26531Nz = (C26531Nz) this;
                c26531Nz.A02.A04(c26531Nz.A00, c26531Nz.A01, true);
                return;
            }
            if (this instanceof C26381Nj) {
                C1MO c1mo2 = ((C26381Nj) this).A00;
                synchronized (c1mo2) {
                    ExecutorService executorService = C1MO.A0N;
                    long j = c1mo2.A08;
                    long j2 = c1mo2.A07;
                    if (j < j2) {
                        z = true;
                    } else {
                        c1mo2.A07 = 1 + j2;
                        z = false;
                    }
                }
                if (!z) {
                    c1mo2.A04(1, 0, false);
                    return;
                } else {
                    C1NN c1nn = C1NN.PROTOCOL_ERROR;
                    c1mo2.A06(null, c1nn, c1nn);
                    return;
                }
            }
            if (this instanceof C26491Nv) {
                C26491Nv c26491Nv = (C26491Nv) this;
                C1MO c1mo3 = c26491Nv.A01;
                int i = c26491Nv.A00;
                synchronized (c1mo3) {
                    c1mo3.A0F.remove(Integer.valueOf(i));
                }
                return;
            }
            if (this instanceof C1NU) {
                C1NU c1nu = (C1NU) this;
                C1MO c1mo4 = c1nu.A02;
                int i2 = c1nu.A01;
                c1nu.A03.AMq(c1nu.A00);
                c1mo4.A0J.A03(C1NN.CANCEL, i2);
                synchronized (c1mo4) {
                    try {
                        c1mo4.A0F.remove(Integer.valueOf(i2));
                    } finally {
                    }
                }
                return;
            }
            if (this instanceof C1NY) {
                C1NY c1ny = (C1NY) this;
                C1MO c1mo5 = c1ny.A02;
                int i3 = c1ny.A00;
                c1mo5.A0J.A03(C1NN.CANCEL, i3);
                synchronized (c1mo5) {
                    try {
                        c1mo5.A0F.remove(Integer.valueOf(i3));
                    } finally {
                    }
                }
                return;
            }
            if (this instanceof C1NZ) {
                C1NZ c1nz = (C1NZ) this;
                C1MO c1mo6 = c1nz.A02;
                int i4 = c1nz.A00;
                c1mo6.A0J.A03(C1NN.CANCEL, i4);
                synchronized (c1mo6) {
                    try {
                        c1mo6.A0F.remove(Integer.valueOf(i4));
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                return;
            }
            if (this instanceof C1O4) {
                ((C1O4) this).A00.A04(2, 0, false);
                return;
            }
            if (this instanceof C26391Nk) {
                C26391Nk c26391Nk = (C26391Nk) this;
                try {
                    c26391Nk.A02.A0J.A02(c26391Nk.A00, c26391Nk.A01);
                    return;
                } catch (IOException e2) {
                    e = e2;
                    c1mo = c26391Nk.A02;
                }
            } else {
                C26371Ni c26371Ni = (C26371Ni) this;
                try {
                    C1MO c1mo7 = c26371Ni.A02;
                    c1mo7.A0J.A03(c26371Ni.A01, c26371Ni.A00);
                    return;
                } catch (IOException e3) {
                    e = e3;
                    c1mo = c26371Ni.A02;
                }
            }
            ExecutorService executorService2 = C1MO.A0N;
            C1NN c1nn2 = C1NN.PROTOCOL_ERROR;
            c1mo.A06(e, c1nn2, c1nn2);
        } catch (IOException unused) {
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread threadCurrentThread = Thread.currentThread();
        String name = threadCurrentThread.getName();
        threadCurrentThread.setName(this.A00);
        try {
            A00();
        } finally {
            threadCurrentThread.setName(name);
        }
    }
}
