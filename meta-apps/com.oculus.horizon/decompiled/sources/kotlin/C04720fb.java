package kotlin;

import java.io.IOException;
import java.lang.ref.Reference;
import java.net.Proxy;
import java.net.ProxySelector;
import java.net.Socket;
import java.util.List;

/* renamed from: X.0fb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04720fb {
    public int A00;
    public C0fO A01;
    public C0BP A02;
    public InterfaceC04730fc A03;
    public boolean A04;
    public boolean A05;
    public final Object A06;
    public final C04180eG A07;
    public final C04360ec A08;
    public final C04690fY A09;

    public static Socket A00(C04720fb c04720fb, boolean z, boolean z2, boolean z3) {
        Socket socket;
        if (z3) {
            c04720fb.A03 = null;
        }
        if (z2) {
            c04720fb.A05 = true;
        }
        C0BP c0bp = c04720fb.A02;
        if (c0bp != null) {
            if (z) {
                c0bp.A0A = true;
            }
            if (c04720fb.A03 == null && (c04720fb.A05 || c0bp.A0A)) {
                List<Reference<C04720fb>> list = c0bp.A0B;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (list.get(i).get() == c04720fb) {
                        list.remove(i);
                        if (c04720fb.A02.A0B.isEmpty()) {
                            C0BP c0bp2 = c04720fb.A02;
                            c0bp2.A02 = System.nanoTime();
                            C04360ec c04360ec = c04720fb.A08;
                            if (c0bp2.A0A || c04360ec.A01 == 0) {
                                c04360ec.A04.remove(c0bp2);
                                socket = c04720fb.A02.A04;
                            } else {
                                c04360ec.notifyAll();
                                socket = null;
                            }
                        } else {
                            socket = null;
                        }
                        c04720fb.A02 = null;
                        return socket;
                    }
                }
                throw AnonymousClass000.A0I();
            }
        }
        return null;
    }

    public final synchronized C0BP A01() {
        return this.A02;
    }

    public final void A02() throws IOException {
        Socket socketA00;
        synchronized (this.A08) {
            socketA00 = A00(this, true, false, false);
        }
        C0fT.A06(socketA00);
    }

    public final void A03() throws IOException {
        Socket socketA00;
        synchronized (this.A08) {
            socketA00 = A00(this, false, true, false);
        }
        C0fT.A06(socketA00);
    }

    public final void A04(IOException iOException) throws IOException {
        C04180eG c04180eG;
        ProxySelector proxySelector;
        boolean z;
        Socket socketA00;
        synchronized (this.A08) {
            if (iOException instanceof C0gJ) {
                EnumC04810fn enumC04810fn = ((C0gJ) iOException).errorCode;
                EnumC04810fn enumC04810fn2 = EnumC04810fn.REFUSED_STREAM;
                if (enumC04810fn == enumC04810fn2) {
                    this.A00++;
                }
                if (enumC04810fn == enumC04810fn2) {
                    if (this.A00 > 1) {
                    }
                    z = false;
                }
                this.A01 = null;
                z = true;
            } else {
                C0BP c0bp = this.A02;
                if (c0bp != null && (c0bp.A07 == null || (iOException instanceof C04800fm))) {
                    if (c0bp.A01 == 0) {
                        C0fO c0fO = this.A01;
                        if (c0fO != null && iOException != null) {
                            C04690fY c04690fY = this.A09;
                            Proxy proxy = c0fO.A01;
                            if (proxy.type() != Proxy.Type.DIRECT && (proxySelector = (c04180eG = c04690fY.A07).A01) != null) {
                                proxySelector.connectFailed(c04180eG.A0A.A0B(), proxy.address(), iOException);
                            }
                            C0fW c0fW = c04690fY.A08;
                            synchronized (c0fW) {
                                c0fW.A00.add(c0fO);
                            }
                        }
                        this.A01 = null;
                    }
                    z = true;
                }
                z = false;
            }
            socketA00 = A00(this, z, false, true);
        }
        C0fT.A06(socketA00);
    }

    public final void A05(InterfaceC04730fc interfaceC04730fc, boolean z) throws IOException {
        Socket socketA00;
        synchronized (this.A08) {
            InterfaceC04730fc interfaceC04730fc2 = this.A03;
            if (interfaceC04730fc != interfaceC04730fc2) {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append("expected ");
                sbA0b.append(interfaceC04730fc2);
                throw AnonymousClass000.A0J(AnonymousClass000.A0R(interfaceC04730fc, " but was ", sbA0b));
            }
            if (!z) {
                this.A02.A01++;
            }
            socketA00 = A00(this, z, false, true);
        }
        C0fT.A06(socketA00);
    }

    public C04720fb(Object obj, C04180eG c04180eG, C04360ec c04360ec) {
        this.A08 = c04360ec;
        this.A07 = c04180eG;
        this.A09 = new C04690fY(c04180eG, c04360ec.A05);
        this.A06 = obj;
    }

    public final String toString() {
        C0BP c0bpA01 = A01();
        return c0bpA01 != null ? c0bpA01.toString() : this.A07.toString();
    }
}
