package X;

import com.facebook.tigon.iface.TigonRequest;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.ProtocolException;
import java.net.SocketTimeoutException;
import java.security.cert.CertificateException;
import java.util.ArrayList;
import java.util.Deque;
import java.util.Iterator;
import java.util.List;
import javax.net.ssl.SSLHandshakeException;
import javax.net.ssl.SSLPeerUnverifiedException;

/* renamed from: X.1M4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1M4 implements Cloneable {
    public C1M7 A00;
    public boolean A01;
    public final C1M2 A02;
    public final C1K2 A03;
    public final boolean A04;

    public C1M4(C1M2 c1m2, C1K2 c1k2, boolean z) {
        this.A02 = c1m2;
        this.A03 = c1k2;
        this.A04 = z;
    }

    public static C1M4 A00(C1M2 c1m2, C1K2 c1k2, boolean z) {
        C1M4 c1m4 = new C1M4(c1m2, c1k2, z);
        c1m4.A00 = new C1M7(c1m2, c1m4);
        return c1m4;
    }

    public final C1MK A01() {
        Deque<C1M4> deque;
        synchronized (this) {
            if (this.A01) {
                throw new IllegalStateException("Already Executed");
            }
            this.A01 = true;
        }
        this.A00.A0E.A08();
        this.A00.A00 = C25791Lb.A00.A09("response.body().close()");
        try {
            C1M6 c1m6 = this.A02.A0L;
            synchronized (c1m6) {
                deque = c1m6.A05;
                deque.add(this);
            }
            C1MK c1mkA02 = A02();
            C1M6.A00(this, deque, c1m6);
            return c1mkA02;
        } catch (Throwable th) {
            C1M6 c1m62 = this.A02.A0L;
            C1M6.A00(this, c1m62.A05, c1m62);
            throw th;
        }
    }

    public final C1MK A02() {
        ArrayList arrayList = new ArrayList();
        final C1M2 c1m2 = this.A02;
        arrayList.addAll(c1m2.A08);
        arrayList.add(new C1OR(c1m2) { // from class: X.1M5
            public final C1M2 A00;

            {
                this.A00 = c1m2;
            }

            private boolean A00(IOException iOException, C1K2 c1k2, C1M7 c1m7, boolean z) {
                boolean z2;
                C1KE c1ke;
                if (this.A00.A0R && ((!z || (((c1ke = c1k2.A04) == null || !(c1ke instanceof C48072Sg) || ((C48072Sg) c1ke).$t != 0) && !(iOException instanceof FileNotFoundException))) && !(iOException instanceof ProtocolException))) {
                    if (iOException instanceof InterruptedIOException) {
                        if ((iOException instanceof SocketTimeoutException) && !z) {
                        }
                    } else if (((iOException instanceof SSLHandshakeException) && (iOException.getCause() instanceof CertificateException)) || (iOException instanceof SSLPeerUnverifiedException)) {
                        return false;
                    }
                    C26141Ml c26141Ml = c1m7.A03;
                    synchronized (c26141Ml.A07) {
                        z2 = c26141Ml.A03;
                    }
                    if (z2 && c1m7.A03.A01()) {
                        return true;
                    }
                }
                return false;
            }

            /* JADX WARN: Code restructure failed: missing block: B:8:0x001f, code lost:
            
                if (r13.A03.A01() != false) goto L9;
             */
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:105:0x0180  */
            /* JADX WARN: Removed duplicated region for block: B:140:0x01fb  */
            /* JADX WARN: Removed duplicated region for block: B:142:0x0249  */
            /* JADX WARN: Removed duplicated region for block: B:160:0x0196 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Type inference failed for: r4v11, types: [X.1K0] */
            /* JADX WARN: Type inference failed for: r4v12, types: [X.1KE] */
            /* JADX WARN: Type inference failed for: r4v14, types: [X.2Sg] */
            /* JADX WARN: Type inference failed for: r4v2, types: [X.1MH] */
            @Override // X.C1OR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C1MK ABC(X.C26111Mi r32) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 634
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1M5.ABC(X.1Mi):X.1MK");
            }
        });
        final C1L1 c1l1 = c1m2.A0K;
        arrayList.add(new C1OR(c1l1) { // from class: X.1Ks
            public final C1L1 A00;

            {
                this.A00 = c1l1;
            }

            @Override // X.C1OR
            public final C1MK ABC(C26111Mi c26111Mi) throws NumberFormatException {
                C1K2 c1k2 = c26111Mi.A04;
                C1K0 c1k0 = new C1K0(c1k2);
                C1KE c1ke = c1k2.A04;
                if (c1ke != null) {
                    C12470gv c12470gvA03 = c1ke.A03();
                    if (c12470gvA03 != null) {
                        c1k0.A02.A05("Content-Type", c12470gvA03.toString());
                    }
                    long jA02 = c1ke.A02();
                    if (jA02 != -1) {
                        c1k0.A02.A05("Content-Length", Long.toString(jA02));
                        c1k0.A02.A02("Transfer-Encoding");
                    } else {
                        c1k0.A02.A05("Transfer-Encoding", "chunked");
                        c1k0.A02.A02("Content-Length");
                    }
                }
                C1K1 c1k1 = c1k2.A02;
                boolean z = false;
                if (c1k1.A03("Host") == null) {
                    c1k0.A02.A05("Host", AbstractC25731Ku.A06(c1k2.A03, false));
                }
                if (c1k1.A03("Connection") == null) {
                    c1k0.A02.A05("Connection", "Keep-Alive");
                }
                if (c1k1.A03("Accept-Encoding") == null && c1k1.A03("Range") == null) {
                    c1k0.A02.A05("Accept-Encoding", "gzip");
                    z = true;
                }
                C1L1 c1l12 = this.A00;
                C25751Kw c25751Kw = c1k2.A03;
                List<C25761Ky> listACF = c1l12.ACF(c25751Kw);
                if (!listACF.isEmpty()) {
                    StringBuilder sb = new StringBuilder();
                    int size = listACF.size();
                    for (int i = 0; i < size; i++) {
                        if (i > 0) {
                            sb.append("; ");
                        }
                        C25761Ky c25761Ky = listACF.get(i);
                        sb.append(c25761Ky.A00);
                        sb.append('=');
                        sb.append(c25761Ky.A01);
                    }
                    c1k0.A02.A05("Cookie", sb.toString());
                }
                if (c1k1.A03("User-Agent") == null) {
                    c1k0.A02.A05("User-Agent", "okhttp/3.14.9");
                }
                C1MK c1mkA00 = c26111Mi.A00(c1k0.A01());
                C1K1 c1k12 = c1mkA00.A05;
                AbstractC25701Kr.A02(c1l12, c1k12, c25751Kw);
                C1MY c1my = new C1MY(c1mkA00);
                c1my.A07 = c1k2;
                if (z && "gzip".equalsIgnoreCase(c1mkA00.A00("Content-Encoding", null)) && AbstractC25701Kr.A03(c1mkA00)) {
                    C26071Me c26071Me = new C26071Me(c1mkA00.A0B.A04());
                    C1K4 c1k4A05 = c1k12.A05();
                    c1k4A05.A02("Content-Encoding");
                    c1k4A05.A02("Content-Length");
                    c1my.A05 = new C1K1(c1k4A05).A05();
                    c1my.A0B = new C1L3(c1mkA00.A00("Content-Type", null), new C26061Md(c26071Me), -1L);
                }
                return c1my.A01();
            }
        });
        C1MI c1mi = c1m2.A0H;
        final C1OT c1ot = c1mi != null ? c1mi.A05 : c1m2.A0G;
        arrayList.add(new C1OR(c1ot) { // from class: X.1MB
            public final C1OT A00;

            {
                this.A00 = c1ot;
            }

            public static C1MK A00(C1MK c1mk) {
                if (c1mk == null || c1mk.A0B == null) {
                    return c1mk;
                }
                C1MY c1my = new C1MY(c1mk);
                c1my.A0B = null;
                return c1my.A01();
            }

            public static boolean A01(String str) {
                return str.equals(TigonRequest.POST) || str.equals("PATCH") || str.equals("PUT") || str.equals("DELETE") || str.equals("MOVE");
            }

            public static boolean A02(String str) {
                return ("Connection".equalsIgnoreCase(str) || "Keep-Alive".equalsIgnoreCase(str) || "Proxy-Authenticate".equalsIgnoreCase(str) || "Proxy-Authorization".equalsIgnoreCase(str) || "TE".equalsIgnoreCase(str) || "Trailers".equalsIgnoreCase(str) || "Transfer-Encoding".equalsIgnoreCase(str) || "Upgrade".equalsIgnoreCase(str)) ? false : true;
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:165:0x03bd  */
            /* JADX WARN: Removed duplicated region for block: B:166:0x03c1  */
            /* JADX WARN: Removed duplicated region for block: B:90:0x0284 A[PHI: r5
  0x0284: PHI (r5v2 ??) = (r5v1 ??), (r5v11 ??), (r5v11 ??), (r5v12 ??), (r5v12 ??), (r5v12 ??), (r5v11 ??) binds: [B:85:0x0272, B:105:0x02b1, B:110:0x02c1, B:112:0x02d0, B:114:0x02da, B:171:0x03ef, B:89:0x0282] A[DONT_GENERATE, DONT_INLINE]] */
            /* JADX WARN: Type inference failed for: r5v1 */
            /* JADX WARN: Type inference failed for: r5v11, types: [java.lang.String] */
            /* JADX WARN: Type inference failed for: r5v12, types: [X.1K1] */
            /* JADX WARN: Type inference failed for: r5v13 */
            /* JADX WARN: Type inference failed for: r5v15, types: [X.1K4] */
            /* JADX WARN: Type inference failed for: r5v16 */
            /* JADX WARN: Type inference failed for: r5v17 */
            /* JADX WARN: Type inference failed for: r5v2 */
            @Override // X.C1OR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C1MK ABC(X.C26111Mi r32) throws java.lang.NumberFormatException, java.io.IOException {
                /*
                    Method dump skipped, instructions count: 1584
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1MB.ABC(X.1Mi):X.1MK");
            }
        });
        arrayList.add(new C1OR(c1m2) { // from class: X.1M8
            public final C1M2 A00;

            {
                this.A00 = c1m2;
            }

            /* JADX WARN: Can't wrap try/catch for region: R(6:547|159|(7:(5:549|161|(4:541|163|164|(2:166|(1:168)(3:584|186|187)))|169|(3:585|171|(2:173|174)(2:175|176))(2:177|(1:587)(12:563|181|(2:622|183)|388|(2:604|392)|395|(3:397|905|407)|414|927|930|423|439)))(14:192|(3:623|196|(2:198|293)(5:199|395|(0)|414|927))|294|74a|303|77f|320|(1:322)|323|(2:388|(3:390|604|392))|395|(0)|414|927)|567|202|(2:204|(17:624|206|(2:207|(2:209|(3:627|211|213)(1:212))(2:626|214))|215|(1:217)(1:223)|218|(1:220)(1:222)|221|(2:224|(2:226|(1:228)(1:629))(2:628|229))|(1:233)|234|(1:236)|237|(1:239)|(1:241)|242|(2:244|(2:246|(2:248|(8:250|556|251|(2:253|255)(1:254)|256|(1:258)(1:262)|259|(4:593|261|263|(2:265|266)(2:267|268))(14:269|(1:271)|272|(2:274|(2:276|(2:278|(2:280|(2:282|(2:284|(3:594|286|287)))))))(1:288)|289|543|290|(3:292|294|74a)|388|(0)|395|(0)|414|927))(3:592|334|335))(3:591|336|337))(3:590|338|339))(3:589|340|341))(1:625))|588|342|343)|200|544|201) */
            /* JADX WARN: Code restructure failed: missing block: B:185:0x0482, code lost:
            
                throw new java.io.IOException("TLS tunnel buffered too many bytes!");
             */
            /* JADX WARN: Code restructure failed: missing block: B:325:0x07d6, code lost:
            
                throw new java.io.IOException("closed");
             */
            /* JADX WARN: Code restructure failed: missing block: B:330:0x07e1, code lost:
            
                throw new java.io.IOException("closed");
             */
            /* JADX WARN: Code restructure failed: missing block: B:346:0x0838, code lost:
            
                r2 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:352:0x0846, code lost:
            
                r2 = th;
             */
            /* JADX WARN: Code restructure failed: missing block: B:394:0x08f9, code lost:
            
                r5.firstException = r1;
                r5.lastException = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:431:0x0979, code lost:
            
                throw new java.lang.IllegalStateException();
             */
            /* JADX WARN: Code restructure failed: missing block: B:473:0x09e4, code lost:
            
                throw new java.io.IOException("Canceled");
             */
            /* JADX WARN: Code restructure failed: missing block: B:53:0x00c9, code lost:
            
                throw new java.io.IOException("Canceled");
             */
            /* JADX WARN: Code restructure failed: missing block: B:639:?, code lost:
            
                throw new java.net.SocketException(X.AbstractC10410d4.A0X("No route to ", r13, ":", "; port is out of range", r2));
             */
            /* JADX WARN: Code restructure failed: missing block: B:643:?, code lost:
            
                throw r5;
             */
            /* JADX WARN: Removed duplicated region for block: B:192:0x0495 A[Catch: IOException -> 0x049d, IOException -> 0x0a7f, 1OL -> 0x0a8d, TRY_ENTER, TRY_LEAVE, TryCatch #30 {IOException -> 0x049d, blocks: (B:181:0x0475, B:192:0x0495), top: B:563:0x0475 }] */
            /* JADX WARN: Removed duplicated region for block: B:27:0x0073  */
            /* JADX WARN: Removed duplicated region for block: B:363:0x0878 A[Catch: IOException -> 0x0a7f, 1OL -> 0x0a8d, TryCatch #32 {1OL -> 0x0a8d, IOException -> 0x0a7f, blocks: (B:10:0x004a, B:11:0x004c, B:44:0x00aa, B:47:0x00b1, B:49:0x00b5, B:57:0x00cd, B:59:0x00d9, B:61:0x00e1, B:62:0x00e6, B:63:0x00e7, B:64:0x00ec, B:66:0x00f4, B:68:0x00fc, B:70:0x0117, B:72:0x011f, B:74:0x0127, B:76:0x012f, B:77:0x0133, B:84:0x014e, B:86:0x0156, B:87:0x015f, B:98:0x019b, B:99:0x01ac, B:101:0x01b3, B:103:0x01b6, B:105:0x01bf, B:104:0x01bc, B:106:0x01c2, B:88:0x0167, B:90:0x016d, B:91:0x0175, B:93:0x017b, B:96:0x0184, B:116:0x01fc, B:119:0x0228, B:118:0x0218, B:120:0x0231, B:78:0x0138, B:112:0x01df, B:79:0x013d, B:121:0x0242, B:108:0x01c8, B:110:0x01ce, B:111:0x01d6, B:123:0x0266, B:139:0x02b1, B:141:0x02b9, B:143:0x02d3, B:145:0x02dd, B:147:0x02e9, B:148:0x02fd, B:151:0x0322, B:394:0x08f9, B:149:0x0312, B:159:0x035c, B:161:0x0368, B:163:0x0421, B:169:0x043f, B:173:0x0449, B:174:0x0450, B:175:0x0451, B:176:0x045c, B:177:0x045d, B:179:0x0469, B:181:0x0475, B:388:0x08d0, B:390:0x08dc, B:392:0x08e0, B:395:0x08ff, B:397:0x0903, B:398:0x0905, B:414:0x0925, B:415:0x0927, B:417:0x092f, B:418:0x0930, B:439:0x098b, B:290:0x0712, B:294:0x0720, B:295:0x074a, B:302:0x077c, B:303:0x077d, B:304:0x077f, B:319:0x07b4, B:320:0x07b5, B:322:0x07be, B:323:0x07c3, B:333:0x07e4, B:357:0x084c, B:358:0x0851, B:359:0x0854, B:361:0x0856, B:363:0x0878, B:365:0x088f, B:373:0x08ae, B:375:0x08b2, B:377:0x08b6, B:379:0x08ba, B:382:0x08c4, B:384:0x08c8, B:366:0x0899, B:368:0x089f, B:369:0x08a6, B:184:0x047b, B:185:0x0482, B:166:0x0429, B:168:0x042e, B:186:0x0483, B:187:0x048e, B:192:0x0495, B:196:0x04a2, B:293:0x071e, B:199:0x04b4, B:153:0x0337, B:393:0x08ed, B:154:0x033f, B:156:0x034b, B:438:0x0982, B:440:0x098e, B:489:0x0a1a, B:491:0x0a1e, B:492:0x0a28, B:448:0x099b, B:450:0x09a3, B:452:0x09ab, B:454:0x09b3, B:456:0x09b7, B:457:0x09bb, B:488:0x0a19, B:486:0x0a13, B:478:0x09eb, B:481:0x0a00, B:482:0x0a06, B:484:0x0a0d, B:485:0x0a12, B:487:0x0a14), top: B:568:0x004a, inners: #14, #31 }] */
            /* JADX WARN: Removed duplicated region for block: B:365:0x088f A[Catch: IOException -> 0x0a7f, 1OL -> 0x0a8d, TryCatch #32 {1OL -> 0x0a8d, IOException -> 0x0a7f, blocks: (B:10:0x004a, B:11:0x004c, B:44:0x00aa, B:47:0x00b1, B:49:0x00b5, B:57:0x00cd, B:59:0x00d9, B:61:0x00e1, B:62:0x00e6, B:63:0x00e7, B:64:0x00ec, B:66:0x00f4, B:68:0x00fc, B:70:0x0117, B:72:0x011f, B:74:0x0127, B:76:0x012f, B:77:0x0133, B:84:0x014e, B:86:0x0156, B:87:0x015f, B:98:0x019b, B:99:0x01ac, B:101:0x01b3, B:103:0x01b6, B:105:0x01bf, B:104:0x01bc, B:106:0x01c2, B:88:0x0167, B:90:0x016d, B:91:0x0175, B:93:0x017b, B:96:0x0184, B:116:0x01fc, B:119:0x0228, B:118:0x0218, B:120:0x0231, B:78:0x0138, B:112:0x01df, B:79:0x013d, B:121:0x0242, B:108:0x01c8, B:110:0x01ce, B:111:0x01d6, B:123:0x0266, B:139:0x02b1, B:141:0x02b9, B:143:0x02d3, B:145:0x02dd, B:147:0x02e9, B:148:0x02fd, B:151:0x0322, B:394:0x08f9, B:149:0x0312, B:159:0x035c, B:161:0x0368, B:163:0x0421, B:169:0x043f, B:173:0x0449, B:174:0x0450, B:175:0x0451, B:176:0x045c, B:177:0x045d, B:179:0x0469, B:181:0x0475, B:388:0x08d0, B:390:0x08dc, B:392:0x08e0, B:395:0x08ff, B:397:0x0903, B:398:0x0905, B:414:0x0925, B:415:0x0927, B:417:0x092f, B:418:0x0930, B:439:0x098b, B:290:0x0712, B:294:0x0720, B:295:0x074a, B:302:0x077c, B:303:0x077d, B:304:0x077f, B:319:0x07b4, B:320:0x07b5, B:322:0x07be, B:323:0x07c3, B:333:0x07e4, B:357:0x084c, B:358:0x0851, B:359:0x0854, B:361:0x0856, B:363:0x0878, B:365:0x088f, B:373:0x08ae, B:375:0x08b2, B:377:0x08b6, B:379:0x08ba, B:382:0x08c4, B:384:0x08c8, B:366:0x0899, B:368:0x089f, B:369:0x08a6, B:184:0x047b, B:185:0x0482, B:166:0x0429, B:168:0x042e, B:186:0x0483, B:187:0x048e, B:192:0x0495, B:196:0x04a2, B:293:0x071e, B:199:0x04b4, B:153:0x0337, B:393:0x08ed, B:154:0x033f, B:156:0x034b, B:438:0x0982, B:440:0x098e, B:489:0x0a1a, B:491:0x0a1e, B:492:0x0a28, B:448:0x099b, B:450:0x09a3, B:452:0x09ab, B:454:0x09b3, B:456:0x09b7, B:457:0x09bb, B:488:0x0a19, B:486:0x0a13, B:478:0x09eb, B:481:0x0a00, B:482:0x0a06, B:484:0x0a0d, B:485:0x0a12, B:487:0x0a14), top: B:568:0x004a, inners: #14, #31 }] */
            /* JADX WARN: Removed duplicated region for block: B:366:0x0899 A[Catch: IOException -> 0x0a7f, 1OL -> 0x0a8d, TryCatch #32 {1OL -> 0x0a8d, IOException -> 0x0a7f, blocks: (B:10:0x004a, B:11:0x004c, B:44:0x00aa, B:47:0x00b1, B:49:0x00b5, B:57:0x00cd, B:59:0x00d9, B:61:0x00e1, B:62:0x00e6, B:63:0x00e7, B:64:0x00ec, B:66:0x00f4, B:68:0x00fc, B:70:0x0117, B:72:0x011f, B:74:0x0127, B:76:0x012f, B:77:0x0133, B:84:0x014e, B:86:0x0156, B:87:0x015f, B:98:0x019b, B:99:0x01ac, B:101:0x01b3, B:103:0x01b6, B:105:0x01bf, B:104:0x01bc, B:106:0x01c2, B:88:0x0167, B:90:0x016d, B:91:0x0175, B:93:0x017b, B:96:0x0184, B:116:0x01fc, B:119:0x0228, B:118:0x0218, B:120:0x0231, B:78:0x0138, B:112:0x01df, B:79:0x013d, B:121:0x0242, B:108:0x01c8, B:110:0x01ce, B:111:0x01d6, B:123:0x0266, B:139:0x02b1, B:141:0x02b9, B:143:0x02d3, B:145:0x02dd, B:147:0x02e9, B:148:0x02fd, B:151:0x0322, B:394:0x08f9, B:149:0x0312, B:159:0x035c, B:161:0x0368, B:163:0x0421, B:169:0x043f, B:173:0x0449, B:174:0x0450, B:175:0x0451, B:176:0x045c, B:177:0x045d, B:179:0x0469, B:181:0x0475, B:388:0x08d0, B:390:0x08dc, B:392:0x08e0, B:395:0x08ff, B:397:0x0903, B:398:0x0905, B:414:0x0925, B:415:0x0927, B:417:0x092f, B:418:0x0930, B:439:0x098b, B:290:0x0712, B:294:0x0720, B:295:0x074a, B:302:0x077c, B:303:0x077d, B:304:0x077f, B:319:0x07b4, B:320:0x07b5, B:322:0x07be, B:323:0x07c3, B:333:0x07e4, B:357:0x084c, B:358:0x0851, B:359:0x0854, B:361:0x0856, B:363:0x0878, B:365:0x088f, B:373:0x08ae, B:375:0x08b2, B:377:0x08b6, B:379:0x08ba, B:382:0x08c4, B:384:0x08c8, B:366:0x0899, B:368:0x089f, B:369:0x08a6, B:184:0x047b, B:185:0x0482, B:166:0x0429, B:168:0x042e, B:186:0x0483, B:187:0x048e, B:192:0x0495, B:196:0x04a2, B:293:0x071e, B:199:0x04b4, B:153:0x0337, B:393:0x08ed, B:154:0x033f, B:156:0x034b, B:438:0x0982, B:440:0x098e, B:489:0x0a1a, B:491:0x0a1e, B:492:0x0a28, B:448:0x099b, B:450:0x09a3, B:452:0x09ab, B:454:0x09b3, B:456:0x09b7, B:457:0x09bb, B:488:0x0a19, B:486:0x0a13, B:478:0x09eb, B:481:0x0a00, B:482:0x0a06, B:484:0x0a0d, B:485:0x0a12, B:487:0x0a14), top: B:568:0x004a, inners: #14, #31 }] */
            /* JADX WARN: Removed duplicated region for block: B:371:0x08aa  */
            /* JADX WARN: Removed duplicated region for block: B:390:0x08dc A[Catch: IOException -> 0x0a7f, 1OL -> 0x0a8d, TryCatch #32 {1OL -> 0x0a8d, IOException -> 0x0a7f, blocks: (B:10:0x004a, B:11:0x004c, B:44:0x00aa, B:47:0x00b1, B:49:0x00b5, B:57:0x00cd, B:59:0x00d9, B:61:0x00e1, B:62:0x00e6, B:63:0x00e7, B:64:0x00ec, B:66:0x00f4, B:68:0x00fc, B:70:0x0117, B:72:0x011f, B:74:0x0127, B:76:0x012f, B:77:0x0133, B:84:0x014e, B:86:0x0156, B:87:0x015f, B:98:0x019b, B:99:0x01ac, B:101:0x01b3, B:103:0x01b6, B:105:0x01bf, B:104:0x01bc, B:106:0x01c2, B:88:0x0167, B:90:0x016d, B:91:0x0175, B:93:0x017b, B:96:0x0184, B:116:0x01fc, B:119:0x0228, B:118:0x0218, B:120:0x0231, B:78:0x0138, B:112:0x01df, B:79:0x013d, B:121:0x0242, B:108:0x01c8, B:110:0x01ce, B:111:0x01d6, B:123:0x0266, B:139:0x02b1, B:141:0x02b9, B:143:0x02d3, B:145:0x02dd, B:147:0x02e9, B:148:0x02fd, B:151:0x0322, B:394:0x08f9, B:149:0x0312, B:159:0x035c, B:161:0x0368, B:163:0x0421, B:169:0x043f, B:173:0x0449, B:174:0x0450, B:175:0x0451, B:176:0x045c, B:177:0x045d, B:179:0x0469, B:181:0x0475, B:388:0x08d0, B:390:0x08dc, B:392:0x08e0, B:395:0x08ff, B:397:0x0903, B:398:0x0905, B:414:0x0925, B:415:0x0927, B:417:0x092f, B:418:0x0930, B:439:0x098b, B:290:0x0712, B:294:0x0720, B:295:0x074a, B:302:0x077c, B:303:0x077d, B:304:0x077f, B:319:0x07b4, B:320:0x07b5, B:322:0x07be, B:323:0x07c3, B:333:0x07e4, B:357:0x084c, B:358:0x0851, B:359:0x0854, B:361:0x0856, B:363:0x0878, B:365:0x088f, B:373:0x08ae, B:375:0x08b2, B:377:0x08b6, B:379:0x08ba, B:382:0x08c4, B:384:0x08c8, B:366:0x0899, B:368:0x089f, B:369:0x08a6, B:184:0x047b, B:185:0x0482, B:166:0x0429, B:168:0x042e, B:186:0x0483, B:187:0x048e, B:192:0x0495, B:196:0x04a2, B:293:0x071e, B:199:0x04b4, B:153:0x0337, B:393:0x08ed, B:154:0x033f, B:156:0x034b, B:438:0x0982, B:440:0x098e, B:489:0x0a1a, B:491:0x0a1e, B:492:0x0a28, B:448:0x099b, B:450:0x09a3, B:452:0x09ab, B:454:0x09b3, B:456:0x09b7, B:457:0x09bb, B:488:0x0a19, B:486:0x0a13, B:478:0x09eb, B:481:0x0a00, B:482:0x0a06, B:484:0x0a0d, B:485:0x0a12, B:487:0x0a14), top: B:568:0x004a, inners: #14, #31 }] */
            /* JADX WARN: Removed duplicated region for block: B:397:0x0903 A[Catch: IOException -> 0x0a7f, 1OL -> 0x0a8d, TryCatch #32 {1OL -> 0x0a8d, IOException -> 0x0a7f, blocks: (B:10:0x004a, B:11:0x004c, B:44:0x00aa, B:47:0x00b1, B:49:0x00b5, B:57:0x00cd, B:59:0x00d9, B:61:0x00e1, B:62:0x00e6, B:63:0x00e7, B:64:0x00ec, B:66:0x00f4, B:68:0x00fc, B:70:0x0117, B:72:0x011f, B:74:0x0127, B:76:0x012f, B:77:0x0133, B:84:0x014e, B:86:0x0156, B:87:0x015f, B:98:0x019b, B:99:0x01ac, B:101:0x01b3, B:103:0x01b6, B:105:0x01bf, B:104:0x01bc, B:106:0x01c2, B:88:0x0167, B:90:0x016d, B:91:0x0175, B:93:0x017b, B:96:0x0184, B:116:0x01fc, B:119:0x0228, B:118:0x0218, B:120:0x0231, B:78:0x0138, B:112:0x01df, B:79:0x013d, B:121:0x0242, B:108:0x01c8, B:110:0x01ce, B:111:0x01d6, B:123:0x0266, B:139:0x02b1, B:141:0x02b9, B:143:0x02d3, B:145:0x02dd, B:147:0x02e9, B:148:0x02fd, B:151:0x0322, B:394:0x08f9, B:149:0x0312, B:159:0x035c, B:161:0x0368, B:163:0x0421, B:169:0x043f, B:173:0x0449, B:174:0x0450, B:175:0x0451, B:176:0x045c, B:177:0x045d, B:179:0x0469, B:181:0x0475, B:388:0x08d0, B:390:0x08dc, B:392:0x08e0, B:395:0x08ff, B:397:0x0903, B:398:0x0905, B:414:0x0925, B:415:0x0927, B:417:0x092f, B:418:0x0930, B:439:0x098b, B:290:0x0712, B:294:0x0720, B:295:0x074a, B:302:0x077c, B:303:0x077d, B:304:0x077f, B:319:0x07b4, B:320:0x07b5, B:322:0x07be, B:323:0x07c3, B:333:0x07e4, B:357:0x084c, B:358:0x0851, B:359:0x0854, B:361:0x0856, B:363:0x0878, B:365:0x088f, B:373:0x08ae, B:375:0x08b2, B:377:0x08b6, B:379:0x08ba, B:382:0x08c4, B:384:0x08c8, B:366:0x0899, B:368:0x089f, B:369:0x08a6, B:184:0x047b, B:185:0x0482, B:166:0x0429, B:168:0x042e, B:186:0x0483, B:187:0x048e, B:192:0x0495, B:196:0x04a2, B:293:0x071e, B:199:0x04b4, B:153:0x0337, B:393:0x08ed, B:154:0x033f, B:156:0x034b, B:438:0x0982, B:440:0x098e, B:489:0x0a1a, B:491:0x0a1e, B:492:0x0a28, B:448:0x099b, B:450:0x09a3, B:452:0x09ab, B:454:0x09b3, B:456:0x09b7, B:457:0x09bb, B:488:0x0a19, B:486:0x0a13, B:478:0x09eb, B:481:0x0a00, B:482:0x0a06, B:484:0x0a0d, B:485:0x0a12, B:487:0x0a14), top: B:568:0x004a, inners: #14, #31 }] */
            /* JADX WARN: Removed duplicated region for block: B:522:0x074b A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:537:0x0928 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:547:0x035c A[EXC_TOP_SPLITTER, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:597:0x00e6 A[SYNTHETIC] */
            @Override // X.C1OR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C1MK ABC(final X.C26111Mi r45) throws java.lang.Throwable {
                /*
                    Method dump skipped, instructions count: 2725
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1M8.ABC(X.1Mi):X.1MK");
            }
        });
        final boolean z = this.A04;
        if (!z) {
            arrayList.addAll(c1m2.A09);
        }
        arrayList.add(new C1OR(z) { // from class: X.1MF
            public final boolean A00;

            {
                this.A00 = z;
            }

            /* JADX WARN: Removed duplicated region for block: B:10:0x0022  */
            /* JADX WARN: Removed duplicated region for block: B:23:0x0057 A[PHI: r5
  0x0057: PHI (r5v7 X.1MY) = (r5v0 X.1MY), (r5v8 X.1MY) binds: [B:16:0x003a, B:19:0x0043] A[DONT_GENERATE, DONT_INLINE]] */
            @Override // X.C1OR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C1MK ABC(X.C26111Mi r13) throws java.lang.Throwable {
                /*
                    Method dump skipped, instructions count: 332
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1MF.ABC(X.1Mi):X.1MK");
            }
        });
        C1M7 c1m7 = this.A00;
        C1K2 c1k2 = this.A03;
        C26111Mi c26111Mi = new C26111Mi(arrayList, this, c1k2, null, c1m7, 0, c1m2.A01, c1m2.A03, c1m2.A04);
        boolean z2 = false;
        try {
            try {
                C1MK c1mkA00 = c26111Mi.A00(c1k2);
                if (this.A00.A06()) {
                    AbstractC25731Ku.A0B(c1mkA00);
                    throw new IOException("Canceled");
                }
                this.A00.A01(null);
                return c1mkA00;
            } catch (IOException e) {
                z2 = true;
                throw this.A00.A01(e);
            }
        } catch (Throwable th) {
            if (!z2) {
                this.A00.A01(null);
            }
            throw th;
        }
    }

    public final void A03(C1OE c1oe) {
        C1ML next;
        synchronized (this) {
            if (this.A01) {
                throw new IllegalStateException("Already Executed");
            }
            this.A01 = true;
        }
        this.A00.A00 = C25791Lb.A00.A09("response.body().close()");
        C1M6 c1m6 = this.A02.A0L;
        C1ML c1ml = new C1ML(c1oe, this);
        synchronized (c1m6) {
            Deque<C1ML> deque = c1m6.A03;
            deque.add(c1ml);
            C1M4 c1m4 = c1ml.A02;
            if (!c1m4.A04) {
                String str = c1m4.A03.A03.A02;
                Iterator<C1ML> it = c1m6.A04.iterator();
                while (true) {
                    if (it.hasNext()) {
                        next = it.next();
                        if (next.A02.A03.A03.A02.equals(str)) {
                            break;
                        }
                    } else {
                        Iterator<C1ML> it2 = deque.iterator();
                        while (it2.hasNext()) {
                            next = it2.next();
                            if (next.A02.A03.A03.A02.equals(str)) {
                            }
                        }
                    }
                }
                c1ml.A01 = next.A01;
            }
        }
        C1M6.A01(c1m6);
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        return A00(this.A02, this.A03, this.A04);
    }
}
