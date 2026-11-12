package kotlin;

import java.io.IOException;
import java.lang.ref.Reference;
import java.net.Socket;
import java.util.List;

/* renamed from: X.1fl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06711fl {
    public int A00;
    public C07131gf A01;
    public C06701fk A02;
    public InterfaceC07191gu A03;
    public boolean A04;
    public boolean A05;
    public final Object A06;
    public final C06661fc A07;
    public final C06951gE A08;
    public final C06681fe A09;

    public static Socket A00(C06711fl c06711fl, boolean z, boolean z2, boolean z3) {
        Socket socket;
        if (z3) {
            c06711fl.A03 = null;
        }
        if (z2) {
            c06711fl.A05 = true;
        }
        C06701fk c06701fk = c06711fl.A02;
        if (c06701fk != null) {
            if (z) {
                c06701fk.A0A = true;
            }
            if (c06711fl.A03 == null && (c06711fl.A05 || c06701fk.A0A)) {
                List<Reference<C06711fl>> list = c06701fk.A0B;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (list.get(i).get() == c06711fl) {
                        list.remove(i);
                        if (c06711fl.A02.A0B.isEmpty()) {
                            C06701fk c06701fk2 = c06711fl.A02;
                            c06701fk2.A02 = System.nanoTime();
                            C06951gE c06951gE = c06711fl.A08;
                            if (c06701fk2.A0A || c06951gE.A01 == 0) {
                                c06951gE.A04.remove(c06701fk2);
                                socket = c06711fl.A02.A04;
                            } else {
                                c06951gE.notifyAll();
                                socket = null;
                            }
                        } else {
                            socket = null;
                        }
                        c06711fl.A02 = null;
                        return socket;
                    }
                }
                throw new IllegalStateException();
            }
        }
        return null;
    }

    public final synchronized C06701fk A01() {
        return this.A02;
    }

    public final void A02() throws IOException {
        Socket socketA00;
        synchronized (this.A08) {
            socketA00 = A00(this, true, false, false);
        }
        C06571fP.A06(socketA00);
    }

    public final void A03() throws IOException {
        Socket socketA00;
        synchronized (this.A08) {
            socketA00 = A00(this, false, true, false);
        }
        C06571fP.A06(socketA00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:36:0x005f, code lost:
    
        if (r10.A00 <= 1) goto L39;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(java.io.IOException r11) throws java.io.IOException {
        /*
            r10 = this;
            X.1gE r3 = r10.A08
            monitor-enter(r3)
            boolean r0 = r11 instanceof kotlin.C1hZ     // Catch: java.lang.Throwable -> L6f
            r7 = 0
            r6 = 0
            r5 = 1
            if (r0 == 0) goto L1b
            X.1hZ r11 = (kotlin.C1hZ) r11     // Catch: java.lang.Throwable -> L6f
            X.1gv r2 = r11.errorCode     // Catch: java.lang.Throwable -> L6f
            X.1gv r1 = kotlin.EnumC07201gv.REFUSED_STREAM     // Catch: java.lang.Throwable -> L6f
            if (r2 != r1) goto L18
            int r0 = r10.A00     // Catch: java.lang.Throwable -> L6f
            int r0 = r0 + 1
            r10.A00 = r0     // Catch: java.lang.Throwable -> L6f
        L18:
            if (r2 != r1) goto L61
            goto L5d
        L1b:
            X.1fk r1 = r10.A02     // Catch: java.lang.Throwable -> L6f
            if (r1 == 0) goto L65
            X.1fu r0 = r1.A07     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L27
            boolean r0 = r11 instanceof kotlin.C1mV     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L65
        L27:
            int r0 = r1.A01     // Catch: java.lang.Throwable -> L6f
            if (r0 != 0) goto L63
            X.1gf r4 = r10.A01     // Catch: java.lang.Throwable -> L6f
            if (r4 == 0) goto L61
            if (r11 == 0) goto L61
            X.1fe r9 = r10.A09     // Catch: java.lang.Throwable -> L6f
            java.net.Proxy r8 = r4.A01     // Catch: java.lang.Throwable -> L6f
            java.net.Proxy$Type r1 = r8.type()     // Catch: java.lang.Throwable -> L6f
            java.net.Proxy$Type r0 = java.net.Proxy.Type.DIRECT     // Catch: java.lang.Throwable -> L6f
            if (r1 == r0) goto L50
            X.1fc r0 = r9.A07     // Catch: java.lang.Throwable -> L6f
            java.net.ProxySelector r2 = r0.A01     // Catch: java.lang.Throwable -> L6f
            if (r2 == 0) goto L50
            X.1fV r0 = r0.A0A     // Catch: java.lang.Throwable -> L6f
            java.net.URI r1 = r0.A0B()     // Catch: java.lang.Throwable -> L6f
            java.net.SocketAddress r0 = r8.address()     // Catch: java.lang.Throwable -> L6f
            r2.connectFailed(r1, r0, r11)     // Catch: java.lang.Throwable -> L6f
        L50:
            X.1jX r1 = r9.A08     // Catch: java.lang.Throwable -> L6f
            monitor-enter(r1)     // Catch: java.lang.Throwable -> L6f
            java.util.Set<X.1gf> r0 = r1.A00     // Catch: java.lang.Throwable -> L5a
            r0.add(r4)     // Catch: java.lang.Throwable -> L5a
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L6f
            goto L61
        L5a:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L6f
            throw r0     // Catch: java.lang.Throwable -> L6f
        L5d:
            int r0 = r10.A00     // Catch: java.lang.Throwable -> L6f
            if (r0 <= r5) goto L65
        L61:
            r10.A01 = r7     // Catch: java.lang.Throwable -> L6f
        L63:
            r0 = 1
            goto L66
        L65:
            r0 = 0
        L66:
            java.net.Socket r0 = A00(r10, r0, r6, r5)     // Catch: java.lang.Throwable -> L6f
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6f
            kotlin.C06571fP.A06(r0)
            return
        L6f:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06711fl.A04(java.io.IOException):void");
    }

    public final void A05(InterfaceC07191gu interfaceC07191gu, boolean z) throws IOException {
        Socket socketA00;
        synchronized (this.A08) {
            InterfaceC07191gu interfaceC07191gu2 = this.A03;
            if (interfaceC07191gu != interfaceC07191gu2) {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append("expected ");
                sbA0U.append(interfaceC07191gu2);
                throw AnonymousClass000.A0H(AnonymousClass000.A0N(interfaceC07191gu, " but was ", sbA0U));
            }
            if (!z) {
                this.A02.A01++;
            }
            socketA00 = A00(this, z, false, true);
        }
        C06571fP.A06(socketA00);
    }

    public C06711fl(Object obj, C06661fc c06661fc, C06951gE c06951gE) {
        this.A08 = c06951gE;
        this.A07 = c06661fc;
        this.A09 = new C06681fe(c06661fc, c06951gE.A05);
        this.A06 = obj;
    }

    public final String toString() {
        C06701fk c06701fkA01 = A01();
        return c06701fkA01 != null ? c06701fkA01.toString() : this.A07.toString();
    }
}
