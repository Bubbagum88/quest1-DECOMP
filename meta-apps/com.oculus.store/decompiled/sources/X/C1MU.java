package X;

import java.io.IOException;
import java.net.Proxy;

/* renamed from: X.1MU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MU {
    public final C1OI A00;
    public final C1M4 A01;
    public final C26141Ml A02;
    public final C1M7 A03;
    public final InterfaceC26321Nd A04;

    public C1MU(C1OI c1oi, C1M4 c1m4, C26141Ml c26141Ml, C1M7 c1m7, InterfaceC26321Nd interfaceC26321Nd) {
        this.A03 = c1m7;
        this.A01 = c1m4;
        this.A00 = c1oi;
        this.A02 = c26141Ml;
        this.A04 = interfaceC26321Nd;
    }

    public static final void A00(IOException iOException, C1MU c1mu) {
        c1mu.A02.A00();
        C1M9 c1m9A2p = c1mu.A04.A2p();
        C1MG c1mg = c1m9A2p.A0F;
        synchronized (c1mg) {
            if (iOException instanceof C26481Nu) {
                C1NN c1nn = ((C26481Nu) iOException).errorCode;
                if (c1nn == C1NN.REFUSED_STREAM) {
                    int i = c1m9A2p.A01 + 1;
                    c1m9A2p.A01 = i;
                    if (i > 1) {
                        c1m9A2p.A0C = true;
                        c1m9A2p.A02++;
                    }
                } else if (c1nn != C1NN.CANCEL) {
                    c1m9A2p.A0C = true;
                    c1m9A2p.A02++;
                }
            } else if (c1m9A2p.A09 == null || (iOException instanceof C1OW)) {
                c1m9A2p.A0C = true;
                if (c1m9A2p.A03 == 0) {
                    C1NW c1nw = c1m9A2p.A0E;
                    Proxy proxy = c1nw.A01;
                    if (proxy.type() != Proxy.Type.DIRECT) {
                        C1MH c1mh = c1nw.A02;
                        c1mh.A01.connectFailed(c1mh.A0A.A0C(), proxy.address(), iOException);
                    }
                    C1O7 c1o7 = c1mg.A05;
                    synchronized (c1o7) {
                        c1o7.A00.add(c1nw);
                    }
                    c1m9A2p.A02++;
                }
            }
        }
    }

    public final C1MY A01(boolean z) throws IOException {
        try {
            C1MY c1myAJj = this.A04.AJj(z);
            if (c1myAJj != null) {
                c1myAJj.A0C = this;
            }
            return c1myAJj;
        } catch (IOException e) {
            A00(e, this);
            throw e;
        }
    }
}
