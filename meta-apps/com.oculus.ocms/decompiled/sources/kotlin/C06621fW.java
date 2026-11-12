package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.http.core.interceptor.GzipInterceptor;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Deque;
import java.util.List;

/* renamed from: X.1fW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06621fW implements Cloneable {
    public boolean A00;
    public final C1fh A01;
    public final C07001gN A02;
    public final C06691ff A03;
    public final boolean A04;

    public final void A02(C1jh c1jh) {
        synchronized (this) {
            if (this.A00) {
                throw AnonymousClass000.A0H("Already Executed");
            }
            this.A00 = true;
        }
        this.A03.A00 = C06581fR.A00.A00();
        C06651fa c06651fa = this.A01.A0I;
        C1gD c1gD = new C1gD(c1jh, this);
        synchronized (c06651fa) {
            Deque<C1gD> deque = c06651fa.A02;
            if (deque.size() >= 64 || C06651fa.A00(c06651fa, c1gD) >= 5) {
                c06651fa.A01.add(c1gD);
            } else {
                deque.add(c1gD);
                C06651fa.A01(c06651fa).execute(c1gD);
            }
        }
    }

    public final String A00() {
        C06611fV c06611fV = this.A02.A03;
        C06601fU c06601fU = new C06601fU();
        if (c06601fU.A02("/...", c06611fV) != AnonymousClass003.A00) {
            c06601fU = null;
        }
        int length = "".length();
        c06601fU.A03 = C06611fV.A03("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        c06601fU.A02 = C06611fV.A03("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        return c06601fU.A03().toString();
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return new C06621fW(this.A01, this.A02, this.A04);
    }

    public C06621fW(C1fh c1fh, C07001gN c07001gN, boolean z) {
        this.A01 = c1fh;
        this.A02 = c07001gN;
        this.A04 = z;
        this.A03 = new C06691ff(c1fh, z);
    }

    public final C06781fs A01() throws IOException {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        final C1fh c1fh = this.A01;
        arrayListA0c.addAll(c1fh.A07);
        arrayListA0c.add(this.A03);
        final C1nv c1nv = c1fh.A0H;
        arrayListA0c.add(new InterfaceC07331kf(c1nv) { // from class: X.1fT
            public final C1nv A00;

            @Override // kotlin.InterfaceC07331kf
            public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
                C07001gN c07001gN = interfaceC06741fo.A01;
                C06641fZ c06641fZ = new C06641fZ(c07001gN);
                C1h0 c1h0 = c07001gN.A04;
                if (c1h0 != null) {
                    if (!(c1h0 instanceof C07241hy)) {
                        C05311Uv c05311Uv = c1h0 instanceof C05301Uu ? C05301Uu.A02 : c1h0 instanceof C1dX ? ((C1dX) c1h0).A00 : ((C05291Ut) c1h0).A00;
                        if (c05311Uv != null) {
                            c06641fZ.A03(HttpRequestMultipart.CONTENT_TYPE, c05311Uv.toString());
                        }
                    }
                    long jA00 = c1h0.A00();
                    if (jA00 != -1) {
                        c06641fZ.A03("Content-Length", Long.toString(jA00));
                        c06641fZ.A02.A02("Transfer-Encoding");
                    } else {
                        c06641fZ.A03("Transfer-Encoding", "chunked");
                        c06641fZ.A02.A02("Content-Length");
                    }
                }
                C1FN c1fn = c07001gN.A02;
                boolean z = false;
                if (c1fn.A00("Host") == null) {
                    c06641fZ.A03("Host", C06571fP.A03(c07001gN.A03, false));
                }
                if (c1fn.A00("Connection") == null) {
                    c06641fZ.A03("Connection", "Keep-Alive");
                }
                if (c1fn.A00("Accept-Encoding") == null && c1fn.A00("Range") == null) {
                    z = true;
                    c06641fZ.A03("Accept-Encoding", "gzip");
                }
                C1nv c1nv2 = this.A00;
                C06611fV c06611fV = c07001gN.A03;
                List listEmptyList = Collections.emptyList();
                if (!listEmptyList.isEmpty()) {
                    StringBuilder sbA0U = AnonymousClass000.A0U();
                    int size = listEmptyList.size();
                    for (int i = 0; i < size; i++) {
                        if (i > 0) {
                            sbA0U.append("; ");
                        }
                        C1GT c1gt = (C1GT) listEmptyList.get(i);
                        C04790l0.A1G(c1gt.A02, sbA0U);
                        sbA0U.append(c1gt.A04);
                    }
                    c06641fZ.A03("Cookie", sbA0U.toString());
                }
                if (c1fn.A00("User-Agent") == null) {
                    c06641fZ.A03("User-Agent", "okhttp/3.6.0");
                }
                C06781fs c06781fsA00 = interfaceC06741fo.A00(c06641fZ.A00());
                C1FN c1fn2 = c06781fsA00.A06;
                C05321Uw.A01(c1nv2, c1fn2, c06611fV);
                C06871g1 c06871g1 = new C06871g1(c06781fsA00);
                c06871g1.A07 = c07001gN;
                if (z) {
                    String strA00 = c1fn2.A00(GzipInterceptor.HEADER_CONTENT_ENCODING);
                    if (strA00 == null) {
                        strA00 = null;
                    }
                    if ("gzip".equalsIgnoreCase(strA00) && C05321Uw.A02(c06781fsA00)) {
                        C0Gi c0Gi = new C0Gi(c06781fsA00.A0B.A03());
                        C1FM c1fmA00 = C1FM.A00(c1fn2);
                        c1fmA00.A02(GzipInterceptor.HEADER_CONTENT_ENCODING);
                        c1fmA00.A02("Content-Length");
                        C1FN c1fn3 = new C1FN(c1fmA00);
                        c06871g1.A05 = C1FM.A00(c1fn3);
                        c06871g1.A0B = new C06391dp(c1fn3, new C09i(c0Gi));
                    }
                }
                return c06871g1.A00();
            }

            {
                this.A00 = c1nv;
            }
        });
        arrayListA0c.add(new InterfaceC07331kf() { // from class: X.1g4
            /* JADX WARN: Removed duplicated region for block: B:15:0x0053  */
            @Override // kotlin.InterfaceC07331kf
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.C06781fs A3v(kotlin.InterfaceC06741fo r29) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 519
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C06901g4.A3v(X.1fo):X.1fs");
            }
        });
        arrayListA0c.add(new InterfaceC07331kf(c1fh) { // from class: X.1fg
            public final C1fh A00;

            /* JADX WARN: Code restructure failed: missing block: B:117:0x02ad, code lost:
            
                kotlin.C06701fk.A00(r6, r0, r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:118:0x02b4, code lost:
            
                if (r0 != null) goto L120;
             */
            /* JADX WARN: Code restructure failed: missing block: B:119:0x02b6, code lost:
            
                r6.A06 = kotlin.C1gZ.HTTP_1_1;
                r6.A04 = r6.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:120:0x02c0, code lost:
            
                r22 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:121:0x02c2, code lost:
            
                r1 = r6.A03;
                r0 = r4.A0A;
                r9 = r0.A02;
                r21 = (javax.net.ssl.SSLSocket) r0.createSocket(r1, r9, r0.A00, true);
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:122:0x02d9, code lost:
            
                r12 = r0.size();
             */
            /* JADX WARN: Code restructure failed: missing block: B:123:0x02dd, code lost:
            
                if (r1 >= r12) goto L632;
             */
            /* JADX WARN: Code restructure failed: missing block: B:124:0x02df, code lost:
            
                r11 = r0.get(r1);
                r1 = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:125:0x02ef, code lost:
            
                if (r11.A00(r21) == false) goto L669;
             */
            /* JADX WARN: Code restructure failed: missing block: B:128:0x02f7, code lost:
            
                if (r1 >= r0.size()) goto L670;
             */
            /* JADX WARN: Code restructure failed: missing block: B:130:0x0307, code lost:
            
                if (r0.get(r1).A00(r21) == false) goto L132;
             */
            /* JADX WARN: Code restructure failed: missing block: B:132:0x030a, code lost:
            
                r1 = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:135:0x0312, code lost:
            
                r1 = r11.A02;
             */
            /* JADX WARN: Code restructure failed: missing block: B:136:0x0314, code lost:
            
                if (r1 == null) goto L141;
             */
            /* JADX WARN: Code restructure failed: missing block: B:137:0x0316, code lost:
            
                r13 = (java.lang.String[]) kotlin.C06571fP.A0A(r1, r21.getEnabledCipherSuites());
             */
            /* JADX WARN: Code restructure failed: missing block: B:138:0x0320, code lost:
            
                r1 = r11.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:139:0x0322, code lost:
            
                if (r1 == null) goto L142;
             */
            /* JADX WARN: Code restructure failed: missing block: B:140:0x0324, code lost:
            
                r12 = (java.lang.String[]) kotlin.C06571fP.A0A(r1, r21.getEnabledProtocols());
             */
            /* JADX WARN: Code restructure failed: missing block: B:141:0x032f, code lost:
            
                r13 = r21.getEnabledCipherSuites();
             */
            /* JADX WARN: Code restructure failed: missing block: B:142:0x0334, code lost:
            
                r12 = r21.getEnabledProtocols();
             */
            /* JADX WARN: Code restructure failed: missing block: B:143:0x0338, code lost:
            
                if (r10 == false) goto L153;
             */
            /* JADX WARN: Code restructure failed: missing block: B:144:0x033a, code lost:
            
                r15 = r21.getSupportedCipherSuites();
                r10 = r15.length;
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:145:0x0342, code lost:
            
                if (r1 >= r10) goto L672;
             */
            /* JADX WARN: Code restructure failed: missing block: B:147:0x034a, code lost:
            
                if (kotlin.C06571fP.A08(r15[r1], "TLS_FALLBACK_SCSV") == false) goto L149;
             */
            /* JADX WARN: Code restructure failed: missing block: B:149:0x034d, code lost:
            
                r1 = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:151:0x0351, code lost:
            
                if (r1 == (-1)) goto L153;
             */
            /* JADX WARN: Code restructure failed: missing block: B:152:0x0353, code lost:
            
                r10 = r13.length;
                r1 = r10 + 1;
                r0 = new java.lang.String[r1];
                java.lang.System.arraycopy(r13, 0, r0, 0, r10);
                r0[r1 - 1] = "TLS_FALLBACK_SCSV";
                r13 = r0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:153:0x0360, code lost:
            
                r0 = new kotlin.C07041gR(r11);
                r0.A00(r13);
                r0.A01(r12);
                r10 = r0.A02;
                r1 = r0.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:154:0x036f, code lost:
            
                if (r1 == null) goto L156;
             */
            /* JADX WARN: Code restructure failed: missing block: B:155:0x0371, code lost:
            
                r21.setEnabledProtocols(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:156:0x0376, code lost:
            
                if (r10 == null) goto L158;
             */
            /* JADX WARN: Code restructure failed: missing block: B:157:0x0378, code lost:
            
                r21.setEnabledCipherSuites(r10);
             */
            /* JADX WARN: Code restructure failed: missing block: B:158:0x037d, code lost:
            
                r0 = r11.A00;
             */
            /* JADX WARN: Code restructure failed: missing block: B:159:0x0381, code lost:
            
                if (r0 == false) goto L199;
             */
            /* JADX WARN: Code restructure failed: missing block: B:160:0x0383, code lost:
            
                r11 = kotlin.C06581fR.A00;
                r13 = r4.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:161:0x0389, code lost:
            
                if ((r11 instanceof kotlin.C1cR) == false) goto L171;
             */
            /* JADX WARN: Code restructure failed: missing block: B:162:0x038b, code lost:
            
                r11 = (kotlin.C1cR) r11;
                r10 = kotlin.C04780kz.A0z(r13);
                r14 = r13.size();
                r12 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:163:0x0396, code lost:
            
                if (r12 >= r14) goto L595;
             */
            /* JADX WARN: Code restructure failed: missing block: B:164:0x0398, code lost:
            
                r1 = r13.get(r12);
             */
            /* JADX WARN: Code restructure failed: missing block: B:165:0x03a0, code lost:
            
                if (r1 == kotlin.C1gZ.HTTP_1_0) goto L675;
             */
            /* JADX WARN: Code restructure failed: missing block: B:166:0x03a2, code lost:
            
                r10.add(r1.toString());
             */
            /* JADX WARN: Code restructure failed: missing block: B:167:0x03a9, code lost:
            
                r12 = r12 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:168:0x03ac, code lost:
            
                r11.A03.invoke(null, kotlin.AnonymousClass000.A1P(r21, java.lang.reflect.Proxy.newProxyInstance(kotlin.C06581fR.class.getClassLoader(), new java.lang.Class[]{r11.A00, r11.A01}, new kotlin.C1cQ(r10)), 2));
             */
            /* JADX WARN: Code restructure failed: missing block: B:169:0x03d3, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:172:0x03db, code lost:
            
                if ((r11 instanceof kotlin.C06211co) == false) goto L183;
             */
            /* JADX WARN: Code restructure failed: missing block: B:173:0x03dd, code lost:
            
                r11 = (kotlin.C06211co) r11;
             */
            /* JADX WARN: Code restructure failed: missing block: B:174:0x03df, code lost:
            
                r14 = r21.getSSLParameters();
                r12 = kotlin.C04780kz.A0z(r13);
                r10 = r13.size();
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:175:0x03ec, code lost:
            
                if (r1 >= r10) goto L676;
             */
            /* JADX WARN: Code restructure failed: missing block: B:176:0x03ee, code lost:
            
                r15 = r13.get(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:177:0x03f6, code lost:
            
                if (r15 == kotlin.C1gZ.HTTP_1_0) goto L678;
             */
            /* JADX WARN: Code restructure failed: missing block: B:178:0x03f8, code lost:
            
                r12.add(r15.toString());
             */
            /* JADX WARN: Code restructure failed: missing block: B:179:0x03ff, code lost:
            
                r1 = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:180:0x0402, code lost:
            
                r10 = r11.A01;
                r1 = kotlin.C04790l0.A1R();
                r1[0] = r12.toArray(new java.lang.String[r12.size()]);
                r10.invoke(r14, r1);
                r21.setSSLParameters(r14);
             */
            /* JADX WARN: Code restructure failed: missing block: B:182:0x0422, code lost:
            
                throw new java.lang.AssertionError();
             */
            /* JADX WARN: Code restructure failed: missing block: B:184:0x0425, code lost:
            
                if ((r11 instanceof kotlin.C06561fO) == false) goto L199;
             */
            /* JADX WARN: Code restructure failed: missing block: B:185:0x0427, code lost:
            
                r11 = (kotlin.C06561fO) r11;
             */
            /* JADX WARN: Code restructure failed: missing block: B:186:0x0429, code lost:
            
                if (r9 == null) goto L188;
             */
            /* JADX WARN: Code restructure failed: missing block: B:187:0x042b, code lost:
            
                r10 = r11.A05;
                r1 = new java.lang.Object[1];
                kotlin.C04790l0.A1L(r1, 0, true);
                r10.A02(r1, r21);
                r11.A04.A02(new java.lang.Object[]{r9}, r21);
             */
            /* JADX WARN: Code restructure failed: missing block: B:188:0x0440, code lost:
            
                r15 = r11.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:189:0x0442, code lost:
            
                if (r15 == null) goto L199;
             */
            /* JADX WARN: Code restructure failed: missing block: B:191:0x044c, code lost:
            
                if (kotlin.C1VT.A00(r21.getClass(), r15) == null) goto L199;
             */
            /* JADX WARN: Code restructure failed: missing block: B:192:0x044e, code lost:
            
                r14 = new java.lang.Object[1];
                r12 = new kotlin.C09n();
                r11 = r13.size();
                r10 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:193:0x045a, code lost:
            
                if (r10 >= r11) goto L679;
             */
            /* JADX WARN: Code restructure failed: missing block: B:194:0x045c, code lost:
            
                r1 = r13.get(r10);
             */
            /* JADX WARN: Code restructure failed: missing block: B:195:0x0464, code lost:
            
                if (r1 == kotlin.C1gZ.HTTP_1_0) goto L681;
             */
            /* JADX WARN: Code restructure failed: missing block: B:196:0x0466, code lost:
            
                r1 = r1.toString();
                r12.A0B(r1.length());
                r12.A0H(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:197:0x0474, code lost:
            
                r10 = r10 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:198:0x0477, code lost:
            
                r14[0] = r12.A5N();
                r15.A01(r21, r14);
             */
            /* JADX WARN: Code restructure failed: missing block: B:199:0x0482, code lost:
            
                r21.startHandshake();
                r10 = r21.getSession();
                r0 = r10.getCipherSuite();
             */
            /* JADX WARN: Code restructure failed: missing block: B:200:0x048d, code lost:
            
                if (r0 == null) goto L633;
             */
            /* JADX WARN: Code restructure failed: missing block: B:201:0x048f, code lost:
            
                r12 = kotlin.C07031gQ.A00(r0);
                r0 = r10.getProtocol();
             */
            /* JADX WARN: Code restructure failed: missing block: B:202:0x0497, code lost:
            
                if (r0 == null) goto L634;
             */
            /* JADX WARN: Code restructure failed: missing block: B:203:0x0499, code lost:
            
                r11 = kotlin.C1gW.forJavaName(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:204:0x049d, code lost:
            
                r0 = r10.getPeerCertificates();
             */
            /* JADX WARN: Code restructure failed: missing block: B:205:0x04a1, code lost:
            
                if (r0 == null) goto L207;
             */
            /* JADX WARN: Code restructure failed: missing block: B:206:0x04a3, code lost:
            
                r1 = kotlin.C06571fP.A04(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:435:0x0954, code lost:
            
                if (r0.A03 != null) goto L642;
             */
            /* JADX WARN: Code restructure failed: missing block: B:437:0x0961, code lost:
            
                if (r0.A02.A0B.size() != 1) goto L643;
             */
            /* JADX WARN: Code restructure failed: missing block: B:438:0x0963, code lost:
            
                r2 = r0.A02.A0B.get(0);
                r1 = kotlin.C06711fl.A00(r0, true, false, false);
                r0.A02 = r4;
                r3.add(r2);
             */
            /* JADX WARN: Code restructure failed: missing block: B:492:0x0a2f, code lost:
            
                throw new java.lang.IllegalStateException();
             */
            /* JADX WARN: Code restructure failed: missing block: B:502:0x0a9a, code lost:
            
                throw kotlin.AnonymousClass000.A0H("tlsVersion == null");
             */
            /* JADX WARN: Code restructure failed: missing block: B:504:0x0aa1, code lost:
            
                throw kotlin.AnonymousClass000.A0H("cipherSuite == null");
             */
            /* JADX WARN: Code restructure failed: missing block: B:505:0x0aa2, code lost:
            
                r1 = kotlin.AnonymousClass000.A0Y("Unable to find acceptable protocols. isFallback=");
                r1.append(r10);
                r1.append(", modes=");
                r1.append(r0);
                r1.append(", supported protocols=");
             */
            /* JADX WARN: Code restructure failed: missing block: B:506:0x0acb, code lost:
            
                throw new java.net.UnknownServiceException(kotlin.AnonymousClass000.A0Q(java.util.Arrays.toString(r21.getEnabledProtocols()), r1));
             */
            /* JADX WARN: Code restructure failed: missing block: B:507:0x0acc, code lost:
            
                r1 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:509:0x0ad0, code lost:
            
                r1 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:511:0x0ad5, code lost:
            
                if (kotlin.C06571fP.A07(r1) != false) goto L512;
             */
            /* JADX WARN: Code restructure failed: missing block: B:513:0x0adc, code lost:
            
                throw new java.io.IOException(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:514:0x0add, code lost:
            
                throw r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:515:0x0ade, code lost:
            
                r8 = th;
             */
            /* JADX WARN: Code restructure failed: missing block: B:516:0x0adf, code lost:
            
                r21 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:517:0x0ae2, code lost:
            
                r8 = th;
             */
            /* JADX WARN: Code restructure failed: missing block: B:518:0x0ae3, code lost:
            
                if (r21 != null) goto L519;
             */
            /* JADX WARN: Code restructure failed: missing block: B:519:0x0ae5, code lost:
            
                r1 = kotlin.C06581fR.A00;
             */
            /* JADX WARN: Code restructure failed: missing block: B:520:0x0ae9, code lost:
            
                if ((r1 instanceof kotlin.C1cR) != false) goto L521;
             */
            /* JADX WARN: Code restructure failed: missing block: B:522:0x0aed, code lost:
            
                ((kotlin.C1cR) r1).A04.invoke(null, kotlin.AnonymousClass000.A1M(r21));
             */
            /* JADX WARN: Code restructure failed: missing block: B:524:0x0afc, code lost:
            
                throw new java.lang.AssertionError();
             */
            /* JADX WARN: Code restructure failed: missing block: B:525:0x0afd, code lost:
            
                kotlin.C06571fP.A06(r21);
             */
            /* JADX WARN: Code restructure failed: missing block: B:731:?, code lost:
            
                throw kotlin.AnonymousClass000.A0F(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:734:?, code lost:
            
                throw kotlin.AnonymousClass000.A0D("TLS tunnel buffered too many bytes!");
             */
            /* JADX WARN: Code restructure failed: missing block: B:739:?, code lost:
            
                throw r8;
             */
            /* JADX WARN: Removed duplicated region for block: B:101:0x024e  */
            /* JADX WARN: Removed duplicated region for block: B:15:0x0055 A[Catch: all -> 0x0197, DONT_GENERATE, PHI: r6
  0x0055: PHI (r6v6 X.1fk) = (r6v1 X.1fk), (r6v0 X.1fk) binds: [B:30:0x00a4, B:14:0x0053] A[DONT_GENERATE, DONT_INLINE], TryCatch #34 {all -> 0x0197, blocks: (B:5:0x003b, B:7:0x003f, B:9:0x0045, B:11:0x004b, B:13:0x0051, B:15:0x0055, B:17:0x0058, B:18:0x0066, B:20:0x006c, B:22:0x007c, B:24:0x0088, B:26:0x008c, B:28:0x0092, B:64:0x017c, B:65:0x0181, B:29:0x00a0, B:31:0x00a6, B:32:0x00a8, B:66:0x0182, B:67:0x0188, B:68:0x0189, B:69:0x018f, B:70:0x0190, B:71:0x0196), top: B:602:0x003b }] */
            /* JADX WARN: Removed duplicated region for block: B:240:0x057a A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, TRY_LEAVE, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:247:0x05a6 A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, PHI: r12
  0x05a6: PHI (r12v21 java.security.cert.X509Certificate) = (r12v17 java.security.cert.X509Certificate), (r12v23 java.security.cert.X509Certificate) binds: [B:246:0x05a4, B:690:0x05a6] A[DONT_GENERATE, DONT_INLINE], TRY_ENTER, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:251:0x05b2 A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:258:0x05d8 A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:283:0x066f A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:304:0x06fb A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, LOOP:15: B:302:0x06f7->B:304:0x06fb, LOOP_END, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:307:0x0733 A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, LOOP:16: B:306:0x0731->B:307:0x0733, LOOP_END, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:311:0x074c A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:344:0x07f3  */
            /* JADX WARN: Removed duplicated region for block: B:345:0x07f4 A[Catch: AssertionError -> 0x0acc, all -> 0x0ae2, TryCatch #37 {AssertionError -> 0x0acc, all -> 0x0ae2, blocks: (B:122:0x02d9, B:124:0x02df, B:127:0x02f3, B:129:0x02f9, B:135:0x0312, B:137:0x0316, B:138:0x0320, B:140:0x0324, B:144:0x033a, B:146:0x0344, B:152:0x0353, B:149:0x034d, B:153:0x0360, B:155:0x0371, B:157:0x0378, B:158:0x037d, B:160:0x0383, B:162:0x038b, B:164:0x0398, B:166:0x03a2, B:167:0x03a9, B:168:0x03ac, B:170:0x03d4, B:182:0x0422, B:171:0x03d9, B:173:0x03dd, B:174:0x03df, B:176:0x03ee, B:178:0x03f8, B:179:0x03ff, B:180:0x0402, B:181:0x041d, B:183:0x0423, B:185:0x0427, B:187:0x042b, B:188:0x0440, B:190:0x0444, B:192:0x044e, B:194:0x045c, B:196:0x0466, B:197:0x0474, B:198:0x0477, B:199:0x0482, B:201:0x048f, B:203:0x0499, B:204:0x049d, B:206:0x04a3, B:208:0x04ac, B:210:0x04b2, B:211:0x04b6, B:213:0x04c7, B:214:0x04d7, B:216:0x04dd, B:218:0x04ed, B:221:0x0510, B:223:0x0516, B:224:0x051a, B:219:0x0508, B:226:0x0523, B:228:0x0529, B:230:0x052d, B:232:0x0531, B:233:0x054d, B:235:0x0560, B:237:0x0570, B:238:0x0574, B:240:0x057a, B:241:0x0584, B:247:0x05a6, B:249:0x05ac, B:252:0x05b7, B:254:0x05c5, B:265:0x0606, B:266:0x0613, B:251:0x05b2, B:255:0x05ce, B:256:0x05d2, B:258:0x05d8, B:260:0x05ec, B:261:0x05f3, B:268:0x0616, B:269:0x0621, B:242:0x0588, B:243:0x058b, B:245:0x05a0, B:270:0x0622, B:271:0x0627, B:272:0x0628, B:273:0x062a, B:275:0x0652, B:276:0x0656, B:278:0x0658, B:279:0x0664, B:280:0x0665, B:283:0x066f, B:286:0x0688, B:289:0x069b, B:290:0x06ab, B:297:0x06db, B:291:0x06b4, B:294:0x06c1, B:295:0x06d1, B:299:0x06e1, B:300:0x06e6, B:298:0x06de, B:301:0x06e7, B:304:0x06fb, B:305:0x0720, B:307:0x0733, B:308:0x0740, B:309:0x0749, B:311:0x074c, B:313:0x0752, B:314:0x0755, B:316:0x0769, B:318:0x076d, B:320:0x0776, B:321:0x077b, B:322:0x0780, B:323:0x0781, B:325:0x0785, B:326:0x0787, B:328:0x0799, B:331:0x07a4, B:332:0x07a9, B:333:0x07aa, B:335:0x07ae, B:337:0x07b4, B:339:0x07be, B:341:0x07ca, B:342:0x07d3, B:346:0x07f7, B:347:0x07fb, B:345:0x07f4, B:499:0x0a38, B:500:0x0a93, B:225:0x051e, B:207:0x04a8, B:501:0x0a94, B:502:0x0a9a, B:503:0x0a9b, B:504:0x0aa1, B:142:0x0334, B:141:0x032f, B:132:0x030a, B:505:0x0aa2, B:506:0x0acb), top: B:605:0x02d9 }] */
            /* JADX WARN: Removed duplicated region for block: B:350:0x0803 A[Catch: IOException -> 0x0b0c, IOException -> 0x0b57, TRY_LEAVE, TryCatch #31 {IOException -> 0x0b0c, blocks: (B:92:0x01bd, B:94:0x01c9, B:96:0x01d2, B:98:0x0244, B:102:0x0250, B:104:0x0255, B:108:0x0270, B:527:0x0b0b, B:526:0x0b01, B:109:0x0278, B:111:0x0284, B:348:0x07fd, B:350:0x0803, B:351:0x0805, B:352:0x080f, B:353:0x0816, B:355:0x081c, B:356:0x083e, B:363:0x086e, B:364:0x086f, B:365:0x0871, B:380:0x08a6, B:381:0x08a7, B:383:0x08b0, B:384:0x08b5, B:389:0x08cf, B:519:0x0ae5, B:521:0x0aeb, B:522:0x0aed, B:523:0x0af7, B:524:0x0afc, B:525:0x0afd, B:114:0x0291, B:115:0x0299, B:116:0x02a5, B:117:0x02ad, B:119:0x02b6), top: B:599:0x01bd, outer: #24 }] */
            /* JADX WARN: Removed duplicated region for block: B:355:0x081c A[Catch: IOException -> 0x0b0c, IOException -> 0x0b57, TryCatch #31 {IOException -> 0x0b0c, blocks: (B:92:0x01bd, B:94:0x01c9, B:96:0x01d2, B:98:0x0244, B:102:0x0250, B:104:0x0255, B:108:0x0270, B:527:0x0b0b, B:526:0x0b01, B:109:0x0278, B:111:0x0284, B:348:0x07fd, B:350:0x0803, B:351:0x0805, B:352:0x080f, B:353:0x0816, B:355:0x081c, B:356:0x083e, B:363:0x086e, B:364:0x086f, B:365:0x0871, B:380:0x08a6, B:381:0x08a7, B:383:0x08b0, B:384:0x08b5, B:389:0x08cf, B:519:0x0ae5, B:521:0x0aeb, B:522:0x0aed, B:523:0x0af7, B:524:0x0afc, B:525:0x0afd, B:114:0x0291, B:115:0x0299, B:116:0x02a5, B:117:0x02ad, B:119:0x02b6), top: B:599:0x01bd, outer: #24 }] */
            /* JADX WARN: Removed duplicated region for block: B:393:0x08d6 A[Catch: IOException -> 0x0b57, TryCatch #24 {IOException -> 0x0b57, blocks: (B:3:0x0036, B:4:0x003a, B:444:0x0983, B:476:0x09df, B:478:0x09e3, B:479:0x09ec, B:83:0x01ae, B:481:0x09ee, B:450:0x098b, B:452:0x0993, B:454:0x099b, B:456:0x09a3, B:458:0x09a8, B:460:0x09ab, B:461:0x09ac, B:465:0x09b3, B:468:0x09b8, B:471:0x09cb, B:472:0x09d2, B:474:0x09d9, B:475:0x09de, B:541:0x0b44, B:34:0x00ab, B:35:0x00b1, B:41:0x00d7, B:43:0x00db, B:45:0x00f1, B:47:0x00fb, B:49:0x0105, B:51:0x0110, B:52:0x013d, B:54:0x0145, B:55:0x0158, B:92:0x01bd, B:94:0x01c9, B:96:0x01d2, B:98:0x0244, B:102:0x0250, B:104:0x0255, B:108:0x0270, B:527:0x0b0b, B:526:0x0b01, B:109:0x0278, B:111:0x0284, B:348:0x07fd, B:350:0x0803, B:351:0x0805, B:352:0x080f, B:353:0x0816, B:355:0x081c, B:356:0x083e, B:363:0x086e, B:364:0x086f, B:365:0x0871, B:380:0x08a6, B:381:0x08a7, B:383:0x08b0, B:384:0x08b5, B:389:0x08cf, B:391:0x08d2, B:393:0x08d6, B:394:0x08d8, B:410:0x08f8, B:411:0x08fa, B:413:0x0902, B:415:0x0904, B:443:0x0980, B:497:0x0a35, B:519:0x0ae5, B:521:0x0aeb, B:522:0x0aed, B:523:0x0af7, B:524:0x0afc, B:525:0x0afd, B:114:0x0291, B:115:0x0299, B:116:0x02a5, B:117:0x02ad, B:119:0x02b6, B:529:0x0b0d, B:531:0x0b27, B:75:0x019a, B:77:0x019e, B:79:0x01a2, B:81:0x01a6, B:84:0x01af, B:87:0x01b5, B:532:0x0b2d, B:535:0x0b34, B:536:0x0b3b, B:56:0x0165, B:459:0x09a9, B:412:0x08fb), top: B:590:0x0036, inners: #12, #13, #31, #35 }] */
            /* JADX WARN: Removed duplicated region for block: B:565:0x0984 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:577:0x08fb A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:591:0x05c5 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:636:0x0606 A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:637:0x0616 A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:689:? A[LOOP:10: B:233:0x054d->B:689:?, LOOP_END, SYNTHETIC] */
            @Override // kotlin.InterfaceC07331kf
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.C06781fs A3v(kotlin.InterfaceC06741fo r48) throws java.lang.Throwable {
                /*
                    Method dump skipped, instructions count: 2910
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C1fg.A3v(X.1fo):X.1fs");
            }

            {
                this.A00 = c1fh;
            }
        });
        arrayListA0c.addAll(c1fh.A08);
        arrayListA0c.add(new InterfaceC07331kf() { // from class: X.1fm
            /* JADX WARN: Removed duplicated region for block: B:10:0x0034 A[PHI: r4
  0x0034: PHI (r4v4 X.1g1) = (r4v0 X.1g1), (r4v5 X.1g1) binds: [B:7:0x0028, B:9:0x0032] A[DONT_GENERATE, DONT_INLINE]] */
            /* JADX WARN: Removed duplicated region for block: B:24:0x00a5  */
            @Override // kotlin.InterfaceC07331kf
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.C06781fs A3v(kotlin.InterfaceC06741fo r14) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 296
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C06721fm.A3v(X.1fo):X.1fs");
            }
        });
        C07001gN c07001gN = this.A02;
        return new InterfaceC06741fo(arrayListA0c, c07001gN, null, null, null, 0).A00(c07001gN);
    }
}
