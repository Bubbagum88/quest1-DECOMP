package X;

import java.io.IOException;
import java.lang.ref.Reference;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.List;
import java.util.concurrent.Executor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1MG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MG {
    public static final Executor A06;
    public boolean A00;
    public final long A02;
    public final Runnable A03 = new Runnable() { // from class: X.1Ma
        public static final String __redex_internal_original_name = "RealConnectionPool$$ExternalSyntheticLambda0";

        @Override // java.lang.Runnable
        public final void run() throws IOException {
            C1MG c1mg = this.A00;
            while (true) {
                long jNanoTime = System.nanoTime();
                synchronized (c1mg) {
                    Deque<C1M9> deque = c1mg.A04;
                    C1M9 c1m9 = null;
                    long j = Long.MIN_VALUE;
                    int i = 0;
                    int i2 = 0;
                    for (C1M9 c1m92 : deque) {
                        List<Reference<C1M7>> list = c1m92.A0D;
                        int i3 = 0;
                        while (true) {
                            if (i3 < list.size()) {
                                Reference<C1M7> reference = list.get(i3);
                                if (reference.get() == null) {
                                    StringBuilder sb = new StringBuilder("A connection to ");
                                    sb.append(c1m92.A0E.A02.A0A);
                                    sb.append(" was leaked. Did you forget to close a response body?");
                                    String string = sb.toString();
                                    C25791Lb c25791Lb = C25791Lb.A00;
                                    Object obj = ((C1O6) reference).A00;
                                    if (c25791Lb instanceof C25801Lc) {
                                        C25801Lc c25801Lc = (C25801Lc) c25791Lb;
                                        C25851Lh c25851Lh = c25801Lc.A05;
                                        if (obj != null) {
                                            try {
                                                c25851Lh.A02.invoke(obj, new Object[0]);
                                            } catch (Exception unused) {
                                            }
                                        } else {
                                            c25801Lc.A03(string, null, 5);
                                        }
                                    } else {
                                        if (obj == null) {
                                            string = AbstractC10410d4.A0G(string, " To see where this was allocated, set the OkHttpClient logger level to FINE: Logger.getLogger(OkHttpClient.class.getName()).setLevel(Level.FINE);");
                                        }
                                        c25791Lb.A03(string, (Throwable) obj, 5);
                                    }
                                    list.remove(i3);
                                    c1m92.A0C = true;
                                    if (list.isEmpty()) {
                                        c1m92.A04 = jNanoTime - c1mg.A02;
                                        break;
                                    }
                                } else {
                                    i3++;
                                }
                            } else if (list.size() > 0) {
                                i2++;
                            }
                        }
                        i++;
                        long j2 = jNanoTime - c1m92.A04;
                        if (j2 > j) {
                            c1m9 = c1m92;
                            j = j2;
                        }
                    }
                    long j3 = c1mg.A02;
                    if (j >= j3 || i > c1mg.A01) {
                        deque.remove(c1m9);
                        AbstractC25731Ku.A0C(c1m9.A06);
                    } else {
                        if (i > 0) {
                            j3 -= j;
                        } else if (i2 <= 0) {
                            c1mg.A00 = false;
                            j3 = -1;
                        }
                        if (j3 == -1) {
                            return;
                        }
                        if (j3 > 0) {
                            long j4 = j3 / 1000000;
                            long j5 = j3 - (1000000 * j4);
                            synchronized (c1mg) {
                                try {
                                    c1mg.wait(j4, (int) j5);
                                } catch (InterruptedException unused2) {
                                }
                            }
                        } else {
                            continue;
                        }
                    }
                }
            }
        }
    };
    public final Deque<C1M9> A04 = new ArrayDeque();
    public final C1O7 A05 = new C1O7();
    public final int A01 = 5;

    static {
        TimeUnit timeUnit = TimeUnit.SECONDS;
        SynchronousQueue synchronousQueue = new SynchronousQueue();
        byte[] bArr = AbstractC25731Ku.A07;
        A06 = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60L, timeUnit, synchronousQueue, new C1O3("OkHttp ConnectionPool", true));
    }

    public C1MG(TimeUnit timeUnit) {
        this.A02 = timeUnit.toNanos(5L);
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0071, code lost:
    
        if (r13.A05 != X.C25621Kh.A00) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0077, code lost:
    
        if (r4.A02(r6) == false) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0079, code lost:
    
        r13.A08.A01(r2, r4.A07.A01);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x0006, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0006, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0006, code lost:
    
        continue;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/1MH;LX/1M7;Ljava/util/List<LX/1NW;>;Z)Z */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(java.util.List r12, X.C1MH r13, X.C1M7 r14, boolean r15) throws java.security.NoSuchAlgorithmException, java.security.SignatureException, java.security.InvalidKeyException, java.security.cert.CertificateException, java.security.NoSuchProviderException {
        /*
            r11 = this;
            java.util.Deque<X.1M9> r0 = r11.A04
            java.util.Iterator r10 = r0.iterator()
        L6:
            boolean r0 = r10.hasNext()
            if (r0 == 0) goto L9e
            java.lang.Object r4 = r10.next()
            X.1M9 r4 = (X.C1M9) r4
            if (r15 == 0) goto L18
            X.1MO r0 = r4.A09
            if (r0 == 0) goto L6
        L18:
            java.util.List<java.lang.ref.Reference<X.1M7>> r3 = r4.A0D
            int r1 = r3.size()
            int r0 = r4.A00
            if (r1 >= r0) goto L6
            boolean r0 = r4.A0C
            if (r0 != 0) goto L6
            X.1NW r8 = r4.A0E
            X.1MH r1 = r8.A02
            boolean r0 = r1.A00(r13)
            if (r0 == 0) goto L6
            X.1Kw r6 = r13.A0A
            java.lang.String r2 = r6.A02
            X.1Kw r0 = r1.A0A
            java.lang.String r0 = r0.A02
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L86
            X.1MO r0 = r4.A09
            if (r0 == 0) goto L6
            if (r12 == 0) goto L6
            int r7 = r12.size()
            r5 = 0
        L49:
            if (r5 >= r7) goto L6
            java.lang.Object r9 = r12.get(r5)
            X.1NW r9 = (X.C1NW) r9
            java.net.Proxy r0 = r9.A01
            java.net.Proxy$Type r0 = r0.type()
            java.net.Proxy$Type r1 = java.net.Proxy.Type.DIRECT
            if (r0 != r1) goto L83
            java.net.Proxy r0 = r8.A01
            java.net.Proxy$Type r0 = r0.type()
            if (r0 != r1) goto L83
            java.net.InetSocketAddress r1 = r8.A00
            java.net.InetSocketAddress r0 = r9.A00
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L83
            javax.net.ssl.HostnameVerifier r1 = r13.A05
            X.1Kh r0 = X.C25621Kh.A00
            if (r1 != r0) goto L6
            boolean r0 = r4.A02(r6)
            if (r0 == 0) goto L6
            X.1KZ r1 = r13.A08     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> L6
            X.1MJ r0 = r4.A07     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> L6
            java.util.List<java.security.cert.Certificate> r0 = r0.A01     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> L6
            r1.A01(r2, r0)     // Catch: javax.net.ssl.SSLPeerUnverifiedException -> L6
            goto L86
        L83:
            int r5 = r5 + 1
            goto L49
        L86:
            X.1M9 r0 = r14.A04
            if (r0 != 0) goto L98
            r14.A04 = r4
            java.lang.Object r1 = r14.A00
            X.1O6 r0 = new X.1O6
            r0.<init>(r1, r14)
            r3.add(r0)
            r0 = 1
            return r0
        L98:
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>()
            throw r0
        L9e:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1MG.A00(java.util.List, X.1MH, X.1M7, boolean):boolean");
    }
}
