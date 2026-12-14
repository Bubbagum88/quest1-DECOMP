package kotlin;

import java.io.IOException;
import java.lang.ref.Reference;
import java.net.Proxy;
import java.net.ProxySelector;
import java.net.Socket;
import java.util.List;

/* loaded from: classes2.dex */
public final class Yf {
    public int A00;
    public Xs A01;
    public Yb A02;
    public Z7 A03;
    public boolean A04;
    public final Object A05;
    public final YU A06;
    public final C0129Yu A07;
    public final Xq A08;

    public static Socket A00(Yf yf, boolean z, boolean z2, boolean z3) {
        Socket socket;
        if (z3) {
            yf.A03 = null;
        }
        if (z2) {
            yf.A04 = true;
        }
        Yb yb = yf.A02;
        if (yb != null) {
            if (z) {
                yb.A0A = true;
            }
            if (yf.A03 == null && (yf.A04 || yb.A0A)) {
                List<Reference<Yf>> list = yb.A0B;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (list.get(i).get() == yf) {
                        list.remove(i);
                        if (yf.A02.A0B.isEmpty()) {
                            Yb yb2 = yf.A02;
                            yb2.A02 = System.nanoTime();
                            C0129Yu c0129Yu = yf.A07;
                            if (yb2.A0A || c0129Yu.A01 == 0) {
                                c0129Yu.A04.remove(yb2);
                                socket = yf.A02.A04;
                                yf.A02 = null;
                                return socket;
                            }
                            c0129Yu.notifyAll();
                        }
                        socket = null;
                        yf.A02 = null;
                        return socket;
                    }
                }
                throw new IllegalStateException();
            }
        }
        return null;
    }

    public final synchronized Yb A01() {
        return this.A02;
    }

    public final void A02() {
        Socket A00;
        synchronized (this.A07) {
            A00 = A00(this, true, false, false);
        }
        Zr.A06(A00);
    }

    public final void A03() {
        Socket A00;
        synchronized (this.A07) {
            A00 = A00(this, false, true, false);
        }
        Zr.A06(A00);
    }

    public final void A04(IOException iOException) {
        YU yu;
        ProxySelector proxySelector;
        boolean z;
        Socket A00;
        synchronized (this.A07) {
            if (iOException instanceof ZJ) {
                EnumC0175bV enumC0175bV = ((ZJ) iOException).errorCode;
                EnumC0175bV enumC0175bV2 = EnumC0175bV.REFUSED_STREAM;
                if (enumC0175bV == enumC0175bV2) {
                    this.A00++;
                }
                if (enumC0175bV == enumC0175bV2) {
                    if (this.A00 > 1) {
                    }
                    z = false;
                }
                this.A01 = null;
                z = true;
            } else {
                Yb yb = this.A02;
                if (yb != null && (yb.A07 == null || (iOException instanceof ZZ))) {
                    if (yb.A01 == 0) {
                        Xs xs = this.A01;
                        if (xs != null && iOException != null) {
                            Xq xq = this.A08;
                            Proxy proxy = xs.A01;
                            if (proxy.type() != Proxy.Type.DIRECT && (proxySelector = (yu = xq.A07).A01) != null) {
                                proxySelector.connectFailed(yu.A0A.A0B(), proxy.address(), iOException);
                            }
                            Xx xx = xq.A08;
                            synchronized (xx) {
                                xx.A00.add(xs);
                            }
                        }
                        this.A01 = null;
                    }
                    z = true;
                }
                z = false;
            }
            A00 = A00(this, z, false, true);
        }
        Zr.A06(A00);
    }

    public final void A05(Z7 z7, boolean z) {
        Socket A00;
        synchronized (this.A07) {
            Z7 z72 = this.A03;
            if (z7 != z72) {
                StringBuilder A0K = AnonymousClass00.A0K();
                A0K.append("expected ");
                A0K.append(z72);
                A0K.append(" but was ");
                throw AnonymousClass00.A0A(AnonymousClass00.A0F(z7, A0K));
            }
            if (!z) {
                this.A02.A01++;
            }
            A00 = A00(this, z, false, true);
        }
        Zr.A06(A00);
    }

    public Yf(Object obj, YU yu, C0129Yu c0129Yu) {
        this.A07 = c0129Yu;
        this.A06 = yu;
        this.A08 = new Xq(yu, c0129Yu.A05);
        this.A05 = obj;
    }

    public final String toString() {
        Yb A01 = A01();
        return A01 != null ? A01.toString() : this.A06.toString();
    }
}
