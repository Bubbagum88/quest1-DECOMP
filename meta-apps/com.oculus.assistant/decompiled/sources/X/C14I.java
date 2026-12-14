package X;

import java.io.IOException;
import java.lang.ref.Reference;
import java.net.Proxy;
import java.net.ProxySelector;
import java.net.Socket;
import java.util.List;

/* renamed from: X.14I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14I {
    public int A00;
    public C136414z A01;
    public C14J A02;
    public AnonymousClass158 A03;
    public boolean A04;
    public boolean A05;
    public final Object A06;
    public final C132913o A07;
    public final C134714i A08;
    public final C14L A09;

    public static Socket A00(C14I c14i, boolean z, boolean z2, boolean z3) {
        Socket socket;
        if (z3) {
            c14i.A03 = null;
        }
        if (z2) {
            c14i.A05 = true;
        }
        C14J c14j = c14i.A02;
        if (c14j != null) {
            if (z) {
                c14j.A0A = true;
            }
            if (c14i.A03 == null && (c14i.A05 || c14j.A0A)) {
                List list = c14j.A0B;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (((Reference) list.get(i)).get() == c14i) {
                        list.remove(i);
                        if (c14i.A02.A0B.isEmpty()) {
                            C14J c14j2 = c14i.A02;
                            c14j2.A02 = System.nanoTime();
                            C134714i c134714i = c14i.A08;
                            if (c14j2.A0A || c134714i.A01 == 0) {
                                c134714i.A04.remove(c14j2);
                                socket = c14i.A02.A04;
                                c14i.A02 = null;
                                return socket;
                            }
                            c134714i.notifyAll();
                        }
                        socket = null;
                        c14i.A02 = null;
                        return socket;
                    }
                }
                throw new IllegalStateException();
            }
        }
        return null;
    }

    public final synchronized C14J A01() {
        return this.A02;
    }

    public final void A02() {
        Socket A00;
        synchronized (this.A08) {
            A00 = A00(this, true, false, false);
        }
        C132613l.A06(A00);
    }

    public final void A03() {
        Socket A00;
        synchronized (this.A08) {
            A00 = A00(this, false, true, false);
        }
        C132613l.A06(A00);
    }

    public final void A04(IOException iOException) {
        C132913o c132913o;
        ProxySelector proxySelector;
        boolean z;
        Socket A00;
        synchronized (this.A08) {
            if (iOException instanceof C15J) {
                AnonymousClass155 anonymousClass155 = ((C15J) iOException).errorCode;
                AnonymousClass155 anonymousClass1552 = AnonymousClass155.REFUSED_STREAM;
                if (anonymousClass155 == anonymousClass1552) {
                    this.A00++;
                }
                if (anonymousClass155 == anonymousClass1552) {
                    if (this.A00 > 1) {
                    }
                    z = false;
                }
                this.A01 = null;
                z = true;
            } else {
                C14J c14j = this.A02;
                if (c14j != null && (c14j.A07 == null || (iOException instanceof C15V))) {
                    if (c14j.A01 == 0) {
                        C136414z c136414z = this.A01;
                        if (c136414z != null && iOException != null) {
                            C14L c14l = this.A09;
                            Proxy proxy = c136414z.A01;
                            if (proxy.type() != Proxy.Type.DIRECT && (proxySelector = (c132913o = c14l.A07).A00) != null) {
                                proxySelector.connectFailed(c132913o.A09.A0B(), proxy.address(), iOException);
                            }
                            C15Q c15q = c14l.A08;
                            synchronized (c15q) {
                                c15q.A00.add(c136414z);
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
        C132613l.A06(A00);
    }

    public final void A05(AnonymousClass158 anonymousClass158, boolean z) {
        Socket A00;
        synchronized (this.A08) {
            AnonymousClass158 anonymousClass1582 = this.A03;
            if (anonymousClass158 != anonymousClass1582) {
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append("expected ");
                A0L.append(anonymousClass1582);
                throw AnonymousClass000.A0A(AnonymousClass000.A0D(anonymousClass158, " but was ", A0L));
            }
            if (!z) {
                this.A02.A01++;
            }
            A00 = A00(this, z, false, true);
        }
        C132613l.A06(A00);
    }

    public C14I(Object obj, C132913o c132913o, C134714i c134714i) {
        this.A08 = c134714i;
        this.A07 = c132913o;
        this.A09 = new C14L(c132913o, c134714i.A05);
        this.A06 = obj;
    }

    public final String toString() {
        C14J A01 = A01();
        return A01 != null ? A01.toString() : this.A07.toString();
    }
}
