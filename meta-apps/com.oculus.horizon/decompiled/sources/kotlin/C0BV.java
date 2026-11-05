package kotlin;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Deque;
import java.util.List;

/* renamed from: X.0BV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BV implements Cloneable {
    public boolean A00;
    public final C0BX A01;
    public final C0fJ A02;
    public final C0BK A03;
    public final boolean A04;

    public final C04660fM A02() throws IOException {
        Deque<C0BV> deque;
        synchronized (this) {
            if (this.A00) {
                throw AnonymousClass000.A0J("Already Executed");
            }
            this.A00 = true;
        }
        this.A03.A00 = C04950gN.A00.A00("response.body().close()");
        try {
            C04410eh c04410eh = this.A01.A0I;
            synchronized (c04410eh) {
                try {
                    deque = c04410eh.A03;
                    deque.add(this);
                } catch (Throwable th) {
                    throw th;
                }
            }
            C04660fM c04660fMA01 = A01();
            if (c04660fMA01 == null) {
                throw AnonymousClass000.A0E("Canceled");
            }
            C04410eh.A01(this, deque, c04410eh, false);
            return c04660fMA01;
        } catch (Throwable th2) {
            C04410eh c04410eh2 = this.A01.A0I;
            C04410eh.A01(this, c04410eh2.A03, c04410eh2, false);
            throw th2;
        }
    }

    public final void A04(InterfaceC04300eV interfaceC04300eV) {
        synchronized (this) {
            if (this.A00) {
                throw AnonymousClass000.A0J("Already Executed");
            }
            this.A00 = true;
        }
        this.A03.A00 = C04950gN.A00.A00("response.body().close()");
        C04410eh c04410eh = this.A01.A0I;
        C0BW c0bw = new C0BW(interfaceC04300eV, this);
        synchronized (c04410eh) {
            Deque<C0BW> deque = c04410eh.A02;
            if (deque.size() >= 64 || C04410eh.A00(c04410eh, c0bw) >= 5) {
                c04410eh.A01.add(c0bw);
            } else {
                deque.add(c0bw);
                c04410eh.A02().execute(c0bw);
            }
        }
    }

    public final String A00() {
        C0f3 c0f3 = this.A02.A03;
        C0f2 c0f2 = new C0f2();
        if (c0f2.A03("/...", c0f3) != AnonymousClass004.A00) {
            c0f2 = null;
        }
        int length = "".length();
        c0f2.A04 = C0f3.A03("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        c0f2.A03 = C0f3.A03("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        return c0f2.A04().toString();
    }

    public final void A03() throws IOException {
        InterfaceC04730fc interfaceC04730fc;
        C0BP c0bp;
        C0BK c0bk = this.A03;
        c0bk.A04 = true;
        C04720fb c04720fb = c0bk.A01;
        if (c04720fb != null) {
            synchronized (c04720fb.A08) {
                c04720fb.A04 = true;
                interfaceC04730fc = c04720fb.A03;
                c0bp = c04720fb.A02;
            }
            if (interfaceC04730fc != null) {
                interfaceC04730fc.cancel();
            } else if (c0bp != null) {
                C0fT.A06(c0bp.A03);
            }
        }
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return new C0BV(this.A01, this.A02, this.A04);
    }

    public C0BV(C0BX c0bx, C0fJ c0fJ, boolean z) {
        this.A01 = c0bx;
        this.A02 = c0fJ;
        this.A04 = z;
        this.A03 = new C0BK(c0bx, z);
    }

    public final C04660fM A01() throws IOException {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        final C0BX c0bx = this.A01;
        arrayListA0j.addAll(c0bx.A07);
        arrayListA0j.add(this.A03);
        final InterfaceC04400eg interfaceC04400eg = c0bx.A0H;
        arrayListA0j.add(new InterfaceC04590f5(interfaceC04400eg) { // from class: X.0BO
            public final InterfaceC04400eg A00;

            @Override // kotlin.InterfaceC04590f5
            public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
                C0fJ c0fJ = ((C0BM) interfaceC04580f4).A01;
                C0fI c0fI = new C0fI(c0fJ);
                C0fK c0fK = c0fJ.A04;
                if (c0fK != null) {
                    C0fC c0fCA02 = c0fK.A02();
                    if (c0fCA02 != null) {
                        c0fI.A03("Content-Type", c0fCA02.toString());
                    }
                    long jA01 = c0fK.A01();
                    if (jA01 != -1) {
                        c0fI.A03("Content-Length", Long.toString(jA01));
                        c0fI.A02.A01("Transfer-Encoding");
                    } else {
                        c0fI.A03("Transfer-Encoding", "chunked");
                        c0fI.A02.A01("Content-Length");
                    }
                }
                C04560ey c04560ey = c0fJ.A02;
                boolean z = false;
                if (c04560ey.A00("Host") == null) {
                    c0fI.A03("Host", C0fT.A03(c0fJ.A03, false));
                }
                if (c04560ey.A00("Connection") == null) {
                    c0fI.A03("Connection", "Keep-Alive");
                }
                if (c04560ey.A00("Accept-Encoding") == null && c04560ey.A00("Range") == null) {
                    z = true;
                    c0fI.A03("Accept-Encoding", "gzip");
                }
                InterfaceC04400eg interfaceC04400eg2 = this.A00;
                C0f3 c0f3 = c0fJ.A03;
                List listEmptyList = Collections.emptyList();
                if (!listEmptyList.isEmpty()) {
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    int size = listEmptyList.size();
                    for (int i = 0; i < size; i++) {
                        if (i > 0) {
                            sbA0b.append("; ");
                        }
                        C04390ef c04390ef = (C04390ef) listEmptyList.get(i);
                        AnonymousClass000.A17(c04390ef.A02, sbA0b);
                        sbA0b.append(c04390ef.A04);
                    }
                    c0fI.A03("Cookie", sbA0b.toString());
                }
                if (c04560ey.A00("User-Agent") == null) {
                    c0fI.A03("User-Agent", "okhttp/3.6.0");
                }
                C04660fM c04660fMA6N = interfaceC04580f4.A6N(c0fI.A00());
                C04560ey c04560ey2 = c04660fMA6N.A06;
                C04770fg.A01(interfaceC04400eg2, c04560ey2, c0f3);
                C0fL c0fL = new C0fL(c04660fMA6N);
                c0fL.A07 = c0fJ;
                if (z && "gzip".equalsIgnoreCase(c04660fMA6N.A00("Content-Encoding")) && C04770fg.A02(c04660fMA6N)) {
                    C0AR c0ar = new C0AR(c04660fMA6N.A0B.A03());
                    C04540ew c04540ewA01 = c04560ey2.A01();
                    c04540ewA01.A01("Content-Encoding");
                    c04540ewA01.A01("Content-Length");
                    C04560ey c04560ey3 = new C04560ey(c04540ewA01);
                    c0fL.A05 = c04560ey3.A01();
                    c0fL.A0B = new C0BL(c04560ey3, new C06M(c0ar));
                }
                return c0fL.A00();
            }

            {
                this.A00 = interfaceC04400eg;
            }
        });
        arrayListA0j.add(new InterfaceC04590f5() { // from class: X.0BR
            /* JADX WARN: Removed duplicated region for block: B:15:0x0056  */
            @Override // kotlin.InterfaceC04590f5
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.C04660fM intercept(kotlin.InterfaceC04580f4 r29) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 534
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BR.intercept(X.0f4):X.0fM");
            }
        });
        arrayListA0j.add(new InterfaceC04590f5(c0bx) { // from class: X.0BQ
            public final C0BX A00;

            {
                this.A00 = c0bx;
            }

            /* JADX WARN: Code restructure failed: missing block: B:301:0x06b5, code lost:
            
                if (r6.A07 == null) goto L319;
             */
            /* JADX WARN: Code restructure failed: missing block: B:302:0x06b7, code lost:
            
                r3 = r6.A0C;
             */
            /* JADX WARN: Code restructure failed: missing block: B:303:0x06b9, code lost:
            
                monitor-enter(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:304:0x06ba, code lost:
            
                r4 = r6.A07;
             */
            /* JADX WARN: Code restructure failed: missing block: B:305:0x06bc, code lost:
            
                monitor-enter(r4);
             */
            /* JADX WARN: Code restructure failed: missing block: B:306:0x06bd, code lost:
            
                r2 = r4.A0G;
                r1 = Integer.MAX_VALUE;
             */
            /* JADX WARN: Code restructure failed: missing block: B:307:0x06c6, code lost:
            
                if ((r2.A00 & 16) == 0) goto L309;
             */
            /* JADX WARN: Code restructure failed: missing block: B:308:0x06c8, code lost:
            
                r1 = r2.A01[4];
             */
            /* JADX WARN: Code restructure failed: missing block: B:309:0x06cd, code lost:
            
                monitor-exit(r4);
             */
            /* JADX WARN: Code restructure failed: missing block: B:310:0x06ce, code lost:
            
                r6.A00 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:311:0x06d0, code lost:
            
                monitor-exit(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:316:0x06d5, code lost:
            
                r2 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:319:0x06d9, code lost:
            
                r3 = r7.A05;
             */
            /* JADX WARN: Code restructure failed: missing block: B:320:0x06db, code lost:
            
                monitor-enter(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:321:0x06dc, code lost:
            
                r3.A00.remove(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:322:0x06e3, code lost:
            
                monitor-exit(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:323:0x06e4, code lost:
            
                r1 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:324:0x06e5, code lost:
            
                monitor-enter(r7);
             */
            /* JADX WARN: Code restructure failed: missing block: B:326:0x06e8, code lost:
            
                if (r7.A00 != false) goto L328;
             */
            /* JADX WARN: Code restructure failed: missing block: B:327:0x06ea, code lost:
            
                r7.A00 = true;
                kotlin.C04360ec.A06.execute(r7.A03);
             */
            /* JADX WARN: Code restructure failed: missing block: B:328:0x06f4, code lost:
            
                r0.add(r6);
             */
            /* JADX WARN: Code restructure failed: missing block: B:329:0x06fb, code lost:
            
                if (r6.A07 == null) goto L349;
             */
            /* JADX WARN: Code restructure failed: missing block: B:330:0x06fd, code lost:
            
                r2 = r0.iterator();
             */
            /* JADX WARN: Code restructure failed: missing block: B:332:0x0705, code lost:
            
                if (r2.hasNext() == false) goto L520;
             */
            /* JADX WARN: Code restructure failed: missing block: B:333:0x0707, code lost:
            
                r4 = r2.next();
                r3 = r4.A0B;
             */
            /* JADX WARN: Code restructure failed: missing block: B:334:0x0715, code lost:
            
                if (r3.size() >= r4.A00) goto L527;
             */
            /* JADX WARN: Code restructure failed: missing block: B:336:0x0721, code lost:
            
                if (r0.equals(r4.A0D.A02) == false) goto L528;
             */
            /* JADX WARN: Code restructure failed: missing block: B:338:0x0725, code lost:
            
                if (r4.A0A != false) goto L529;
             */
            /* JADX WARN: Code restructure failed: missing block: B:340:0x0729, code lost:
            
                if (r4.A07 == null) goto L530;
             */
            /* JADX WARN: Code restructure failed: missing block: B:342:0x072f, code lost:
            
                if (r4 == r0.A01()) goto L531;
             */
            /* JADX WARN: Code restructure failed: missing block: B:344:0x0735, code lost:
            
                if (r0.A03 != null) goto L477;
             */
            /* JADX WARN: Code restructure failed: missing block: B:346:0x0742, code lost:
            
                if (r0.A02.A0B.size() != 1) goto L478;
             */
            /* JADX WARN: Code restructure failed: missing block: B:347:0x0744, code lost:
            
                r2 = r0.A02.A0B.get(0);
                r1 = kotlin.C04720fb.A00(r0, true, false, false);
                r0.A02 = r4;
                r3.add(r2);
             */
            /* JADX WARN: Code restructure failed: missing block: B:348:0x0759, code lost:
            
                r6 = r0.A02;
             */
            /* JADX WARN: Code restructure failed: missing block: B:349:0x075d, code lost:
            
                monitor-exit(r7);
             */
            /* JADX WARN: Code restructure failed: missing block: B:351:0x075f, code lost:
            
                r1 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:352:0x0761, code lost:
            
                kotlin.C0fT.A06(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:401:0x0809, code lost:
            
                throw kotlin.AnonymousClass000.A0I();
             */
            /* JADX WARN: Code restructure failed: missing block: B:402:0x080a, code lost:
            
                r2 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:405:0x080e, code lost:
            
                r2 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:536:?, code lost:
            
                throw r2;
             */
            /* JADX WARN: Code restructure failed: missing block: B:540:?, code lost:
            
                throw r2;
             */
            /* JADX WARN: Code restructure failed: missing block: B:541:?, code lost:
            
                throw r2;
             */
            /* JADX WARN: Removed duplicated region for block: B:15:0x0051 A[Catch: all -> 0x00fd, DONT_GENERATE, PHI: r6
              0x0051: PHI (r6v6 X.0BP) = (r6v1 X.0BP), (r6v0 X.0BP) binds: [B:30:0x00a0, B:14:0x004f] A[DONT_GENERATE, DONT_INLINE], TryCatch #20 {all -> 0x00fd, blocks: (B:5:0x0037, B:7:0x003b, B:9:0x0041, B:11:0x0047, B:13:0x004d, B:15:0x0051, B:17:0x0054, B:18:0x0062, B:20:0x0068, B:22:0x0078, B:24:0x0084, B:26:0x0088, B:28:0x008e, B:49:0x00e3, B:50:0x00e7, B:29:0x009c, B:31:0x00a2, B:32:0x00a4, B:51:0x00e8, B:52:0x00ee, B:53:0x00ef, B:54:0x00f5, B:55:0x00f6, B:56:0x00fc), top: B:448:0x0037 }] */
            /* JADX WARN: Removed duplicated region for block: B:82:0x01e4  */
            /* JADX WARN: Removed duplicated region for block: B:96:0x0234 A[Catch: IOException -> 0x065b, IOException -> 0x082d, TryCatch #21 {IOException -> 0x065b, blocks: (B:73:0x0153, B:75:0x015f, B:77:0x0168, B:79:0x01da, B:83:0x01e6, B:271:0x0654, B:272:0x065a, B:88:0x01ff, B:89:0x020b, B:91:0x0217, B:210:0x04df, B:212:0x04ec, B:213:0x0505, B:220:0x0537, B:221:0x0538, B:222:0x053a, B:237:0x056f, B:238:0x0570, B:240:0x0579, B:241:0x057e, B:246:0x0599, B:269:0x0649, B:270:0x0650, B:94:0x0224, B:95:0x022c, B:96:0x0234, B:98:0x023d), top: B:449:0x0153, outer: #9 }] */
            @Override // kotlin.InterfaceC04590f5
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.C04660fM intercept(kotlin.InterfaceC04580f4 r48) throws java.lang.Throwable {
                /*
                    Method dump skipped, instructions count: 2100
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BQ.intercept(X.0f4):X.0fM");
            }
        });
        arrayListA0j.addAll(c0bx.A08);
        arrayListA0j.add(new InterfaceC04590f5() { // from class: X.0BN
            /* JADX WARN: Removed duplicated region for block: B:10:0x0036 A[PHI: r8
              0x0036: PHI (r8v4 X.0fL) = (r8v0 X.0fL), (r8v5 X.0fL) binds: [B:7:0x002a, B:9:0x0034] A[DONT_GENERATE, DONT_INLINE]] */
            @Override // kotlin.InterfaceC04590f5
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.C04660fM intercept(kotlin.InterfaceC04580f4 r12) throws java.io.IOException {
                /*
                    r11 = this;
                    X.0BM r12 = (kotlin.C0BM) r12
                    X.0fc r5 = r12.A04
                    X.0fb r3 = r12.A03
                    X.0fJ r9 = r12.A01
                    long r1 = java.lang.System.currentTimeMillis()
                    r5.A9E(r9)
                    java.lang.String r0 = r9.A01
                    boolean r0 = kotlin.C04780fh.A00(r0)
                    r8 = 0
                    if (r0 == 0) goto L49
                    X.0fK r10 = r9.A04
                    if (r10 == 0) goto L49
                    java.lang.String r4 = "Expect"
                    X.0ey r0 = r9.A02
                    java.lang.String r4 = r0.A00(r4)
                    java.lang.String r0 = "100-continue"
                    boolean r0 = r0.equalsIgnoreCase(r4)
                    if (r0 == 0) goto L36
                    r5.A2R()
                    r0 = 1
                    X.0fL r8 = r5.A6t(r0)
                    if (r8 != 0) goto L49
                L36:
                    long r6 = r10.A01()
                    X.0gr r4 = r5.A1x(r9, r6)
                    X.06N r0 = new X.06N
                    r0.<init>(r4)
                    r10.A03(r0)
                    r0.close()
                L49:
                    r5.finishRequest()
                    if (r8 != 0) goto L53
                    r0 = 0
                    X.0fL r8 = r5.A6t(r0)
                L53:
                    r8.A07 = r9
                    X.0BP r0 = r3.A01()
                    X.0eu r0 = r0.A05
                    r8.A04 = r0
                    r8.A02 = r1
                    long r0 = java.lang.System.currentTimeMillis()
                    r8.A01 = r0
                    X.0fM r0 = r8.A00()
                    int r6 = r0.A01
                    X.0fL r1 = new X.0fL
                    r1.<init>(r0)
                    X.0fN r0 = r5.A62(r0)
                    r1.A0B = r0
                    X.0fM r7 = r1.A00()
                    X.0fJ r0 = r7.A07
                    java.lang.String r2 = "Connection"
                    X.0ey r0 = r0.A02
                    java.lang.String r0 = r0.A00(r2)
                    java.lang.String r1 = "close"
                    boolean r0 = r1.equalsIgnoreCase(r0)
                    if (r0 != 0) goto L96
                    java.lang.String r0 = r7.A00(r2)
                    boolean r0 = r1.equalsIgnoreCase(r0)
                    if (r0 == 0) goto L99
                L96:
                    r3.A02()
                L99:
                    r0 = 204(0xcc, float:2.86E-43)
                    if (r6 == r0) goto La1
                    r0 = 205(0xcd, float:2.87E-43)
                    if (r6 != r0) goto Lcc
                La1:
                    X.0fN r5 = r7.A0B
                    long r3 = r5.A00()
                    r1 = 0
                    int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                    if (r0 <= 0) goto Lcc
                    java.lang.String r0 = "HTTP "
                    java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0f(r0)
                    r2.append(r6)
                    java.lang.String r0 = " had non-zero Content-Length: "
                    r2.append(r0)
                    long r0 = r5.A00()
                    r2.append(r0)
                    java.lang.String r1 = r2.toString()
                    java.net.ProtocolException r0 = new java.net.ProtocolException
                    r0.<init>(r1)
                    throw r0
                Lcc:
                    return r7
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0BN.intercept(X.0f4):X.0fM");
            }
        });
        C0fJ c0fJ = this.A02;
        return new C0BM(arrayListA0j, c0fJ, null, null, null, 0).A6N(c0fJ);
    }
}
