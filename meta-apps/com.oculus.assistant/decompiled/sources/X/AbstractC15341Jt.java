package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Jt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15341Jt implements C1KN {
    public int A00;
    public C1JZ A02;
    public C15281Jm A03;
    public C1K9 A07;
    public C1KB A06 = new C1KB(this);
    public int A01 = 0;
    public boolean A09 = false;
    public C15381Jx A05 = new C15381Jx(this);
    public C15381Jx A04 = new C15381Jx(this);
    public Integer A08 = AnonymousClass001.A00;

    public static int A01(C15381Jx c15381Jx) {
        return ((C15381Jx) c15381Jx.A08.get(0)).A04;
    }

    public static void A06(C15381Jx c15381Jx, C15381Jx c15381Jx2, C15381Jx c15381Jx3) {
        C15381Jx c15381Jx4 = (C15381Jx) c15381Jx.A08.get(0);
        C15381Jx c15381Jx5 = (C15381Jx) c15381Jx2.A08.get(0);
        int i = c15381Jx4.A04 + c15381Jx.A03;
        int i2 = c15381Jx5.A04 + c15381Jx2.A03;
        c15381Jx.A02(i);
        c15381Jx2.A02(i2);
        c15381Jx3.A02(i2 - i);
    }

    public static final C15381Jx A02(C15391Jy c15391Jy) {
        C15391Jy c15391Jy2 = c15391Jy.A04;
        if (c15391Jy2 != null) {
            C15281Jm c15281Jm = c15391Jy2.A08;
            switch (c15391Jy2.A07.ordinal()) {
                case 1:
                    return c15281Jm.A0k.A05;
                case 2:
                    return c15281Jm.A0l.A05;
                case 3:
                    return c15281Jm.A0k.A04;
                case 4:
                    return c15281Jm.A0l.A04;
                case 5:
                    return c15281Jm.A0l.A00;
            }
        }
        return null;
    }

    public static final C15381Jx A03(C15391Jy c15391Jy, int i) {
        C15391Jy c15391Jy2 = c15391Jy.A04;
        if (c15391Jy2 != null) {
            C15281Jm c15281Jm = c15391Jy2.A08;
            AbstractC15341Jt abstractC15341Jt = i == 0 ? c15281Jm.A0k : c15281Jm.A0l;
            switch (c15391Jy2.A07.ordinal()) {
                case 1:
                case 2:
                    return abstractC15341Jt.A05;
                case 3:
                case 4:
                    return abstractC15341Jt.A04;
            }
        }
        return null;
    }

    public static final void A05(C15381Jx c15381Jx, C15381Jx c15381Jx2, int i) {
        c15381Jx.A08.add(c15381Jx2);
        c15381Jx.A03 = i;
        C15381Jx.A00(c15381Jx2, c15381Jx);
    }

    private final int A08(int i, int i2) {
        int i3;
        int i4;
        C15281Jm c15281Jm = this.A03;
        if (i2 == 0) {
            i3 = c15281Jm.A0J;
            i4 = c15281Jm.A0L;
        } else {
            i3 = c15281Jm.A0I;
            i4 = c15281Jm.A0K;
        }
        int max = Math.max(i4, i);
        if (i3 > 0) {
            max = Math.min(i3, i);
        }
        return max != i ? max : i;
    }

    private final void A0E(C15381Jx c15381Jx, C15381Jx c15381Jx2, C1KB c1kb, int i) {
        List list = c15381Jx.A08;
        list.add(c15381Jx2);
        list.add(this.A06);
        c15381Jx.A00 = i;
        c15381Jx.A01 = c1kb;
        C15381Jx.A00(c15381Jx2, c15381Jx);
        C15381Jx.A00(c1kb, c15381Jx);
    }

    public final long A09() {
        if (!(this instanceof C15321Jr)) {
            if (this.A06.A0B) {
                return r1.A04;
            }
            return 0L;
        }
        ArrayList arrayList = ((C15321Jr) this).A01;
        int size = arrayList.size();
        long j = 0;
        for (int i = 0; i < size; i++) {
            j = j + r4.A05.A03 + ((AbstractC15341Jt) arrayList.get(i)).A09() + r4.A04.A03;
        }
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x01ff  */
    /* JADX WARN: Removed duplicated region for block: B:104:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0244  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0251  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:404:0x0699  */
    /* JADX WARN: Removed duplicated region for block: B:41:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x01ee  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A() {
        /*
            Method dump skipped, instructions count: 2037
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC15341Jt.A0A():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x004e, code lost:
    
        if (r2 == 1) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B() {
        /*
            r4 = this;
            boolean r0 = r4 instanceof X.C1Jq
            if (r0 == 0) goto L11
            X.1Jx r1 = r4.A05
            boolean r0 = r1.A0B
            if (r0 == 0) goto L10
            X.1Jm r3 = r4.A03
        Lc:
            int r0 = r1.A04
        Le:
            r3.A0W = r0
        L10:
            return
        L11:
            boolean r0 = r4 instanceof X.C15311Jp
            if (r0 == 0) goto L22
            X.1Jx r2 = r4.A05
            boolean r0 = r2.A0B
            if (r0 == 0) goto L10
            X.1Jm r1 = r4.A03
            int r0 = r2.A04
            r1.A0V = r0
            return
        L22:
            boolean r0 = r4 instanceof X.C1K0
            if (r0 == 0) goto L3e
            X.1Jm r3 = r4.A03
            boolean r0 = r3 instanceof X.C15361Jv
            if (r0 == 0) goto L10
            r0 = r3
            X.1Jv r0 = (X.C15361Jv) r0
            int r1 = r0.A00
            if (r1 == 0) goto L39
            r0 = 1
            if (r1 == r0) goto L39
            X.1Jx r1 = r4.A05
            goto Lc
        L39:
            X.1Jx r0 = r4.A05
            int r0 = r0.A04
            goto L50
        L3e:
            boolean r0 = r4 instanceof X.C1K3
            if (r0 == 0) goto L53
            X.1Jm r3 = r4.A03
            r0 = r3
            X.1Jw r0 = (X.C15371Jw) r0
            int r2 = r0.A01
            r1 = 1
            X.1Jx r0 = r4.A05
            int r0 = r0.A04
            if (r2 != r1) goto Le
        L50:
            r3.A0V = r0
            return
        L53:
            X.1Jr r4 = (X.C15321Jr) r4
            r2 = 0
        L56:
            java.util.ArrayList r1 = r4.A01
            int r0 = r1.size()
            if (r2 >= r0) goto L10
            java.lang.Object r0 = r1.get(r2)
            X.1Jt r0 = (X.AbstractC15341Jt) r0
            r0.A0B()
            int r2 = r2 + 1
            goto L56
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC15341Jt.A0B():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v3, types: [X.1Jt] */
    /* JADX WARN: Type inference failed for: r1v5 */
    /* JADX WARN: Type inference failed for: r1v6 */
    public final void A0C() {
        C15381Jx c15381Jx;
        ?? r1;
        if (this instanceof C1Jq) {
            C1Jq c1Jq = (C1Jq) this;
            c1Jq.A07 = null;
            c1Jq.A05.A01();
            c1Jq.A04.A01();
            c15381Jx = c1Jq.A00;
            r1 = c1Jq;
        } else {
            if (!(this instanceof C15311Jp)) {
                if (this instanceof C1K0) {
                    this.A07 = null;
                } else if (!(this instanceof C1K3)) {
                    C15321Jr c15321Jr = (C15321Jr) this;
                    c15321Jr.A07 = null;
                    Iterator it = c15321Jr.A01.iterator();
                    while (it.hasNext()) {
                        ((AbstractC15341Jt) it.next()).A0C();
                    }
                    return;
                }
                this.A05.A01();
                return;
            }
            this.A07 = null;
            this.A05.A01();
            c15381Jx = this.A04;
            this = this;
        }
        c15381Jx.A01();
        r1.A06.A01();
        r1.A09 = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0047 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0F() {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.C1Jq
            if (r0 == 0) goto L12
            X.1JZ r1 = r5.A02
            X.1JZ r0 = X.C1JZ.MATCH_CONSTRAINT
            r4 = 1
            if (r1 != r0) goto L11
            X.1Jm r0 = r5.A03
            int r0 = r0.A0G
        Lf:
            if (r0 != 0) goto L47
        L11:
            return r4
        L12:
            boolean r0 = r5 instanceof X.C15311Jp
            if (r0 == 0) goto L22
            X.1JZ r1 = r5.A02
            X.1JZ r0 = X.C1JZ.MATCH_CONSTRAINT
            r4 = 1
            if (r1 != r0) goto L11
            X.1Jm r0 = r5.A03
            int r0 = r0.A0H
            goto Lf
        L22:
            boolean r0 = r5 instanceof X.C1K0
            if (r0 != 0) goto L47
            boolean r0 = r5 instanceof X.C1K3
            if (r0 != 0) goto L47
            X.1Jr r5 = (X.C15321Jr) r5
            java.util.ArrayList r3 = r5.A01
            int r2 = r3.size()
            r4 = 0
            r1 = 0
        L34:
            if (r1 >= r2) goto L45
            java.lang.Object r0 = r3.get(r1)
            X.1Jt r0 = (X.AbstractC15341Jt) r0
            boolean r0 = r0.A0F()
            if (r0 == 0) goto L11
            int r1 = r1 + 1
            goto L34
        L45:
            r4 = 1
            return r4
        L47:
            r4 = 0
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC15341Jt.A0F():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:177:0x028d, code lost:
    
        if (r10 != false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x02d5, code lost:
    
        if (r11 != false) goto L153;
     */
    /* JADX WARN: Code restructure failed: missing block: B:331:0x0537, code lost:
    
        if (r22 == false) goto L287;
     */
    /* JADX WARN: Code restructure failed: missing block: B:332:0x0539, code lost:
    
        r20 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:334:0x053d, code lost:
    
        if (r1 <= r13) goto L292;
     */
    /* JADX WARN: Code restructure failed: missing block: B:335:0x053f, code lost:
    
        r0 = (int) (((r1 - r13) / 2.0f) + 0.5f);
     */
    /* JADX WARN: Code restructure failed: missing block: B:336:0x0547, code lost:
    
        if (r22 == false) goto L321;
     */
    /* JADX WARN: Code restructure failed: missing block: B:337:0x0549, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:338:0x05d8, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:339:0x054b, code lost:
    
        if (r4 <= 0) goto L339;
     */
    /* JADX WARN: Code restructure failed: missing block: B:340:0x054d, code lost:
    
        r0 = r13 - r1;
        r0 = (int) ((r0 / r4) + 0.5f);
        r2 = 0;
        r16 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:341:0x055c, code lost:
    
        if (r2 >= r11) goto L513;
     */
    /* JADX WARN: Code restructure failed: missing block: B:342:0x055e, code lost:
    
        r0 = (X.AbstractC15341Jt) r12.get(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:343:0x056a, code lost:
    
        if (r0.A03.A0R == 8) goto L515;
     */
    /* JADX WARN: Code restructure failed: missing block: B:345:0x0570, code lost:
    
        if (r0.A02 != X.C1JZ.MATCH_CONSTRAINT) goto L516;
     */
    /* JADX WARN: Code restructure failed: missing block: B:346:0x0572, code lost:
    
        r0 = r0.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:347:0x0578, code lost:
    
        if (r0.A0B != false) goto L517;
     */
    /* JADX WARN: Code restructure failed: missing block: B:349:0x057d, code lost:
    
        if (r18 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L320;
     */
    /* JADX WARN: Code restructure failed: missing block: B:350:0x057f, code lost:
    
        r23 = (int) (((r0.A03.A0y[((X.AbstractC15341Jt) r3).A01] * r0) / r18) + 0.5f);
     */
    /* JADX WARN: Code restructure failed: missing block: B:352:0x0593, code lost:
    
        if (((X.AbstractC15341Jt) r3).A01 != 0) goto L319;
     */
    /* JADX WARN: Code restructure failed: missing block: B:353:0x0595, code lost:
    
        r0 = r0.A03;
        r14 = r0.A0J;
        r0 = r0.A0L;
     */
    /* JADX WARN: Code restructure failed: missing block: B:354:0x059b, code lost:
    
        r21 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:355:0x059f, code lost:
    
        if (r0.A00 != 1) goto L318;
     */
    /* JADX WARN: Code restructure failed: missing block: B:356:0x05a1, code lost:
    
        r0 = java.lang.Math.min(r23, r0.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:357:0x05ac, code lost:
    
        r15 = java.lang.Math.max(r21, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:358:0x05b3, code lost:
    
        if (r14 <= 0) goto L313;
     */
    /* JADX WARN: Code restructure failed: missing block: B:359:0x05b5, code lost:
    
        r15 = java.lang.Math.min(r14, r15);
     */
    /* JADX WARN: Code restructure failed: missing block: B:361:0x05bb, code lost:
    
        if (r15 == r23) goto L316;
     */
    /* JADX WARN: Code restructure failed: missing block: B:362:0x05bd, code lost:
    
        r16 = r16 + 1;
        r23 = r15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:363:0x05c1, code lost:
    
        r0.A02(r23);
     */
    /* JADX WARN: Code restructure failed: missing block: B:365:0x05c8, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:366:0x05cb, code lost:
    
        r0 = r23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:367:0x05ce, code lost:
    
        r0 = r0.A03;
        r14 = r0.A0I;
        r0 = r0.A0K;
     */
    /* JADX WARN: Code restructure failed: missing block: B:368:0x05d5, code lost:
    
        r23 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:373:0x05dc, code lost:
    
        if (r16 <= 0) goto L335;
     */
    /* JADX WARN: Code restructure failed: missing block: B:374:0x05de, code lost:
    
        r4 = r4 - r16;
        r2 = 0;
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:375:0x05e2, code lost:
    
        if (r2 >= r11) goto L518;
     */
    /* JADX WARN: Code restructure failed: missing block: B:376:0x05e4, code lost:
    
        r14 = (X.AbstractC15341Jt) r12.get(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:377:0x05ee, code lost:
    
        if (r14.A03.A0R == 8) goto L520;
     */
    /* JADX WARN: Code restructure failed: missing block: B:378:0x05f0, code lost:
    
        if (r2 <= 0) goto L330;
     */
    /* JADX WARN: Code restructure failed: missing block: B:379:0x05f2, code lost:
    
        if (r2 < r10) goto L330;
     */
    /* JADX WARN: Code restructure failed: missing block: B:380:0x05f4, code lost:
    
        r1 = r1 + r14.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:381:0x05f9, code lost:
    
        r1 = r1 + r14.A06.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:382:0x05fe, code lost:
    
        if (r2 >= r7) goto L521;
     */
    /* JADX WARN: Code restructure failed: missing block: B:383:0x0600, code lost:
    
        if (r2 >= r9) goto L522;
     */
    /* JADX WARN: Code restructure failed: missing block: B:384:0x0602, code lost:
    
        r1 = r1 + (-r14.A04.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:386:0x0608, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:392:0x060d, code lost:
    
        if (r3.A00 != 2) goto L339;
     */
    /* JADX WARN: Code restructure failed: missing block: B:393:0x060f, code lost:
    
        if (r16 != 0) goto L339;
     */
    /* JADX WARN: Code restructure failed: missing block: B:394:0x0611, code lost:
    
        r3.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:395:0x0614, code lost:
    
        if (r1 <= r13) goto L341;
     */
    /* JADX WARN: Code restructure failed: missing block: B:396:0x0616, code lost:
    
        r3.A00 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:397:0x0618, code lost:
    
        if (r19 <= 0) goto L345;
     */
    /* JADX WARN: Code restructure failed: missing block: B:398:0x061a, code lost:
    
        if (r4 != 0) goto L345;
     */
    /* JADX WARN: Code restructure failed: missing block: B:399:0x061c, code lost:
    
        if (r10 != r9) goto L345;
     */
    /* JADX WARN: Code restructure failed: missing block: B:400:0x061e, code lost:
    
        r3.A00 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:401:0x0620, code lost:
    
        r0 = r3.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:402:0x0622, code lost:
    
        if (r0 != 1) goto L393;
     */
    /* JADX WARN: Code restructure failed: missing block: B:403:0x0624, code lost:
    
        r0 = r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:404:0x0626, code lost:
    
        if (r0 <= 1) goto L390;
     */
    /* JADX WARN: Code restructure failed: missing block: B:405:0x0628, code lost:
    
        r13 = r13 - r1;
        r19 = r19 - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:406:0x062b, code lost:
    
        r13 = r13 / r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:407:0x062d, code lost:
    
        if (r4 <= 0) goto L353;
     */
    /* JADX WARN: Code restructure failed: missing block: B:408:0x062f, code lost:
    
        r13 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:409:0x0630, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:410:0x0631, code lost:
    
        if (r1 >= r11) goto L523;
     */
    /* JADX WARN: Code restructure failed: missing block: B:411:0x0633, code lost:
    
        r0 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:412:0x0634, code lost:
    
        if (r22 == false) goto L358;
     */
    /* JADX WARN: Code restructure failed: missing block: B:413:0x0636, code lost:
    
        r0 = r11 - (r1 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:414:0x063a, code lost:
    
        r3 = (X.AbstractC15341Jt) r12.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:415:0x0644, code lost:
    
        if (r3.A03.A0R != 8) goto L362;
     */
    /* JADX WARN: Code restructure failed: missing block: B:416:0x0646, code lost:
    
        r0 = r20;
        r3.A05.A02(r0);
        r3.A04.A02(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:418:0x0652, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:419:0x0655, code lost:
    
        if (r1 <= 0) goto L385;
     */
    /* JADX WARN: Code restructure failed: missing block: B:420:0x0657, code lost:
    
        if (r22 == false) goto L384;
     */
    /* JADX WARN: Code restructure failed: missing block: B:421:0x0659, code lost:
    
        r20 = r20 - r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:422:0x065b, code lost:
    
        if (r1 < r10) goto L385;
     */
    /* JADX WARN: Code restructure failed: missing block: B:423:0x065d, code lost:
    
        r0 = r3.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:424:0x0661, code lost:
    
        if (r22 == false) goto L387;
     */
    /* JADX WARN: Code restructure failed: missing block: B:425:0x0663, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:426:0x0665, code lost:
    
        r2 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:427:0x0667, code lost:
    
        r2.A02(r20);
        r6 = r3.A06;
        r4 = r6.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:428:0x0674, code lost:
    
        if (r3.A02 != X.C1JZ.MATCH_CONSTRAINT) goto L375;
     */
    /* JADX WARN: Code restructure failed: missing block: B:430:0x0678, code lost:
    
        if (r3.A00 != 1) goto L375;
     */
    /* JADX WARN: Code restructure failed: missing block: B:431:0x067a, code lost:
    
        r4 = r6.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:432:0x067c, code lost:
    
        if (r22 == false) goto L383;
     */
    /* JADX WARN: Code restructure failed: missing block: B:433:0x067e, code lost:
    
        r20 = r20 - r4;
        r2 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:434:0x0682, code lost:
    
        r2.A02(r20);
        r3.A09 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:435:0x0689, code lost:
    
        if (r1 >= r7) goto L525;
     */
    /* JADX WARN: Code restructure failed: missing block: B:436:0x068b, code lost:
    
        if (r1 >= r9) goto L526;
     */
    /* JADX WARN: Code restructure failed: missing block: B:437:0x068d, code lost:
    
        r0 = -r3.A04.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:438:0x0692, code lost:
    
        if (r22 == false) goto L389;
     */
    /* JADX WARN: Code restructure failed: missing block: B:439:0x0694, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:441:0x06a7, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:445:0x0697, code lost:
    
        r20 = r20 + r4;
        r2 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:446:0x06a2, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:447:0x06a4, code lost:
    
        r2 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:448:0x069c, code lost:
    
        r20 = r20 + r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:449:0x069f, code lost:
    
        if (r22 == false) goto L388;
     */
    /* JADX WARN: Code restructure failed: missing block: B:451:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:452:0x06aa, code lost:
    
        if (r0 != 1) goto L392;
     */
    /* JADX WARN: Code restructure failed: missing block: B:453:0x06ac, code lost:
    
        r13 = r13 - r1;
        r19 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:454:0x06b1, code lost:
    
        r13 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:455:0x06b4, code lost:
    
        if (r0 != 0) goto L434;
     */
    /* JADX WARN: Code restructure failed: missing block: B:456:0x06b6, code lost:
    
        r13 = (r13 - r1) / (r19 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:457:0x06ba, code lost:
    
        if (r4 <= 0) goto L397;
     */
    /* JADX WARN: Code restructure failed: missing block: B:458:0x06bc, code lost:
    
        r13 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:459:0x06bd, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:460:0x06be, code lost:
    
        if (r2 >= r11) goto L529;
     */
    /* JADX WARN: Code restructure failed: missing block: B:461:0x06c0, code lost:
    
        r0 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:462:0x06c1, code lost:
    
        if (r22 == false) goto L402;
     */
    /* JADX WARN: Code restructure failed: missing block: B:463:0x06c3, code lost:
    
        r0 = r11 - (r2 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:464:0x06c7, code lost:
    
        r3 = (X.AbstractC15341Jt) r12.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:465:0x06d1, code lost:
    
        if (r3.A03.A0R != 8) goto L406;
     */
    /* JADX WARN: Code restructure failed: missing block: B:466:0x06d3, code lost:
    
        r0 = r20;
        r3.A05.A02(r0);
        r3.A04.A02(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:468:0x06df, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:469:0x06e2, code lost:
    
        r6 = r20 + r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:470:0x06e4, code lost:
    
        if (r22 == false) goto L409;
     */
    /* JADX WARN: Code restructure failed: missing block: B:471:0x06e6, code lost:
    
        r6 = r20 - r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:472:0x06e8, code lost:
    
        if (r2 <= 0) goto L429;
     */
    /* JADX WARN: Code restructure failed: missing block: B:473:0x06ea, code lost:
    
        if (r2 < r10) goto L429;
     */
    /* JADX WARN: Code restructure failed: missing block: B:474:0x06ec, code lost:
    
        r0 = r3.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:475:0x06f0, code lost:
    
        if (r22 == false) goto L431;
     */
    /* JADX WARN: Code restructure failed: missing block: B:476:0x06f2, code lost:
    
        r6 = r6 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:477:0x06f3, code lost:
    
        r0 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:478:0x06f5, code lost:
    
        r0.A02(r6);
        r14 = r3.A06;
        r4 = r14.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:479:0x0700, code lost:
    
        if (r3.A02 != X.C1JZ.MATCH_CONSTRAINT) goto L420;
     */
    /* JADX WARN: Code restructure failed: missing block: B:481:0x0704, code lost:
    
        if (r3.A00 != 1) goto L420;
     */
    /* JADX WARN: Code restructure failed: missing block: B:482:0x0706, code lost:
    
        r4 = java.lang.Math.min(r4, r14.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:483:0x070c, code lost:
    
        if (r22 == false) goto L428;
     */
    /* JADX WARN: Code restructure failed: missing block: B:484:0x070e, code lost:
    
        r20 = r6 - r4;
        r1 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:485:0x0712, code lost:
    
        r1.A02(r20);
     */
    /* JADX WARN: Code restructure failed: missing block: B:486:0x0717, code lost:
    
        if (r2 >= r7) goto L531;
     */
    /* JADX WARN: Code restructure failed: missing block: B:487:0x0719, code lost:
    
        if (r2 >= r9) goto L532;
     */
    /* JADX WARN: Code restructure failed: missing block: B:488:0x071b, code lost:
    
        r0 = -r3.A04.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:489:0x0720, code lost:
    
        if (r22 == false) goto L433;
     */
    /* JADX WARN: Code restructure failed: missing block: B:490:0x0722, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:492:0x0731, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:496:0x0725, code lost:
    
        r20 = r6 + r4;
        r1 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x072d, code lost:
    
        r6 = r6 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:498:0x072e, code lost:
    
        r0 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:499:0x072a, code lost:
    
        if (r22 == false) goto L432;
     */
    /* JADX WARN: Code restructure failed: missing block: B:501:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:502:0x0734, code lost:
    
        if (r0 != 2) goto L565;
     */
    /* JADX WARN: Code restructure failed: missing block: B:503:0x0736, code lost:
    
        r2 = ((X.AbstractC15341Jt) r3).A01;
        r0 = r3.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:504:0x073a, code lost:
    
        if (r2 != 0) goto L481;
     */
    /* JADX WARN: Code restructure failed: missing block: B:505:0x073c, code lost:
    
        r2 = r0.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:506:0x073e, code lost:
    
        if (r22 == false) goto L440;
     */
    /* JADX WARN: Code restructure failed: missing block: B:507:0x0740, code lost:
    
        r2 = 1.0f - r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:508:0x0744, code lost:
    
        r0 = (int) (((r13 - r1) * r2) + 0.5f);
     */
    /* JADX WARN: Code restructure failed: missing block: B:509:0x074b, code lost:
    
        if (r0 < 0) goto L443;
     */
    /* JADX WARN: Code restructure failed: missing block: B:510:0x074d, code lost:
    
        if (r4 <= 0) goto L444;
     */
    /* JADX WARN: Code restructure failed: missing block: B:511:0x0750, code lost:
    
        r3 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:512:0x0752, code lost:
    
        if (r22 == false) goto L447;
     */
    /* JADX WARN: Code restructure failed: missing block: B:513:0x0754, code lost:
    
        r3 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:514:0x0756, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:515:0x0757, code lost:
    
        if (r2 >= r11) goto L535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:516:0x0759, code lost:
    
        r0 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:517:0x075a, code lost:
    
        if (r22 == false) goto L452;
     */
    /* JADX WARN: Code restructure failed: missing block: B:518:0x075c, code lost:
    
        r0 = r11 - (r2 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:519:0x0760, code lost:
    
        r13 = (X.AbstractC15341Jt) r12.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:520:0x076a, code lost:
    
        if (r13.A03.A0R != 8) goto L456;
     */
    /* JADX WARN: Code restructure failed: missing block: B:521:0x076c, code lost:
    
        r13.A05.A02(r3);
        r13.A04.A02(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:523:0x0776, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:524:0x0779, code lost:
    
        if (r2 <= 0) goto L476;
     */
    /* JADX WARN: Code restructure failed: missing block: B:525:0x077b, code lost:
    
        if (r2 < r10) goto L476;
     */
    /* JADX WARN: Code restructure failed: missing block: B:526:0x077d, code lost:
    
        r0 = r13.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:527:0x0781, code lost:
    
        if (r22 == false) goto L478;
     */
    /* JADX WARN: Code restructure failed: missing block: B:528:0x0783, code lost:
    
        r3 = r3 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:529:0x0784, code lost:
    
        r0 = r13.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:530:0x0786, code lost:
    
        r0.A02(r3);
        r6 = r13.A06;
        r4 = r6.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:531:0x0791, code lost:
    
        if (r13.A02 != X.C1JZ.MATCH_CONSTRAINT) goto L467;
     */
    /* JADX WARN: Code restructure failed: missing block: B:533:0x0795, code lost:
    
        if (r13.A00 != 1) goto L467;
     */
    /* JADX WARN: Code restructure failed: missing block: B:534:0x0797, code lost:
    
        r4 = r6.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:535:0x0799, code lost:
    
        if (r22 == false) goto L475;
     */
    /* JADX WARN: Code restructure failed: missing block: B:536:0x079b, code lost:
    
        r3 = r3 - r4;
        r0 = r13.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:537:0x079e, code lost:
    
        r0.A02(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:538:0x07a1, code lost:
    
        if (r2 >= r7) goto L537;
     */
    /* JADX WARN: Code restructure failed: missing block: B:539:0x07a3, code lost:
    
        if (r2 >= r9) goto L538;
     */
    /* JADX WARN: Code restructure failed: missing block: B:540:0x07a5, code lost:
    
        r0 = -r13.A04.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:541:0x07aa, code lost:
    
        if (r22 == false) goto L480;
     */
    /* JADX WARN: Code restructure failed: missing block: B:542:0x07ac, code lost:
    
        r3 = r3 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:544:0x07b9, code lost:
    
        r3 = r3 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:548:0x07ae, code lost:
    
        r3 = r3 + r4;
        r0 = r13.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:549:0x07b5, code lost:
    
        r3 = r3 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:550:0x07b6, code lost:
    
        r0 = r13.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:551:0x07b2, code lost:
    
        if (r22 == false) goto L479;
     */
    /* JADX WARN: Code restructure failed: missing block: B:553:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x074f, code lost:
    
        r0 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:555:0x07bb, code lost:
    
        r2 = r0.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:556:?, code lost:
    
        return;
     */
    @Override // X.C1KN
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A6d(X.C1KN r25) {
        /*
            Method dump skipped, instructions count: 2019
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC15341Jt.A6d(X.1KN):void");
    }

    public AbstractC15341Jt(C15281Jm c15281Jm) {
        this.A03 = c15281Jm;
    }

    public static void A04(C15391Jy c15391Jy, C15381Jx c15381Jx, C15381Jx c15381Jx2) {
        A05(c15381Jx, c15381Jx2, -c15391Jy.A02());
    }

    public static void A07(C15381Jx c15381Jx, Object obj, List list) {
        list.add(c15381Jx);
        c15381Jx.A08.add(obj);
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0052, code lost:
    
        if (((X.AbstractC15341Jt) r1).A00 == 3) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0D(X.C15391Jy r16, X.C15391Jy r17, int r18) {
        /*
            Method dump skipped, instructions count: 218
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC15341Jt.A0D(X.1Jy, X.1Jy, int):void");
    }
}
