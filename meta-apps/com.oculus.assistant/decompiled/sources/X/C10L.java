package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.zip.CRC32;
import java.util.zip.Inflater;

/* renamed from: X.10L, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C10L implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String A00;

    public C10L(String str, Object... objArr) {
        this.A00 = C0S9.A0i(str, objArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r14v4, types: [X.14r] */
    @Override // java.lang.Runnable
    public final void run() {
        AnonymousClass155 anonymousClass155;
        AnonymousClass155 anonymousClass1552;
        AnonymousClass155 anonymousClass1553;
        C14P c14p;
        C14Q c14q;
        C14N c14n;
        int i;
        int i2;
        C14a c14a;
        int min;
        int i3;
        Thread currentThread = Thread.currentThread();
        String name = currentThread.getName();
        currentThread.setName(this.A00);
        try {
            if (this instanceof C135614r) {
                try {
                    try {
                        this = (C135614r) this;
                        anonymousClass155 = AnonymousClass155.INTERNAL_ERROR;
                        try {
                            c14q = this.A00;
                        } catch (IOException unused) {
                            anonymousClass1552 = AnonymousClass155.PROTOCOL_ERROR;
                            anonymousClass1553 = anonymousClass1552;
                            c14p = this.A01;
                        }
                    } catch (Throwable th) {
                        try {
                            this.A01.A03(anonymousClass155, anonymousClass155);
                        } catch (IOException unused2) {
                        }
                        C132613l.A05(this.A00);
                        throw th;
                    }
                } catch (IOException unused3) {
                }
                if (!c14q.A02(this, true)) {
                    throw C0S9.A0P(C0S9.A0i("Required SETTINGS preface not received", new Object[0]));
                }
                while (c14q.A02(this, false)) {
                }
                anonymousClass1552 = AnonymousClass155.NO_ERROR;
                anonymousClass1553 = AnonymousClass155.CANCEL;
                c14p = this.A01;
                c14p.A03(anonymousClass1552, anonymousClass1553);
                C132613l.A05(this.A00);
                return;
            }
            try {
                if (this instanceof C134214d) {
                    C134214d c134214d = (C134214d) this;
                    C14S c14s = c134214d.A00.A01.A0F;
                    C15N c15n = c134214d.A01;
                    synchronized (c14s) {
                        try {
                            if (c14s.A01) {
                                throw C0S9.A0P("closed");
                            }
                            int i4 = c14s.A00;
                            int i5 = c15n.A00;
                            if ((i5 & 32) != 0) {
                                i4 = c15n.A01[5];
                            }
                            c14s.A00 = i4;
                            if ((i5 & 2) != 0 && (i2 = c15n.A01[1]) != -1 && (i3 = (c14a = c14s.A02).A02) != (min = Math.min(i2, 16384))) {
                                if (min < i3) {
                                    c14a.A04 = Math.min(c14a.A04, min);
                                }
                                c14a.A05 = true;
                                c14a.A02 = min;
                                int i6 = c14a.A00;
                                if (min < i6) {
                                    if (min == 0) {
                                        Arrays.fill(c14a.A06, (Object) null);
                                        c14a.A03 = c14a.A06.length - 1;
                                        c14a.A01 = 0;
                                        c14a.A00 = 0;
                                    } else {
                                        C14a.A00(c14a, i6 - min);
                                    }
                                }
                            }
                            C14S.A00(c14s, (byte) 4, (byte) 1, 0, 0);
                            c14s.A04.flush();
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                } else if (this instanceof C15L) {
                    C14P c14p2 = ((C15L) this).A00.A01;
                    C14J c14j = (C14J) c14p2.A0D;
                    synchronized (c14j.A0C) {
                        try {
                            synchronized (c14p2) {
                                C15N c15n2 = c14p2.A0G;
                                i = (c15n2.A00 & 16) != 0 ? c15n2.A01[4] : Integer.MAX_VALUE;
                            }
                            c14j.A00 = i;
                        } finally {
                        }
                    }
                } else if (this instanceof C135714s) {
                    C135714s c135714s = (C135714s) this;
                    try {
                        c135714s.A01.A05(AnonymousClass155.REFUSED_STREAM);
                    } catch (IOException e) {
                        C14M.A01.A01(AnonymousClass002.A02("Http2Connection.Listener failure for ", c135714s.A00.A01.A09), e, 4);
                        c135714s.A01.A05(AnonymousClass155.PROTOCOL_ERROR);
                    }
                } else if (this instanceof C15H) {
                    C15H c15h = (C15H) this;
                    C14P c14p3 = c15h.A01;
                    int i7 = c15h.A00;
                    synchronized (c14p3) {
                        try {
                            c14p3.A0B.remove(Integer.valueOf(i7));
                        } finally {
                        }
                    }
                } else if (this instanceof C136114w) {
                    C136114w c136114w = (C136114w) this;
                    C14P c14p4 = c136114w.A02;
                    int i8 = c136114w.A01;
                    c136114w.A03.A6L(c136114w.A00);
                    c14p4.A0F.A03(AnonymousClass155.CANCEL, i8);
                    synchronized (c14p4) {
                        try {
                            c14p4.A0B.remove(Integer.valueOf(i8));
                        } finally {
                        }
                    }
                } else if (this instanceof AnonymousClass150) {
                    AnonymousClass150 anonymousClass150 = (AnonymousClass150) this;
                    C14P c14p5 = anonymousClass150.A02;
                    int i9 = anonymousClass150.A01;
                    c14p5.A0F.A03(AnonymousClass155.CANCEL, i9);
                    synchronized (c14p5) {
                        try {
                            c14p5.A0B.remove(Integer.valueOf(i9));
                        } finally {
                        }
                    }
                } else if (this instanceof AnonymousClass151) {
                    AnonymousClass151 anonymousClass151 = (AnonymousClass151) this;
                    C14P c14p6 = anonymousClass151.A02;
                    int i10 = anonymousClass151.A01;
                    c14p6.A0F.A03(AnonymousClass155.CANCEL, i10);
                    synchronized (c14p6) {
                        try {
                            c14p6.A0B.remove(Integer.valueOf(i10));
                        } finally {
                        }
                    }
                } else if (this instanceof AnonymousClass152) {
                    AnonymousClass152 anonymousClass152 = (AnonymousClass152) this;
                    C14P c14p7 = anonymousClass152.A02;
                    int i11 = anonymousClass152.A00;
                    int i12 = anonymousClass152.A01;
                    C14S c14s2 = c14p7.A0F;
                    try {
                        synchronized (c14s2) {
                            if (c14s2.A01) {
                                throw C0S9.A0P("closed");
                            }
                            C14S.A00(c14s2, (byte) 6, (byte) 1, 0, 8);
                            AnonymousClass156 anonymousClass156 = c14s2.A04;
                            anonymousClass156.A70(i11);
                            anonymousClass156.A70(i12);
                            anonymousClass156.flush();
                        }
                    } finally {
                    }
                } else if (this instanceof C15K) {
                    C15K c15k = (C15K) this;
                    c15k.A02.A0F.A02(c15k.A00, c15k.A01);
                } else if (this instanceof C15I) {
                    C15I c15i = (C15I) this;
                    c15i.A02.A0F.A03(c15i.A01, c15i.A00);
                } else {
                    C14D c14d = (C14D) this;
                    try {
                        try {
                            c14n = c14d.A01;
                            ArrayList A0R = AnonymousClass000.A0R();
                            final C14H c14h = c14n.A01;
                            A0R.addAll(c14h.A06);
                            C14E c14e = c14n.A03;
                            A0R.add(c14e);
                            final C15Y c15y = c14h.A0G;
                            A0R.add(new C15T(c15y) { // from class: X.13q
                                public final C15Y A00;

                                @Override // X.C15T
                                public final C14Y A3b(C134314e c134314e) {
                                    C133313s c133313s = c134314e.A01;
                                    C133213r c133213r = new C133213r(c133313s);
                                    AnonymousClass145 anonymousClass145 = c133313s.A04;
                                    if (anonymousClass145 != null) {
                                        if (!(anonymousClass145 instanceof AnonymousClass143)) {
                                            C10P c10p = anonymousClass145 instanceof C132213h ? C132213h.A02 : ((C10Q) anonymousClass145).A00;
                                            if (c10p != null) {
                                                c133213r.A02("Content-Type", c10p.toString());
                                            }
                                        }
                                        long A00 = anonymousClass145.A00();
                                        if (A00 != -1) {
                                            c133213r.A02("Content-Length", Long.toString(A00));
                                            c133213r.A02.A02("Transfer-Encoding");
                                        } else {
                                            c133213r.A02("Transfer-Encoding", "chunked");
                                            c133213r.A02.A02("Content-Length");
                                        }
                                    }
                                    C11660vc c11660vc = c133313s.A02;
                                    boolean z = false;
                                    if (c11660vc.A00("Host") == null) {
                                        c133213r.A02("Host", C132613l.A03(c133313s.A03, false));
                                    }
                                    if (c11660vc.A00("Connection") == null) {
                                        c133213r.A02("Connection", "Keep-Alive");
                                    }
                                    if (c11660vc.A00("Accept-Encoding") == null && c11660vc.A00("Range") == null) {
                                        z = true;
                                        c133213r.A02("Accept-Encoding", "gzip");
                                    }
                                    C15Y c15y2 = this.A00;
                                    C132713m c132713m = c133313s.A03;
                                    List emptyList = Collections.emptyList();
                                    if (!emptyList.isEmpty()) {
                                        StringBuilder A0L = AnonymousClass000.A0L();
                                        int size = emptyList.size();
                                        for (int i13 = 0; i13 < size; i13++) {
                                            if (i13 > 0) {
                                                A0L.append("; ");
                                            }
                                            C11M c11m = (C11M) emptyList.get(i13);
                                            A0L.append(c11m.A02);
                                            A0L.append('=');
                                            A0L.append(c11m.A04);
                                        }
                                        c133213r.A02("Cookie", A0L.toString());
                                    }
                                    if (c11660vc.A00("User-Agent") == null) {
                                        c133213r.A02("User-Agent", "okhttp/3.6.0");
                                    }
                                    C14Y A002 = c134314e.A00(c133213r.A00(), c134314e.A02, c134314e.A03, c134314e.A04);
                                    C11660vc c11660vc2 = A002.A06;
                                    C11L.A01(c15y2, c11660vc2, c132713m);
                                    C14Z c14z = new C14Z(A002);
                                    c14z.A07 = c133313s;
                                    if (z) {
                                        String A003 = c11660vc2.A00("Content-Encoding");
                                        if ("gzip".equalsIgnoreCase(A003 != null ? A003 : null) && C11L.A02(A002)) {
                                            AnonymousClass144 anonymousClass144 = new AnonymousClass144(A002.A0B.A02()) { // from class: X.13e
                                                public int A00 = 0;
                                                public final CRC32 A01 = new CRC32();
                                                public final Inflater A02;
                                                public final InterfaceC132413j A03;
                                                public final C13f A04;

                                                public static void A00(String str, int i14, int i15) {
                                                    if (i15 != i14) {
                                                        throw C0S9.A0P(String.format("%s: actual 0x%08x != expected 0x%08x", str, Integer.valueOf(i15), Integer.valueOf(i14)));
                                                    }
                                                }

                                                private void A01(C13a c13a, long j, long j2) {
                                                    C13X c13x = c13a.A01;
                                                    while (j >= c13x.A00 - c13x.A01) {
                                                        j -= c13x.A00 - c13x.A01;
                                                        c13x = c13x.A02;
                                                    }
                                                    while (j2 > 0) {
                                                        int min2 = (int) Math.min(c13x.A00 - r4, j2);
                                                        this.A01.update(c13x.A06, (int) (c13x.A01 + j), min2);
                                                        j2 -= min2;
                                                        c13x = c13x.A02;
                                                        j = 0;
                                                    }
                                                }

                                                /* JADX WARN: Code restructure failed: missing block: B:54:0x00e7, code lost:
                                                
                                                    if (r0 == 2) goto L46;
                                                 */
                                                @Override // X.AnonymousClass144
                                                /*
                                                    Code decompiled incorrectly, please refer to instructions dump.
                                                    To view partially-correct add '--show-bad-code' argument
                                                */
                                                public final long A5P(X.C13a r23, long r24) {
                                                    /*
                                                        Method dump skipped, instructions count: 307
                                                        To view this dump add '--comments-level debug' option
                                                    */
                                                    throw new UnsupportedOperationException("Method not decompiled: X.C13e.A5P(X.13a, long):long");
                                                }

                                                @Override // X.AnonymousClass144, X.AnonymousClass142
                                                public final C133413t A6Z() {
                                                    return this.A03.A6Z();
                                                }

                                                @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
                                                public final void close() {
                                                    this.A04.close();
                                                }

                                                {
                                                    Inflater inflater = new Inflater(true);
                                                    this.A02 = inflater;
                                                    C13b c13b = new C13b(r4);
                                                    this.A03 = c13b;
                                                    this.A04 = new C13f(inflater, c13b);
                                                }
                                            };
                                            C11650vb A004 = C11650vb.A00(c11660vc2);
                                            A004.A02("Content-Encoding");
                                            A004.A02("Content-Length");
                                            C11660vc c11660vc3 = new C11660vc(A004);
                                            c14z.A05 = C11650vb.A00(c11660vc3);
                                            c14z.A0B = new C133913z(c11660vc3, new C13b(anonymousClass144));
                                        }
                                    }
                                    return c14z.A00();
                                }

                                {
                                    this.A00 = c15y;
                                }
                            });
                            A0R.add(new C15T() { // from class: X.14C
                                /* JADX WARN: Removed duplicated region for block: B:14:0x0053  */
                                @Override // X.C15T
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final X.C14Y A3b(X.C134314e r27) {
                                    /*
                                        Method dump skipped, instructions count: 529
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: X.C14C.A3b(X.14e):X.14Y");
                                }
                            });
                            A0R.add(new C15T(c14h) { // from class: X.14F
                                public final C14H A00;

                                /* JADX WARN: Code restructure failed: missing block: B:160:0x029d, code lost:
                                
                                    r21 = null;
                                    r21 = null;
                                    r21 = null;
                                    r21 = null;
                                    r21 = null;
                                    r21 = null;
                                    r21 = null;
                                    r21 = null;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:162:0x029f, code lost:
                                
                                    r12 = r6.A03;
                                    r0 = r4.A09;
                                    r10 = r0.A02;
                                    r0 = (javax.net.ssl.SSLSocket) r0.createSocket(r12, r10, r0.A00, true);
                                    r1 = 0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:165:0x02b9, code lost:
                                
                                    r12 = r0.size();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:166:0x02bd, code lost:
                                
                                    if (r1 >= r12) goto L644;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:167:0x02bf, code lost:
                                
                                    r11 = (X.C15A) r0.get(r1);
                                    r1 = r1 + 1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:168:0x02cf, code lost:
                                
                                    if (r11.A00(r0) == false) goto L666;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:172:0x02d7, code lost:
                                
                                    if (r1 >= r0.size()) goto L668;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:174:0x02e7, code lost:
                                
                                    if (((X.C15A) r0.get(r1)).A00(r0) == false) goto L129;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:175:0x02ea, code lost:
                                
                                    r1 = r1 + 1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:179:0x02f2, code lost:
                                
                                    r1 = r11.A02;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:180:0x02f4, code lost:
                                
                                    if (r1 == null) goto L138;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:181:0x02f6, code lost:
                                
                                    r13 = (java.lang.String[]) X.C132613l.A0A(r1, r0.getEnabledCipherSuites());
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:182:0x0300, code lost:
                                
                                    r1 = r11.A03;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:183:0x0302, code lost:
                                
                                    if (r1 == null) goto L139;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:184:0x0304, code lost:
                                
                                    r12 = (java.lang.String[]) X.C132613l.A0A(r1, r0.getEnabledProtocols());
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:185:0x0318, code lost:
                                
                                    if (r9 == false) goto L150;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:186:0x031a, code lost:
                                
                                    r15 = r0.getSupportedCipherSuites();
                                    r9 = r15.length;
                                    r1 = 0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:187:0x0322, code lost:
                                
                                    if (r1 >= r9) goto L669;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:189:0x032a, code lost:
                                
                                    if (X.C132613l.A08(r15[r1], "TLS_FALLBACK_SCSV") == false) goto L146;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:190:0x032d, code lost:
                                
                                    r1 = r1 + 1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:194:0x0331, code lost:
                                
                                    if (r1 == (-1)) goto L150;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:195:0x0333, code lost:
                                
                                    r9 = r13.length;
                                    r1 = r9 + 1;
                                    r0 = new java.lang.String[r1];
                                    java.lang.System.arraycopy(r13, 0, r0, 0, r9);
                                    r0[r1 - 1] = "TLS_FALLBACK_SCSV";
                                    r13 = r0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:197:0x0340, code lost:
                                
                                    r0 = new X.C15B(r11);
                                    r0.A00(r13);
                                    r0.A01(r12);
                                    r9 = r0.A02;
                                    r1 = r0.A03;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:198:0x034f, code lost:
                                
                                    if (r1 == null) goto L153;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:199:0x0351, code lost:
                                
                                    r0.setEnabledProtocols(r1);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:200:0x0356, code lost:
                                
                                    if (r9 == null) goto L155;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:201:0x0358, code lost:
                                
                                    r0.setEnabledCipherSuites(r9);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:202:0x035d, code lost:
                                
                                    r0 = r11.A00;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:203:0x0361, code lost:
                                
                                    if (r0 == false) goto L196;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:204:0x0363, code lost:
                                
                                    r11 = X.C14M.A01;
                                    r12 = r4.A02;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:205:0x0369, code lost:
                                
                                    if ((r11 instanceof X.C135814t) == false) goto L168;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:206:0x036b, code lost:
                                
                                    r11 = (X.C135814t) r11;
                                    r13 = X.AnonymousClass000.A0S(r12.size());
                                    r14 = r12.size();
                                    r9 = 0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:207:0x037a, code lost:
                                
                                    if (r9 >= r14) goto L561;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:208:0x037c, code lost:
                                
                                    r1 = (X.AnonymousClass153) r12.get(r9);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:209:0x0384, code lost:
                                
                                    if (r1 == X.AnonymousClass153.HTTP_1_0) goto L672;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:210:0x0386, code lost:
                                
                                    r13.add(r1.toString());
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:212:0x038d, code lost:
                                
                                    r9 = r9 + 1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:215:0x0390, code lost:
                                
                                    r11.A03.invoke(null, r0, java.lang.reflect.Proxy.newProxyInstance(X.C14M.class.getClassLoader(), new java.lang.Class[]{r11.A00, r11.A01}, new X.C135914u(r13)));
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:217:0x03b4, code lost:
                                
                                    r0 = move-exception;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:219:?, code lost:
                                
                                    throw X.C0SA.A0F(r0);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:221:0x03bc, code lost:
                                
                                    if ((r11 instanceof X.C136314y) == false) goto L180;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:222:0x03be, code lost:
                                
                                    r11 = (X.C136314y) r11;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:224:0x03c0, code lost:
                                
                                    r13 = r0.getSSLParameters();
                                    r9 = X.AnonymousClass000.A0S(r12.size());
                                    r14 = r12.size();
                                    r1 = 0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:225:0x03d1, code lost:
                                
                                    if (r1 >= r14) goto L673;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:226:0x03d3, code lost:
                                
                                    r15 = (X.AnonymousClass153) r12.get(r1);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:227:0x03db, code lost:
                                
                                    if (r15 == X.AnonymousClass153.HTTP_1_0) goto L675;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:228:0x03dd, code lost:
                                
                                    r9.add(r15.toString());
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:230:0x03e4, code lost:
                                
                                    r1 = r1 + 1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:233:0x03e7, code lost:
                                
                                    X.C0S9.A1D(r9.toArray(new java.lang.String[r9.size()]), r13, r11.A01);
                                    r0.setSSLParameters(r13);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:236:0x0401, code lost:
                                
                                    throw new java.lang.AssertionError();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:238:0x0404, code lost:
                                
                                    if ((r11 instanceof X.C14K) == false) goto L196;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:239:0x0406, code lost:
                                
                                    r11 = (X.C14K) r11;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:240:0x0408, code lost:
                                
                                    if (r10 == null) goto L185;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:241:0x040a, code lost:
                                
                                    r11.A05.A02(new java.lang.Object[]{true}, r0);
                                    r11.A04.A02(new java.lang.Object[]{r10}, r0);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:242:0x0422, code lost:
                                
                                    r14 = r11.A03;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:243:0x0424, code lost:
                                
                                    if (r14 == null) goto L196;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:245:0x042e, code lost:
                                
                                    if (X.C135014l.A00(r0.getClass(), r14) == null) goto L196;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:246:0x0430, code lost:
                                
                                    r13 = new X.C13a();
                                    r11 = r12.size();
                                    r9 = 0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:247:0x043a, code lost:
                                
                                    if (r9 >= r11) goto L676;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:248:0x043c, code lost:
                                
                                    r1 = (X.AnonymousClass153) r12.get(r9);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:249:0x0444, code lost:
                                
                                    if (r1 == X.AnonymousClass153.HTTP_1_0) goto L678;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:250:0x0446, code lost:
                                
                                    r1 = r1.toString();
                                    r13.A08(r1.length());
                                    r13.A0D(r1);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:252:0x0454, code lost:
                                
                                    r9 = r9 + 1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:255:0x0457, code lost:
                                
                                    r14.A01(r0, r13.A5Q());
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:256:0x0464, code lost:
                                
                                    r0.startHandshake();
                                    r11 = r0.getSession();
                                    r0 = r11.getCipherSuite();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:257:0x046f, code lost:
                                
                                    if (r0 == null) goto L616;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:258:0x0471, code lost:
                                
                                    r12 = X.C15C.A00(r0);
                                    r0 = r11.getProtocol();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:259:0x0479, code lost:
                                
                                    if (r0 == null) goto L617;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:260:0x047b, code lost:
                                
                                    r9 = X.C15D.forJavaName(r0);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:262:0x047f, code lost:
                                
                                    r0 = r11.getPeerCertificates();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:263:0x0483, code lost:
                                
                                    if (r0 == null) goto L204;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:265:0x048b, code lost:
                                
                                    r1 = X.C132613l.A04(r0);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:351:0x057e, code lost:
                                
                                    if (r13 == null) goto L253;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:553:0x0916, code lost:
                                
                                    if (r0.A03 != null) goto L624;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:555:0x0923, code lost:
                                
                                    if (r0.A02.A0B.size() != 1) goto L625;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:556:0x0925, code lost:
                                
                                    r2 = r0.A02.A0B.get(0);
                                    r1 = X.C14I.A00(r0, true, false, false);
                                    r0.A02 = r4;
                                    r3.add(r2);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:560:0x09ed, code lost:
                                
                                    throw new java.lang.IllegalStateException();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:593:0x0a58, code lost:
                                
                                    throw X.AnonymousClass000.A0A("tlsVersion == null");
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:596:0x0a5f, code lost:
                                
                                    throw X.AnonymousClass000.A0A("cipherSuite == null");
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:597:0x0314, code lost:
                                
                                    r12 = r0.getEnabledProtocols();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:598:0x030f, code lost:
                                
                                    r13 = r0.getEnabledCipherSuites();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:603:0x0a60, code lost:
                                
                                    r1 = X.AnonymousClass000.A0O("Unable to find acceptable protocols. isFallback=");
                                    r1.append(r9);
                                    r1.append(", modes=");
                                    r1.append(r0);
                                    r1.append(", supported protocols=");
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:604:0x0a89, code lost:
                                
                                    throw new java.net.UnknownServiceException(X.AnonymousClass000.A0G(java.util.Arrays.toString(r0.getEnabledProtocols()), r1));
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:605:0x0a8a, code lost:
                                
                                    r1 = e;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:608:0x0a93, code lost:
                                
                                    if (X.C132613l.A07(r1) != false) goto L510;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:610:0x0a9a, code lost:
                                
                                    throw new java.io.IOException(r1);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:611:0x0a9b, code lost:
                                
                                    throw r1;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:612:0x0a9e, code lost:
                                
                                    r9 = th;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:613:0x0a9f, code lost:
                                
                                    r21 = r0;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:614:0x0aa1, code lost:
                                
                                    if (r21 != null) goto L518;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:615:0x0aa3, code lost:
                                
                                    r1 = X.C14M.A01;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:616:0x0aa7, code lost:
                                
                                    if ((r1 instanceof X.C135814t) != false) goto L520;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:619:0x0aab, code lost:
                                
                                    X.C0S9.A1D(r21, null, ((X.C135814t) r1).A04);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:622:0x0ab8, code lost:
                                
                                    throw new java.lang.AssertionError();
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:623:0x0ab9, code lost:
                                
                                    X.C132613l.A06(r21);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:624:?, code lost:
                                
                                    throw r9;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:625:0x0a8e, code lost:
                                
                                    r1 = e;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:626:0x0a9c, code lost:
                                
                                    r9 = th;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:629:?, code lost:
                                
                                    throw X.C0S9.A0P("TLS tunnel buffered too many bytes!");
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:641:0x023e, code lost:
                                
                                    if (r0 == (-1)) goto L101;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:647:0x028a, code lost:
                                
                                    X.C14J.A00(r6, r0, r0);
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:648:0x0291, code lost:
                                
                                    if (r0 != null) goto L117;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:649:0x0293, code lost:
                                
                                    r6.A06 = X.AnonymousClass153.HTTP_1_1;
                                    r6.A04 = r6.A03;
                                 */
                                /* JADX WARN: Removed duplicated region for block: B:19:0x0946 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                                /* JADX WARN: Removed duplicated region for block: B:302:0x055d A[Catch: AssertionError -> 0x0a8a, all -> 0x0a9e, TRY_LEAVE, TryCatch #34 {AssertionError -> 0x0a8a, all -> 0x0a9e, blocks: (B:165:0x02b9, B:167:0x02bf, B:171:0x02d3, B:173:0x02d9, B:179:0x02f2, B:181:0x02f6, B:182:0x0300, B:184:0x0304, B:186:0x031a, B:188:0x0324, B:195:0x0333, B:190:0x032d, B:197:0x0340, B:199:0x0351, B:201:0x0358, B:202:0x035d, B:204:0x0363, B:206:0x036b, B:208:0x037c, B:210:0x0386, B:212:0x038d, B:215:0x0390, B:218:0x03b5, B:236:0x0401, B:220:0x03ba, B:222:0x03be, B:224:0x03c0, B:226:0x03d3, B:228:0x03dd, B:230:0x03e4, B:233:0x03e7, B:235:0x03fc, B:237:0x0402, B:239:0x0406, B:241:0x040a, B:242:0x0422, B:244:0x0426, B:246:0x0430, B:248:0x043c, B:250:0x0446, B:252:0x0454, B:255:0x0457, B:256:0x0464, B:258:0x0471, B:260:0x047b, B:262:0x047f, B:265:0x048b, B:266:0x048f, B:268:0x0495, B:269:0x0499, B:271:0x04aa, B:272:0x04ba, B:274:0x04c0, B:276:0x04d0, B:279:0x04f3, B:281:0x04f9, B:282:0x04fd, B:286:0x04eb, B:288:0x0506, B:290:0x050c, B:292:0x0510, B:294:0x0514, B:295:0x052f, B:297:0x0543, B:299:0x0553, B:300:0x0557, B:302:0x055d, B:304:0x0567, B:307:0x0580, B:309:0x0588, B:311:0x0593, B:321:0x05a1, B:317:0x05e0, B:318:0x05ed, B:325:0x058e, B:328:0x05aa, B:329:0x05ae, B:331:0x05b4, B:334:0x05c8, B:337:0x05cf, B:344:0x05f0, B:345:0x05fb, B:346:0x056b, B:348:0x056e, B:350:0x057a, B:353:0x05fc, B:354:0x0601, B:356:0x0602, B:358:0x0604, B:361:0x0626, B:362:0x062a, B:364:0x062c, B:365:0x0638, B:366:0x0639, B:369:0x0643, B:372:0x065c, B:375:0x066f, B:376:0x067f, B:378:0x06af, B:380:0x0688, B:383:0x0695, B:384:0x06a5, B:386:0x06b5, B:387:0x06ba, B:389:0x06b2, B:391:0x06bb, B:394:0x06cf, B:396:0x06f4, B:398:0x0702, B:400:0x070f, B:401:0x0718, B:403:0x071b, B:405:0x0721, B:407:0x0724, B:409:0x0738, B:411:0x073c, B:413:0x0745, B:415:0x074a, B:416:0x074f, B:417:0x0750, B:419:0x0754, B:421:0x0756, B:423:0x0766, B:427:0x0771, B:428:0x0776, B:429:0x0777, B:431:0x077b, B:433:0x0781, B:435:0x078b, B:437:0x0797, B:438:0x07a0, B:441:0x07c4, B:442:0x07c8, B:583:0x07c1, B:585:0x09f6, B:586:0x0a51, B:587:0x0501, B:588:0x0486, B:592:0x0a52, B:593:0x0a58, B:595:0x0a59, B:596:0x0a5f, B:597:0x0314, B:598:0x030f, B:175:0x02ea, B:603:0x0a60, B:604:0x0a89), top: B:164:0x02b9, inners: #4, #28, #29, #33, #37, #36 }] */
                                /* JADX WARN: Removed duplicated region for block: B:331:0x05b4 A[Catch: AssertionError -> 0x0a8a, all -> 0x0a9e, TryCatch #34 {AssertionError -> 0x0a8a, all -> 0x0a9e, blocks: (B:165:0x02b9, B:167:0x02bf, B:171:0x02d3, B:173:0x02d9, B:179:0x02f2, B:181:0x02f6, B:182:0x0300, B:184:0x0304, B:186:0x031a, B:188:0x0324, B:195:0x0333, B:190:0x032d, B:197:0x0340, B:199:0x0351, B:201:0x0358, B:202:0x035d, B:204:0x0363, B:206:0x036b, B:208:0x037c, B:210:0x0386, B:212:0x038d, B:215:0x0390, B:218:0x03b5, B:236:0x0401, B:220:0x03ba, B:222:0x03be, B:224:0x03c0, B:226:0x03d3, B:228:0x03dd, B:230:0x03e4, B:233:0x03e7, B:235:0x03fc, B:237:0x0402, B:239:0x0406, B:241:0x040a, B:242:0x0422, B:244:0x0426, B:246:0x0430, B:248:0x043c, B:250:0x0446, B:252:0x0454, B:255:0x0457, B:256:0x0464, B:258:0x0471, B:260:0x047b, B:262:0x047f, B:265:0x048b, B:266:0x048f, B:268:0x0495, B:269:0x0499, B:271:0x04aa, B:272:0x04ba, B:274:0x04c0, B:276:0x04d0, B:279:0x04f3, B:281:0x04f9, B:282:0x04fd, B:286:0x04eb, B:288:0x0506, B:290:0x050c, B:292:0x0510, B:294:0x0514, B:295:0x052f, B:297:0x0543, B:299:0x0553, B:300:0x0557, B:302:0x055d, B:304:0x0567, B:307:0x0580, B:309:0x0588, B:311:0x0593, B:321:0x05a1, B:317:0x05e0, B:318:0x05ed, B:325:0x058e, B:328:0x05aa, B:329:0x05ae, B:331:0x05b4, B:334:0x05c8, B:337:0x05cf, B:344:0x05f0, B:345:0x05fb, B:346:0x056b, B:348:0x056e, B:350:0x057a, B:353:0x05fc, B:354:0x0601, B:356:0x0602, B:358:0x0604, B:361:0x0626, B:362:0x062a, B:364:0x062c, B:365:0x0638, B:366:0x0639, B:369:0x0643, B:372:0x065c, B:375:0x066f, B:376:0x067f, B:378:0x06af, B:380:0x0688, B:383:0x0695, B:384:0x06a5, B:386:0x06b5, B:387:0x06ba, B:389:0x06b2, B:391:0x06bb, B:394:0x06cf, B:396:0x06f4, B:398:0x0702, B:400:0x070f, B:401:0x0718, B:403:0x071b, B:405:0x0721, B:407:0x0724, B:409:0x0738, B:411:0x073c, B:413:0x0745, B:415:0x074a, B:416:0x074f, B:417:0x0750, B:419:0x0754, B:421:0x0756, B:423:0x0766, B:427:0x0771, B:428:0x0776, B:429:0x0777, B:431:0x077b, B:433:0x0781, B:435:0x078b, B:437:0x0797, B:438:0x07a0, B:441:0x07c4, B:442:0x07c8, B:583:0x07c1, B:585:0x09f6, B:586:0x0a51, B:587:0x0501, B:588:0x0486, B:592:0x0a52, B:593:0x0a58, B:595:0x0a59, B:596:0x0a5f, B:597:0x0314, B:598:0x030f, B:175:0x02ea, B:603:0x0a60, B:604:0x0a89), top: B:164:0x02b9, inners: #4, #28, #29, #33, #37, #36 }] */
                                /* JADX WARN: Removed duplicated region for block: B:343:0x05f0 A[SYNTHETIC] */
                                /* JADX WARN: Removed duplicated region for block: B:369:0x0643 A[Catch: AssertionError -> 0x0a8a, all -> 0x0a9e, TryCatch #34 {AssertionError -> 0x0a8a, all -> 0x0a9e, blocks: (B:165:0x02b9, B:167:0x02bf, B:171:0x02d3, B:173:0x02d9, B:179:0x02f2, B:181:0x02f6, B:182:0x0300, B:184:0x0304, B:186:0x031a, B:188:0x0324, B:195:0x0333, B:190:0x032d, B:197:0x0340, B:199:0x0351, B:201:0x0358, B:202:0x035d, B:204:0x0363, B:206:0x036b, B:208:0x037c, B:210:0x0386, B:212:0x038d, B:215:0x0390, B:218:0x03b5, B:236:0x0401, B:220:0x03ba, B:222:0x03be, B:224:0x03c0, B:226:0x03d3, B:228:0x03dd, B:230:0x03e4, B:233:0x03e7, B:235:0x03fc, B:237:0x0402, B:239:0x0406, B:241:0x040a, B:242:0x0422, B:244:0x0426, B:246:0x0430, B:248:0x043c, B:250:0x0446, B:252:0x0454, B:255:0x0457, B:256:0x0464, B:258:0x0471, B:260:0x047b, B:262:0x047f, B:265:0x048b, B:266:0x048f, B:268:0x0495, B:269:0x0499, B:271:0x04aa, B:272:0x04ba, B:274:0x04c0, B:276:0x04d0, B:279:0x04f3, B:281:0x04f9, B:282:0x04fd, B:286:0x04eb, B:288:0x0506, B:290:0x050c, B:292:0x0510, B:294:0x0514, B:295:0x052f, B:297:0x0543, B:299:0x0553, B:300:0x0557, B:302:0x055d, B:304:0x0567, B:307:0x0580, B:309:0x0588, B:311:0x0593, B:321:0x05a1, B:317:0x05e0, B:318:0x05ed, B:325:0x058e, B:328:0x05aa, B:329:0x05ae, B:331:0x05b4, B:334:0x05c8, B:337:0x05cf, B:344:0x05f0, B:345:0x05fb, B:346:0x056b, B:348:0x056e, B:350:0x057a, B:353:0x05fc, B:354:0x0601, B:356:0x0602, B:358:0x0604, B:361:0x0626, B:362:0x062a, B:364:0x062c, B:365:0x0638, B:366:0x0639, B:369:0x0643, B:372:0x065c, B:375:0x066f, B:376:0x067f, B:378:0x06af, B:380:0x0688, B:383:0x0695, B:384:0x06a5, B:386:0x06b5, B:387:0x06ba, B:389:0x06b2, B:391:0x06bb, B:394:0x06cf, B:396:0x06f4, B:398:0x0702, B:400:0x070f, B:401:0x0718, B:403:0x071b, B:405:0x0721, B:407:0x0724, B:409:0x0738, B:411:0x073c, B:413:0x0745, B:415:0x074a, B:416:0x074f, B:417:0x0750, B:419:0x0754, B:421:0x0756, B:423:0x0766, B:427:0x0771, B:428:0x0776, B:429:0x0777, B:431:0x077b, B:433:0x0781, B:435:0x078b, B:437:0x0797, B:438:0x07a0, B:441:0x07c4, B:442:0x07c8, B:583:0x07c1, B:585:0x09f6, B:586:0x0a51, B:587:0x0501, B:588:0x0486, B:592:0x0a52, B:593:0x0a58, B:595:0x0a59, B:596:0x0a5f, B:597:0x0314, B:598:0x030f, B:175:0x02ea, B:603:0x0a60, B:604:0x0a89), top: B:164:0x02b9, inners: #4, #28, #29, #33, #37, #36 }] */
                                /* JADX WARN: Removed duplicated region for block: B:394:0x06cf A[Catch: AssertionError -> 0x0a8a, all -> 0x0a9e, LOOP:15: B:392:0x06cb->B:394:0x06cf, LOOP_END, TryCatch #34 {AssertionError -> 0x0a8a, all -> 0x0a9e, blocks: (B:165:0x02b9, B:167:0x02bf, B:171:0x02d3, B:173:0x02d9, B:179:0x02f2, B:181:0x02f6, B:182:0x0300, B:184:0x0304, B:186:0x031a, B:188:0x0324, B:195:0x0333, B:190:0x032d, B:197:0x0340, B:199:0x0351, B:201:0x0358, B:202:0x035d, B:204:0x0363, B:206:0x036b, B:208:0x037c, B:210:0x0386, B:212:0x038d, B:215:0x0390, B:218:0x03b5, B:236:0x0401, B:220:0x03ba, B:222:0x03be, B:224:0x03c0, B:226:0x03d3, B:228:0x03dd, B:230:0x03e4, B:233:0x03e7, B:235:0x03fc, B:237:0x0402, B:239:0x0406, B:241:0x040a, B:242:0x0422, B:244:0x0426, B:246:0x0430, B:248:0x043c, B:250:0x0446, B:252:0x0454, B:255:0x0457, B:256:0x0464, B:258:0x0471, B:260:0x047b, B:262:0x047f, B:265:0x048b, B:266:0x048f, B:268:0x0495, B:269:0x0499, B:271:0x04aa, B:272:0x04ba, B:274:0x04c0, B:276:0x04d0, B:279:0x04f3, B:281:0x04f9, B:282:0x04fd, B:286:0x04eb, B:288:0x0506, B:290:0x050c, B:292:0x0510, B:294:0x0514, B:295:0x052f, B:297:0x0543, B:299:0x0553, B:300:0x0557, B:302:0x055d, B:304:0x0567, B:307:0x0580, B:309:0x0588, B:311:0x0593, B:321:0x05a1, B:317:0x05e0, B:318:0x05ed, B:325:0x058e, B:328:0x05aa, B:329:0x05ae, B:331:0x05b4, B:334:0x05c8, B:337:0x05cf, B:344:0x05f0, B:345:0x05fb, B:346:0x056b, B:348:0x056e, B:350:0x057a, B:353:0x05fc, B:354:0x0601, B:356:0x0602, B:358:0x0604, B:361:0x0626, B:362:0x062a, B:364:0x062c, B:365:0x0638, B:366:0x0639, B:369:0x0643, B:372:0x065c, B:375:0x066f, B:376:0x067f, B:378:0x06af, B:380:0x0688, B:383:0x0695, B:384:0x06a5, B:386:0x06b5, B:387:0x06ba, B:389:0x06b2, B:391:0x06bb, B:394:0x06cf, B:396:0x06f4, B:398:0x0702, B:400:0x070f, B:401:0x0718, B:403:0x071b, B:405:0x0721, B:407:0x0724, B:409:0x0738, B:411:0x073c, B:413:0x0745, B:415:0x074a, B:416:0x074f, B:417:0x0750, B:419:0x0754, B:421:0x0756, B:423:0x0766, B:427:0x0771, B:428:0x0776, B:429:0x0777, B:431:0x077b, B:433:0x0781, B:435:0x078b, B:437:0x0797, B:438:0x07a0, B:441:0x07c4, B:442:0x07c8, B:583:0x07c1, B:585:0x09f6, B:586:0x0a51, B:587:0x0501, B:588:0x0486, B:592:0x0a52, B:593:0x0a58, B:595:0x0a59, B:596:0x0a5f, B:597:0x0314, B:598:0x030f, B:175:0x02ea, B:603:0x0a60, B:604:0x0a89), top: B:164:0x02b9, inners: #4, #28, #29, #33, #37, #36 }] */
                                /* JADX WARN: Removed duplicated region for block: B:398:0x0702 A[Catch: AssertionError -> 0x0a8a, all -> 0x0a9e, LOOP:16: B:397:0x0700->B:398:0x0702, LOOP_END, TryCatch #34 {AssertionError -> 0x0a8a, all -> 0x0a9e, blocks: (B:165:0x02b9, B:167:0x02bf, B:171:0x02d3, B:173:0x02d9, B:179:0x02f2, B:181:0x02f6, B:182:0x0300, B:184:0x0304, B:186:0x031a, B:188:0x0324, B:195:0x0333, B:190:0x032d, B:197:0x0340, B:199:0x0351, B:201:0x0358, B:202:0x035d, B:204:0x0363, B:206:0x036b, B:208:0x037c, B:210:0x0386, B:212:0x038d, B:215:0x0390, B:218:0x03b5, B:236:0x0401, B:220:0x03ba, B:222:0x03be, B:224:0x03c0, B:226:0x03d3, B:228:0x03dd, B:230:0x03e4, B:233:0x03e7, B:235:0x03fc, B:237:0x0402, B:239:0x0406, B:241:0x040a, B:242:0x0422, B:244:0x0426, B:246:0x0430, B:248:0x043c, B:250:0x0446, B:252:0x0454, B:255:0x0457, B:256:0x0464, B:258:0x0471, B:260:0x047b, B:262:0x047f, B:265:0x048b, B:266:0x048f, B:268:0x0495, B:269:0x0499, B:271:0x04aa, B:272:0x04ba, B:274:0x04c0, B:276:0x04d0, B:279:0x04f3, B:281:0x04f9, B:282:0x04fd, B:286:0x04eb, B:288:0x0506, B:290:0x050c, B:292:0x0510, B:294:0x0514, B:295:0x052f, B:297:0x0543, B:299:0x0553, B:300:0x0557, B:302:0x055d, B:304:0x0567, B:307:0x0580, B:309:0x0588, B:311:0x0593, B:321:0x05a1, B:317:0x05e0, B:318:0x05ed, B:325:0x058e, B:328:0x05aa, B:329:0x05ae, B:331:0x05b4, B:334:0x05c8, B:337:0x05cf, B:344:0x05f0, B:345:0x05fb, B:346:0x056b, B:348:0x056e, B:350:0x057a, B:353:0x05fc, B:354:0x0601, B:356:0x0602, B:358:0x0604, B:361:0x0626, B:362:0x062a, B:364:0x062c, B:365:0x0638, B:366:0x0639, B:369:0x0643, B:372:0x065c, B:375:0x066f, B:376:0x067f, B:378:0x06af, B:380:0x0688, B:383:0x0695, B:384:0x06a5, B:386:0x06b5, B:387:0x06ba, B:389:0x06b2, B:391:0x06bb, B:394:0x06cf, B:396:0x06f4, B:398:0x0702, B:400:0x070f, B:401:0x0718, B:403:0x071b, B:405:0x0721, B:407:0x0724, B:409:0x0738, B:411:0x073c, B:413:0x0745, B:415:0x074a, B:416:0x074f, B:417:0x0750, B:419:0x0754, B:421:0x0756, B:423:0x0766, B:427:0x0771, B:428:0x0776, B:429:0x0777, B:431:0x077b, B:433:0x0781, B:435:0x078b, B:437:0x0797, B:438:0x07a0, B:441:0x07c4, B:442:0x07c8, B:583:0x07c1, B:585:0x09f6, B:586:0x0a51, B:587:0x0501, B:588:0x0486, B:592:0x0a52, B:593:0x0a58, B:595:0x0a59, B:596:0x0a5f, B:597:0x0314, B:598:0x030f, B:175:0x02ea, B:603:0x0a60, B:604:0x0a89), top: B:164:0x02b9, inners: #4, #28, #29, #33, #37, #36 }] */
                                /* JADX WARN: Removed duplicated region for block: B:499:0x0898 A[Catch: IOException -> 0x0b0e, TryCatch #26 {IOException -> 0x0b0e, blocks: (B:3:0x002e, B:4:0x0032, B:18:0x0945, B:41:0x09a1, B:43:0x09a5, B:44:0x09ac, B:139:0x01a0, B:58:0x09ae, B:23:0x094d, B:25:0x0955, B:27:0x095d, B:29:0x0965, B:31:0x096a, B:34:0x096d, B:35:0x096e, B:61:0x0975, B:66:0x097a, B:70:0x098d, B:73:0x0994, B:76:0x099b, B:77:0x09a0, B:39:0x0afb, B:112:0x00a3, B:113:0x00a9, B:120:0x00cf, B:122:0x00d3, B:124:0x00e9, B:126:0x00f3, B:128:0x00fd, B:131:0x0108, B:138:0x012f, B:134:0x0137, B:141:0x014a, B:146:0x01af, B:148:0x01bb, B:150:0x01c4, B:639:0x0236, B:153:0x0242, B:634:0x0259, B:637:0x0ac7, B:636:0x0abd, B:155:0x0261, B:157:0x026d, B:443:0x07ca, B:445:0x07d0, B:447:0x07d2, B:449:0x07da, B:451:0x07e1, B:453:0x07e7, B:454:0x0800, B:462:0x0830, B:463:0x0831, B:464:0x0833, B:480:0x0868, B:481:0x0869, B:483:0x0872, B:484:0x0877, B:494:0x0891, B:497:0x0894, B:499:0x0898, B:500:0x089a, B:521:0x08ba, B:522:0x08bc, B:525:0x08c4, B:527:0x08c6, B:573:0x0942, B:580:0x09f3, B:615:0x0aa3, B:617:0x0aa9, B:619:0x0aab, B:621:0x0ab3, B:622:0x0ab8, B:623:0x0ab9, B:628:0x027a, B:645:0x0282, B:647:0x028a, B:649:0x0293, B:651:0x0ac9, B:653:0x0ae3, B:658:0x018c, B:660:0x0190, B:662:0x0194, B:664:0x0198, B:668:0x01a1, B:672:0x01a7, B:690:0x0ae9, B:694:0x0aef, B:692:0x0af2, B:699:0x0157, B:524:0x08bd, B:33:0x096b), top: B:2:0x002e, inners: #11, #13, #14, #33 }] */
                                /* JADX WARN: Removed duplicated region for block: B:523:0x08bd A[EXC_TOP_SPLITTER, SYNTHETIC] */
                                @Override // X.C15T
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final X.C14Y A3b(X.C134314e r48) {
                                    /*
                                        Method dump skipped, instructions count: 2837
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: X.C14F.A3b(X.14e):X.14Y");
                                }

                                {
                                    this.A00 = c14h;
                                }
                            });
                            A0R.addAll(c14h.A07);
                            A0R.add(new C15T() { // from class: X.14B
                                /* JADX WARN: Code restructure failed: missing block: B:33:0x00a1, code lost:
                                
                                    if ("close".equalsIgnoreCase(r0 != null ? r0 : null) != false) goto L24;
                                 */
                                /* JADX WARN: Code restructure failed: missing block: B:8:0x0032, code lost:
                                
                                    if (r6 == null) goto L10;
                                 */
                                @Override // X.C15T
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final X.C14Y A3b(X.C134314e r12) {
                                    /*
                                        Method dump skipped, instructions count: 277
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: X.C14B.A3b(X.14e):X.14Y");
                                }
                            });
                            C133313s c133313s = c14n.A02;
                            C134314e c134314e = new C134314e(A0R, c133313s, null, null, null, 0);
                            C14Y A00 = c134314e.A00(c133313s, c134314e.A02, c134314e.A03, c134314e.A04);
                            try {
                                if (c14e.A04) {
                                    c14d.A00.onFailure(c14n, C0S9.A0P("Canceled"));
                                } else {
                                    c14d.A00.onResponse(c14n, A00);
                                }
                            } catch (IOException e2) {
                                C14M.A01.A01(AnonymousClass002.A02("Callback failure for ", AnonymousClass002.A08(c14e.A04 ? "canceled " : OacrConstants.AUTO_SPEECH_DOMAIN, "call", " to ", c14n.A00())), e2, 4);
                            }
                        } catch (IOException e3) {
                            C11I c11i = c14d.A00;
                            c14n = c14d.A01;
                            c11i.onFailure(c14n, e3);
                        }
                        c14n.A01.A0H.A02(c14d);
                    } catch (Throwable th3) {
                        c14d.A01.A01.A0H.A02(c14d);
                        throw th3;
                    }
                }
            } catch (IOException unused4) {
            }
            return;
        } finally {
        }
        currentThread.setName(name);
    }
}
