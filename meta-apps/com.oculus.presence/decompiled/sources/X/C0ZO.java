package X;

import androidx.core.app.NotificationCompat;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import okio.GzipSource;
import okio.RealBufferedSource;

/* renamed from: X.0ZO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZO extends AbstractRunnableC00840pa {
    public static final String __redex_internal_original_name = "RealCall$AsyncCall";
    public final C0q5 A00;
    public final /* synthetic */ C0ZN A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0ZO(C0q5 c0q5, C0ZN c0zn) {
        super("OkHttp %s", c0zn.A00());
        this.A01 = c0zn;
        this.A00 = c0q5;
    }

    @Override // X.AbstractRunnableC00840pa
    public final void A00() {
        C0ZN c0zn;
        try {
            try {
                c0zn = this.A01;
                ArrayList A0v = AnonymousClass000.A0v();
                final C0ZP c0zp = c0zn.A01;
                A0v.addAll(c0zp.A05);
                A0v.add(c0zn.A03);
                final C0pw c0pw = c0zp.A0F;
                A0v.add(new InterfaceC00920pm(c0pw) { // from class: X.0ZG
                    public final C0pw A00;

                    @Override // X.InterfaceC00920pm
                    public final C0pe A3X(C0ZE c0ze) {
                        C00890ph c00890ph = c0ze.A01;
                        C00930pn c00930pn = c00890ph.A03;
                        String str = c00890ph.A01;
                        AbstractC00880pg abstractC00880pg = c00890ph.A04;
                        Object obj = c00890ph.A00;
                        C0pq c0pq = c00890ph.A02;
                        C00950pr A01 = c0pq.A01();
                        if (abstractC00880pg != null) {
                            C00910pl A012 = abstractC00880pg.A01();
                            if (A012 != null) {
                                C00950pr.A01("Content-Type", A012.A01, A01);
                            }
                            long A00 = abstractC00880pg.A00();
                            if (A00 != -1) {
                                C00950pr.A01("Content-Length", Long.toString(A00), A01);
                                A01.A02("Transfer-Encoding");
                            } else {
                                C00950pr.A01("Transfer-Encoding", "chunked", A01);
                                A01.A02("Content-Length");
                            }
                        }
                        boolean z = false;
                        if (c0pq.A00("Host") == null) {
                            C00950pr.A01("Host", C0pY.A03(c00930pn, false), A01);
                        }
                        if (c0pq.A00("Connection") == null) {
                            C00950pr.A01("Connection", "Keep-Alive", A01);
                        }
                        if (c0pq.A00("Accept-Encoding") == null && c0pq.A00("Range") == null) {
                            z = true;
                            C00950pr.A01("Accept-Encoding", "gzip", A01);
                        }
                        C0pw c0pw2 = this.A00;
                        List emptyList = Collections.emptyList();
                        if (!emptyList.isEmpty()) {
                            StringBuilder A0z = AnonymousClass001.A0z();
                            int size = emptyList.size();
                            for (int i = 0; i < size; i++) {
                                if (i > 0) {
                                    A0z.append("; ");
                                }
                                C00980px c00980px = (C00980px) emptyList.get(i);
                                A0z.append(c00980px.A02);
                                A0z.append('=');
                                A0z.append(c00980px.A04);
                            }
                            C00950pr.A01("Cookie", A0z.toString(), A01);
                        }
                        if (c0pq.A00("User-Agent") == null) {
                            C00950pr.A01("User-Agent", "okhttp/3.6.0", A01);
                        }
                        C0pe A002 = c0ze.A00(new C00890ph(obj, str, A01, c00930pn, abstractC00880pg), c0ze.A02, c0ze.A03, c0ze.A04);
                        C0pq c0pq2 = A002.A06;
                        C00770pG.A01(c0pw2, c0pq2, c00930pn);
                        C00870pf c00870pf = new C00870pf(A002);
                        c00870pf.A07 = c00890ph;
                        if (z) {
                            String A003 = c0pq2.A00("Content-Encoding");
                            if (A003 == null) {
                                A003 = null;
                            }
                            if ("gzip".equalsIgnoreCase(A003) && C00770pG.A02(A002)) {
                                GzipSource gzipSource = new GzipSource(A002.A0B.A02());
                                C00950pr A013 = c0pq2.A01();
                                A013.A02("Content-Encoding");
                                A013.A02("Content-Length");
                                C0pq c0pq3 = new C0pq(A013);
                                c00870pf.A05 = c0pq3.A01();
                                c00870pf.A0B = new C0ZD(c0pq3, new RealBufferedSource(gzipSource));
                            }
                        }
                        return c00870pf.A00();
                    }

                    {
                        this.A00 = c0pw;
                    }
                });
                A0v.add(new InterfaceC00920pm() { // from class: X.0ZJ
                    /* JADX WARN: Removed duplicated region for block: B:14:0x0053  */
                    @Override // X.InterfaceC00920pm
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final X.C0pe A3X(X.C0ZE r29) {
                        /*
                            Method dump skipped, instructions count: 533
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C0ZJ.A3X(X.0ZE):X.0pe");
                    }
                });
                A0v.add(new InterfaceC00920pm(c0zp) { // from class: X.0ZI
                    public final C0ZP A00;

                    {
                        this.A00 = c0zp;
                    }

                    /* JADX WARN: Can't wrap try/catch for region: R(13:(3:462|463|(4:465|(5:467|(3:482|483|484)|469|470|(2:472|(1:474)(1:475))(2:476|(1:481)(10:480|136|137|138|140|141|(2:143|(15:145|146|(2:147|(2:149|(3:152|153|154)(1:151))(2:440|441))|155|(1:157)(1:439)|158|(1:160)(1:438)|(2:162|(2:163|(1:173)(2:165|(4:168|169|170|(1:172)(0))(1:167))))(0)|174|(1:176)|(1:178)|179|(1:181)|182|(2:184|(9:186|187|188|(5:190|191|(1:193)(1:428)|194|(2:196|(3:422|423|424)(2:198|(6:(1:201)|202|(2:204|(2:206|(2:208|(2:210|(3:212|213|214)))))(1:397)|215|216|(7:218|406|228|439|251|(1:253)|254)(1:396))(14:398|399|(1:401)|402|(2:404|(3:407|408|409)(1:406))|410|411|(2:414|412)|415|416|(1:418)|419|420|421)))(3:425|426|427))|429|191|(0)(0)|194|(0)(0))(3:432|433|434))(3:435|436|437))(1:442))|443|444|445)))(1:488)|346|395))|134|(2:460|461)|136|137|138|140|141|(0)|443|444|445|374) */
                    /* JADX WARN: Can't wrap try/catch for region: R(9:(3:462|463|(4:465|(5:467|(3:482|483|484)|469|470|(2:472|(1:474)(1:475))(2:476|(1:481)(10:480|136|137|138|140|141|(2:143|(15:145|146|(2:147|(2:149|(3:152|153|154)(1:151))(2:440|441))|155|(1:157)(1:439)|158|(1:160)(1:438)|(2:162|(2:163|(1:173)(2:165|(4:168|169|170|(1:172)(0))(1:167))))(0)|174|(1:176)|(1:178)|179|(1:181)|182|(2:184|(9:186|187|188|(5:190|191|(1:193)(1:428)|194|(2:196|(3:422|423|424)(2:198|(6:(1:201)|202|(2:204|(2:206|(2:208|(2:210|(3:212|213|214)))))(1:397)|215|216|(7:218|406|228|439|251|(1:253)|254)(1:396))(14:398|399|(1:401)|402|(2:404|(3:407|408|409)(1:406))|410|411|(2:414|412)|415|416|(1:418)|419|420|421)))(3:425|426|427))|429|191|(0)(0)|194|(0)(0))(3:432|433|434))(3:435|436|437))(1:442))|443|444|445)))(1:488)|346|395))|137|138|140|141|(0)|443|444|445) */
                    /* JADX WARN: Code restructure failed: missing block: B:103:0x0084, code lost:
                    
                        if (r0.A02 != null) goto L440;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:104:0x0086, code lost:
                    
                        r0.A02 = r2;
                        r3.add(new X.C0pL(r0.A05, r0));
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:256:0x0641, code lost:
                    
                        if (r6.A07 == null) goto L294;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:257:0x0643, code lost:
                    
                        r4 = r6.A0C;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:258:0x0645, code lost:
                    
                        monitor-enter(r4);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:260:0x0646, code lost:
                    
                        r3 = r6.A07;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:261:0x0648, code lost:
                    
                        monitor-enter(r3);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:263:0x0649, code lost:
                    
                        r2 = r3.A0G;
                        r1 = kotlin.jvm.internal.IntCompanionObject.MAX_VALUE;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:264:0x0652, code lost:
                    
                        if ((r2.A00 & 16) == 0) goto L284;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:265:0x0654, code lost:
                    
                        r1 = r2.A01[4];
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:266:0x0659, code lost:
                    
                        monitor-exit(r3);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:267:0x065a, code lost:
                    
                        r6.A00 = r1;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:268:0x065c, code lost:
                    
                        monitor-exit(r4);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:275:0x0661, code lost:
                    
                        r2 = move-exception;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:278:?, code lost:
                    
                        throw r2;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:279:0x0665, code lost:
                    
                        r3 = r7.A05;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:280:0x0667, code lost:
                    
                        monitor-enter(r3);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:282:0x0668, code lost:
                    
                        r3.A00.remove(r0);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:283:0x066f, code lost:
                    
                        monitor-exit(r3);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:284:0x0670, code lost:
                    
                        r1 = null;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:285:0x0671, code lost:
                    
                        monitor-enter(r7);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:288:0x0674, code lost:
                    
                        if (r7.A00 != false) goto L303;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:289:0x0676, code lost:
                    
                        r7.A00 = true;
                        X.C0q0.A06.execute(r7.A03);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:290:0x0680, code lost:
                    
                        r0.add(r6);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:291:0x0687, code lost:
                    
                        if (r6.A07 == null) goto L324;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:292:0x0689, code lost:
                    
                        r2 = r0.iterator();
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:294:0x0691, code lost:
                    
                        if (r2.hasNext() == false) goto L488;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:295:0x0693, code lost:
                    
                        r4 = (X.C0ZH) r2.next();
                        r3 = r4.A0B;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:296:0x06a1, code lost:
                    
                        if (r3.size() >= r4.A00) goto L494;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:299:0x06ad, code lost:
                    
                        if (r0.equals(r4.A0D.A02) == false) goto L495;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:302:0x06b1, code lost:
                    
                        if (r4.A0A != false) goto L496;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:305:0x06b5, code lost:
                    
                        if (r4.A07 == null) goto L497;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:308:0x06bb, code lost:
                    
                        if (r4 == r0.A01()) goto L498;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:311:0x06c1, code lost:
                    
                        if (r0.A03 != null) goto L443;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:313:0x06ce, code lost:
                    
                        if (r0.A02.A0B.size() != 1) goto L444;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:314:0x06d0, code lost:
                    
                        r2 = r0.A02.A0B.get(0);
                        r1 = X.C00810pK.A00(r0, true, false, false);
                        r0.A02 = r4;
                        r3.add(r2);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:315:0x06e5, code lost:
                    
                        r6 = r0.A02;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:318:0x0796, code lost:
                    
                        throw new java.lang.IllegalStateException();
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:328:0x06eb, code lost:
                    
                        r1 = null;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:329:0x06e9, code lost:
                    
                        monitor-exit(r7);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:331:0x06ed, code lost:
                    
                        X.C0pY.A06(r1);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:332:0x0797, code lost:
                    
                        r2 = move-exception;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:335:?, code lost:
                    
                        throw r2;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:337:0x079b, code lost:
                    
                        r2 = move-exception;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:340:?, code lost:
                    
                        throw r2;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:446:0x05b5, code lost:
                    
                        r1 = e;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:449:0x05be, code lost:
                    
                        if (X.C0pY.A07(r1) != false) goto L238;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:451:0x05c5, code lost:
                    
                        throw new java.io.IOException(r1);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:452:0x05c6, code lost:
                    
                        throw r1;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:453:0x05cb, code lost:
                    
                        r9 = th;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:454:0x05cc, code lost:
                    
                        if (r22 != null) goto L245;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:455:0x05ce, code lost:
                    
                        X.C0oo.A00.A07(r22);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:456:0x05d5, code lost:
                    
                        X.C0pY.A06(r22);
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:457:0x05c7, code lost:
                    
                        r9 = th;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:458:0x05c8, code lost:
                    
                        r22 = null;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:485:0x01d5, code lost:
                    
                        if (r0 == (-1)) goto L73;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:494:0x00cd, code lost:
                    
                        throw new java.lang.IllegalStateException();
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:502:0x00e4, code lost:
                    
                        throw new java.lang.IllegalStateException();
                     */
                    /* JADX WARN: Removed duplicated region for block: B:143:0x0255 A[Catch: AssertionError -> 0x05b5, all -> 0x05cb, TryCatch #22 {AssertionError -> 0x05b5, all -> 0x05cb, blocks: (B:141:0x024f, B:143:0x0255, B:147:0x0269, B:149:0x026f, B:155:0x0288, B:157:0x028c, B:158:0x0296, B:160:0x029a, B:162:0x02b0, B:165:0x02be, B:172:0x02cd, B:167:0x02c7, B:174:0x02da, B:176:0x02eb, B:178:0x02f2, B:179:0x02f7, B:181:0x02fb, B:182:0x0304, B:184:0x0311, B:186:0x031b, B:188:0x031f, B:190:0x0325, B:191:0x032e, B:193:0x0334, B:194:0x0338, B:196:0x0349, B:423:0x035d, B:424:0x0366, B:198:0x036c, B:201:0x0374, B:202:0x037c, B:204:0x039c, B:206:0x03a6, B:208:0x03b0, B:210:0x03ba, B:213:0x03c4, B:214:0x03d2, B:215:0x03d5, B:397:0x03d3, B:399:0x049b, B:401:0x049f, B:402:0x04a3, B:404:0x04ab, B:408:0x04b4, B:409:0x04bd, B:406:0x04be, B:411:0x04c1, B:414:0x04d5, B:416:0x04f8, B:418:0x050b, B:420:0x0517, B:421:0x0520, B:426:0x0521, B:427:0x057c, B:428:0x0367, B:429:0x032a, B:433:0x057d, B:434:0x0583, B:436:0x0584, B:437:0x058a, B:438:0x02aa, B:439:0x02a5, B:151:0x0280, B:444:0x058b, B:445:0x05b4), top: B:140:0x024f }] */
                    /* JADX WARN: Removed duplicated region for block: B:193:0x0334 A[Catch: AssertionError -> 0x05b5, all -> 0x05cb, TryCatch #22 {AssertionError -> 0x05b5, all -> 0x05cb, blocks: (B:141:0x024f, B:143:0x0255, B:147:0x0269, B:149:0x026f, B:155:0x0288, B:157:0x028c, B:158:0x0296, B:160:0x029a, B:162:0x02b0, B:165:0x02be, B:172:0x02cd, B:167:0x02c7, B:174:0x02da, B:176:0x02eb, B:178:0x02f2, B:179:0x02f7, B:181:0x02fb, B:182:0x0304, B:184:0x0311, B:186:0x031b, B:188:0x031f, B:190:0x0325, B:191:0x032e, B:193:0x0334, B:194:0x0338, B:196:0x0349, B:423:0x035d, B:424:0x0366, B:198:0x036c, B:201:0x0374, B:202:0x037c, B:204:0x039c, B:206:0x03a6, B:208:0x03b0, B:210:0x03ba, B:213:0x03c4, B:214:0x03d2, B:215:0x03d5, B:397:0x03d3, B:399:0x049b, B:401:0x049f, B:402:0x04a3, B:404:0x04ab, B:408:0x04b4, B:409:0x04bd, B:406:0x04be, B:411:0x04c1, B:414:0x04d5, B:416:0x04f8, B:418:0x050b, B:420:0x0517, B:421:0x0520, B:426:0x0521, B:427:0x057c, B:428:0x0367, B:429:0x032a, B:433:0x057d, B:434:0x0583, B:436:0x0584, B:437:0x058a, B:438:0x02aa, B:439:0x02a5, B:151:0x0280, B:444:0x058b, B:445:0x05b4), top: B:140:0x024f }] */
                    /* JADX WARN: Removed duplicated region for block: B:196:0x0349 A[Catch: AssertionError -> 0x05b5, all -> 0x05cb, TryCatch #22 {AssertionError -> 0x05b5, all -> 0x05cb, blocks: (B:141:0x024f, B:143:0x0255, B:147:0x0269, B:149:0x026f, B:155:0x0288, B:157:0x028c, B:158:0x0296, B:160:0x029a, B:162:0x02b0, B:165:0x02be, B:172:0x02cd, B:167:0x02c7, B:174:0x02da, B:176:0x02eb, B:178:0x02f2, B:179:0x02f7, B:181:0x02fb, B:182:0x0304, B:184:0x0311, B:186:0x031b, B:188:0x031f, B:190:0x0325, B:191:0x032e, B:193:0x0334, B:194:0x0338, B:196:0x0349, B:423:0x035d, B:424:0x0366, B:198:0x036c, B:201:0x0374, B:202:0x037c, B:204:0x039c, B:206:0x03a6, B:208:0x03b0, B:210:0x03ba, B:213:0x03c4, B:214:0x03d2, B:215:0x03d5, B:397:0x03d3, B:399:0x049b, B:401:0x049f, B:402:0x04a3, B:404:0x04ab, B:408:0x04b4, B:409:0x04bd, B:406:0x04be, B:411:0x04c1, B:414:0x04d5, B:416:0x04f8, B:418:0x050b, B:420:0x0517, B:421:0x0520, B:426:0x0521, B:427:0x057c, B:428:0x0367, B:429:0x032a, B:433:0x057d, B:434:0x0583, B:436:0x0584, B:437:0x058a, B:438:0x02aa, B:439:0x02a5, B:151:0x0280, B:444:0x058b, B:445:0x05b4), top: B:140:0x024f }] */
                    /* JADX WARN: Removed duplicated region for block: B:425:0x0521 A[SYNTHETIC] */
                    /* JADX WARN: Removed duplicated region for block: B:428:0x0367 A[Catch: AssertionError -> 0x05b5, all -> 0x05cb, TryCatch #22 {AssertionError -> 0x05b5, all -> 0x05cb, blocks: (B:141:0x024f, B:143:0x0255, B:147:0x0269, B:149:0x026f, B:155:0x0288, B:157:0x028c, B:158:0x0296, B:160:0x029a, B:162:0x02b0, B:165:0x02be, B:172:0x02cd, B:167:0x02c7, B:174:0x02da, B:176:0x02eb, B:178:0x02f2, B:179:0x02f7, B:181:0x02fb, B:182:0x0304, B:184:0x0311, B:186:0x031b, B:188:0x031f, B:190:0x0325, B:191:0x032e, B:193:0x0334, B:194:0x0338, B:196:0x0349, B:423:0x035d, B:424:0x0366, B:198:0x036c, B:201:0x0374, B:202:0x037c, B:204:0x039c, B:206:0x03a6, B:208:0x03b0, B:210:0x03ba, B:213:0x03c4, B:214:0x03d2, B:215:0x03d5, B:397:0x03d3, B:399:0x049b, B:401:0x049f, B:402:0x04a3, B:404:0x04ab, B:408:0x04b4, B:409:0x04bd, B:406:0x04be, B:411:0x04c1, B:414:0x04d5, B:416:0x04f8, B:418:0x050b, B:420:0x0517, B:421:0x0520, B:426:0x0521, B:427:0x057c, B:428:0x0367, B:429:0x032a, B:433:0x057d, B:434:0x0583, B:436:0x0584, B:437:0x058a, B:438:0x02aa, B:439:0x02a5, B:151:0x0280, B:444:0x058b, B:445:0x05b4), top: B:140:0x024f }] */
                    @Override // X.InterfaceC00920pm
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final X.C0pe A3X(X.C0ZE r42) {
                        /*
                            Method dump skipped, instructions count: 1985
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C0ZI.A3X(X.0ZE):X.0pe");
                    }
                });
                A0v.addAll(c0zp.A06);
                A0v.add(new InterfaceC00920pm() { // from class: X.0ZF
                    /* JADX WARN: Code restructure failed: missing block: B:19:0x0098, code lost:
                    
                        if ("close".equalsIgnoreCase(r0) != false) goto L21;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:8:0x0032, code lost:
                    
                        if (r8 == null) goto L10;
                     */
                    @Override // X.InterfaceC00920pm
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final X.C0pe A3X(X.C0ZE r12) {
                        /*
                            r11 = this;
                            X.0pJ r5 = r12.A04
                            X.0pK r4 = r12.A03
                            X.0ph r9 = r12.A01
                            long r1 = java.lang.System.currentTimeMillis()
                            r5.A74(r9)
                            java.lang.String r0 = r9.A01
                            boolean r0 = X.C0pF.A00(r0)
                            r8 = 0
                            if (r0 == 0) goto L47
                            X.0pg r10 = r9.A04
                            if (r10 == 0) goto L47
                            java.lang.String r3 = "Expect"
                            X.0pq r0 = r9.A02
                            java.lang.String r3 = r0.A00(r3)
                            java.lang.String r0 = "100-continue"
                            boolean r0 = r0.equalsIgnoreCase(r3)
                            if (r0 == 0) goto L34
                            r5.A23()
                            r0 = 1
                            X.0pf r8 = r5.A5A(r0)
                            if (r8 != 0) goto L47
                        L34:
                            long r6 = r10.A00()
                            okio.Sink r3 = r5.A1c(r9, r6)
                            okio.RealBufferedSink r0 = new okio.RealBufferedSink
                            r0.<init>(r3)
                            r10.A02(r0)
                            r0.close()
                        L47:
                            r5.A21()
                            if (r8 != 0) goto L51
                            r0 = 0
                            X.0pf r8 = r5.A5A(r0)
                        L51:
                            r8.A07 = r9
                            X.0ZH r0 = r4.A01()
                            X.0ps r0 = r0.A05
                            r8.A04 = r0
                            r8.A02 = r1
                            long r0 = java.lang.System.currentTimeMillis()
                            r8.A01 = r0
                            X.0pe r0 = r8.A00()
                            int r6 = r0.A02
                            X.0pf r1 = new X.0pf
                            r1.<init>(r0)
                            X.0pd r0 = r5.A4q(r0)
                            r1.A0B = r0
                            X.0pe r7 = r1.A00()
                            X.0ph r0 = r7.A07
                            java.lang.String r3 = "Connection"
                            X.0pq r0 = r0.A02
                            java.lang.String r0 = r0.A00(r3)
                            java.lang.String r2 = "close"
                            boolean r0 = r2.equalsIgnoreCase(r0)
                            if (r0 != 0) goto L9a
                            r1 = 0
                            X.0pq r0 = r7.A06
                            java.lang.String r0 = r0.A00(r3)
                            if (r0 != 0) goto L94
                            r0 = r1
                        L94:
                            boolean r0 = r2.equalsIgnoreCase(r0)
                            if (r0 == 0) goto L9d
                        L9a:
                            r4.A02()
                        L9d:
                            r0 = 204(0xcc, float:2.86E-43)
                            if (r6 == r0) goto La5
                            r0 = 205(0xcd, float:2.87E-43)
                            if (r6 != r0) goto Ld0
                        La5:
                            X.0pd r5 = r7.A0B
                            long r3 = r5.A00()
                            r1 = 0
                            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                            if (r0 <= 0) goto Ld0
                            java.lang.String r0 = "HTTP "
                            java.lang.StringBuilder r2 = X.AnonymousClass000.A0o(r0)
                            r2.append(r6)
                            java.lang.String r0 = " had non-zero Content-Length: "
                            r2.append(r0)
                            long r0 = r5.A00()
                            r2.append(r0)
                            java.lang.String r1 = r2.toString()
                            java.net.ProtocolException r0 = new java.net.ProtocolException
                            r0.<init>(r1)
                            throw r0
                        Ld0:
                            return r7
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C0ZF.A3X(X.0ZE):X.0pe");
                    }
                });
                C00890ph c00890ph = c0zn.A02;
                C0ZE c0ze = new C0ZE(A0v, c00890ph, null, null, null, 0);
                try {
                    this.A00.A4V(c0zn, c0ze.A00(c00890ph, c0ze.A02, c0ze.A03, c0ze.A04));
                } catch (IOException e) {
                    C0oo.A00.A04(AnonymousClass000.A0k(C00170Hu.A0D("", NotificationCompat.CATEGORY_CALL, " to ", c0zn.A00()), AnonymousClass000.A0n("Callback failure for ")), e, 4);
                }
            } catch (IOException e2) {
                C0q5 c0q5 = this.A00;
                c0zn = this.A01;
                c0q5.A47(e2, c0zn);
            }
            c0zn.A01.A0G.A02(this);
        } catch (Throwable th) {
            this.A01.A01.A0G.A02(this);
            throw th;
        }
    }
}
