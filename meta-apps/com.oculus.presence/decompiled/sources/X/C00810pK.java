package X;

import java.lang.ref.Reference;
import java.net.Socket;
import java.util.List;

/* renamed from: X.0pK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00810pK {
    public int A00;
    public C0pc A01;
    public C0ZH A02;
    public InterfaceC00800pJ A03;
    public boolean A04;
    public final Object A05;
    public final C0qA A06;
    public final C0q0 A07;
    public final C0pM A08;

    public static Socket A00(C00810pK c00810pK, boolean z, boolean z2, boolean z3) {
        Socket socket;
        if (z3) {
            c00810pK.A03 = null;
        }
        if (z2) {
            c00810pK.A04 = true;
        }
        C0ZH c0zh = c00810pK.A02;
        if (c0zh != null) {
            if (z) {
                c0zh.A0A = true;
            }
            if (c00810pK.A03 == null && (c00810pK.A04 || c0zh.A0A)) {
                List list = c0zh.A0B;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    if (((Reference) list.get(i)).get() == c00810pK) {
                        list.remove(i);
                        if (c00810pK.A02.A0B.isEmpty()) {
                            C0ZH c0zh2 = c00810pK.A02;
                            c0zh2.A02 = System.nanoTime();
                            C0q0 c0q0 = c00810pK.A07;
                            if (c0zh2.A0A || c0q0.A01 == 0) {
                                c0q0.A04.remove(c0zh2);
                                socket = c00810pK.A02.A04;
                                c00810pK.A02 = null;
                                return socket;
                            }
                            c0q0.notifyAll();
                        }
                        socket = null;
                        c00810pK.A02 = null;
                        return socket;
                    }
                }
                throw new IllegalStateException();
            }
        }
        return null;
    }

    public final synchronized C0ZH A01() {
        return this.A02;
    }

    public final void A02() {
        Socket A00;
        synchronized (this.A07) {
            A00 = A00(this, true, false, false);
        }
        C0pY.A06(A00);
    }

    public final void A03() {
        Socket A00;
        synchronized (this.A07) {
            A00 = A00(this, false, true, false);
        }
        C0pY.A06(A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x005f, code lost:
    
        if (r10.A00 <= 1) goto L39;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(java.io.IOException r11) {
        /*
            r10 = this;
            X.0q0 r3 = r10.A07
            monitor-enter(r3)
            boolean r0 = r11 instanceof X.C0ot     // Catch: java.lang.Throwable -> L6f
            r7 = 0
            r6 = 0
            r5 = 1
            if (r0 == 0) goto L1b
            X.0ot r11 = (X.C0ot) r11     // Catch: java.lang.Throwable -> L6f
            X.0pA r2 = r11.errorCode     // Catch: java.lang.Throwable -> L6f
            X.0pA r1 = X.C0pA.REFUSED_STREAM     // Catch: java.lang.Throwable -> L6f
            if (r2 != r1) goto L18
            int r0 = r10.A00     // Catch: java.lang.Throwable -> L6f
            int r0 = r0 + 1
            r10.A00 = r0     // Catch: java.lang.Throwable -> L6f
        L18:
            if (r2 != r1) goto L61
            goto L5d
        L1b:
            X.0ZH r1 = r10.A02     // Catch: java.lang.Throwable -> L6f
            if (r1 == 0) goto L65
            X.0p2 r0 = r1.A07     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L27
            boolean r0 = r11 instanceof X.C00760pB     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L65
        L27:
            int r0 = r1.A01     // Catch: java.lang.Throwable -> L6f
            if (r0 != 0) goto L63
            X.0pc r4 = r10.A01     // Catch: java.lang.Throwable -> L6f
            if (r4 == 0) goto L61
            if (r11 == 0) goto L61
            X.0pM r9 = r10.A08     // Catch: java.lang.Throwable -> L6f
            java.net.Proxy r8 = r4.A01     // Catch: java.lang.Throwable -> L6f
            java.net.Proxy$Type r1 = r8.type()     // Catch: java.lang.Throwable -> L6f
            java.net.Proxy$Type r0 = java.net.Proxy.Type.DIRECT     // Catch: java.lang.Throwable -> L6f
            if (r1 == r0) goto L50
            X.0qA r0 = r9.A07     // Catch: java.lang.Throwable -> L6f
            java.net.ProxySelector r2 = r0.A00     // Catch: java.lang.Throwable -> L6f
            if (r2 == 0) goto L50
            X.0pn r0 = r0.A09     // Catch: java.lang.Throwable -> L6f
            java.net.URI r1 = r0.A0B()     // Catch: java.lang.Throwable -> L6f
            java.net.SocketAddress r0 = r8.address()     // Catch: java.lang.Throwable -> L6f
            r2.connectFailed(r1, r0, r11)     // Catch: java.lang.Throwable -> L6f
        L50:
            X.0pO r1 = r9.A08     // Catch: java.lang.Throwable -> L6f
            monitor-enter(r1)     // Catch: java.lang.Throwable -> L6f
            java.util.Set r0 = r1.A00     // Catch: java.lang.Throwable -> L5a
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
            X.C0pY.A06(r0)
            return
        L6f:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6f
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C00810pK.A04(java.io.IOException):void");
    }

    public final void A05(InterfaceC00800pJ interfaceC00800pJ, boolean z) {
        Socket A00;
        synchronized (this.A07) {
            InterfaceC00800pJ interfaceC00800pJ2 = this.A03;
            if (interfaceC00800pJ != interfaceC00800pJ2) {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("expected ");
                A0z.append(interfaceC00800pJ2);
                A0z.append(" but was ");
                throw AnonymousClass000.A0Z(AnonymousClass000.A0j(interfaceC00800pJ, A0z));
            }
            if (!z) {
                this.A02.A01++;
            }
            A00 = A00(this, z, false, true);
        }
        C0pY.A06(A00);
    }

    public C00810pK(Object obj, C0qA c0qA, C0q0 c0q0) {
        this.A07 = c0q0;
        this.A06 = c0qA;
        this.A08 = new C0pM(c0qA, c0q0.A05);
        this.A05 = obj;
    }

    public final String toString() {
        C0ZH A01 = A01();
        return A01 != null ? A01.toString() : this.A06.toString();
    }
}
