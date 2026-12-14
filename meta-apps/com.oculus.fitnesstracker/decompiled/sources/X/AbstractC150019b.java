package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.19b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC150019b implements C1A4 {
    public int A00;
    public C19J A02;
    public C19V A03;
    public C151619r A07;
    public C151819t A06 = new C151819t(this);
    public int A01 = 0;
    public boolean A09 = false;
    public C150419f A05 = new C150419f(this);
    public C150419f A04 = new C150419f(this);
    public Integer A08 = AnonymousClass003.A00;

    public static int A01(C150419f c150419f) {
        return ((C150419f) c150419f.A08.get(0)).A04;
    }

    public static void A06(C150419f c150419f, C150419f c150419f2, C150419f c150419f3) {
        C150419f c150419f4 = (C150419f) c150419f.A08.get(0);
        C150419f c150419f5 = (C150419f) c150419f2.A08.get(0);
        int i = c150419f4.A04 + c150419f.A03;
        int i2 = c150419f5.A04 + c150419f2.A03;
        c150419f.A02(i);
        c150419f2.A02(i2);
        c150419f3.A02(i2 - i);
    }

    public static final C150419f A02(C150519g c150519g) {
        C150519g c150519g2 = c150519g.A04;
        if (c150519g2 != null) {
            C19V c19v = c150519g2.A08;
            switch (c150519g2.A07.ordinal()) {
                case 1:
                    return c19v.A0k.A05;
                case 2:
                    return c19v.A0l.A05;
                case 3:
                    return c19v.A0k.A04;
                case 4:
                    return c19v.A0l.A04;
                case 5:
                    return c19v.A0l.A00;
            }
        }
        return null;
    }

    public static final C150419f A03(C150519g c150519g, int i) {
        C150519g c150519g2 = c150519g.A04;
        if (c150519g2 != null) {
            C19V c19v = c150519g2.A08;
            AbstractC150019b abstractC150019b = i == 0 ? c19v.A0k : c19v.A0l;
            switch (c150519g2.A07.ordinal()) {
                case 1:
                case 2:
                    return abstractC150019b.A05;
                case 3:
                case 4:
                    return abstractC150019b.A04;
            }
        }
        return null;
    }

    public static final void A05(C150419f c150419f, C150419f c150419f2, int i) {
        c150419f.A08.add(c150419f2);
        c150419f.A03 = i;
        C150419f.A00(c150419f2, c150419f);
    }

    private final int A08(int i, int i2) {
        int i3;
        int i4;
        C19V c19v = this.A03;
        if (i2 == 0) {
            i3 = c19v.A0J;
            i4 = c19v.A0L;
        } else {
            i3 = c19v.A0I;
            i4 = c19v.A0K;
        }
        int max = Math.max(i4, i);
        if (i3 > 0) {
            max = Math.min(i3, i);
        }
        return max != i ? max : i;
    }

    private final void A0E(C150419f c150419f, C150419f c150419f2, C151819t c151819t, int i) {
        List list = c150419f.A08;
        list.add(c150419f2);
        list.add(this.A06);
        c150419f.A00 = i;
        c150419f.A01 = c151819t;
        C150419f.A00(c150419f2, c150419f);
        C150419f.A00(c151819t, c150419f);
    }

    public final long A09() {
        if (!(this instanceof C149919a)) {
            if (this.A06.A0B) {
                return r1.A04;
            }
            return 0L;
        }
        ArrayList arrayList = ((C149919a) this).A01;
        int size = arrayList.size();
        long j = 0;
        for (int i = 0; i < size; i++) {
            j = j + r7.A05.A03 + ((AbstractC150019b) arrayList.get(i)).A09() + r7.A04.A03;
        }
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x0200  */
    /* JADX WARN: Removed duplicated region for block: B:104:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0245  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x0252  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:404:0x069b  */
    /* JADX WARN: Removed duplicated region for block: B:41:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x01ef  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A() {
        /*
            Method dump skipped, instructions count: 2039
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC150019b.A0A():void");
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
            boolean r0 = r4 instanceof X.C19Z
            if (r0 == 0) goto L11
            X.19f r1 = r4.A05
            boolean r0 = r1.A0B
            if (r0 == 0) goto L10
            X.19V r3 = r4.A03
        Lc:
            int r0 = r1.A04
        Le:
            r3.A0W = r0
        L10:
            return
        L11:
            boolean r0 = r4 instanceof X.C19Y
            if (r0 == 0) goto L22
            X.19f r2 = r4.A05
            boolean r0 = r2.A0B
            if (r0 == 0) goto L10
            X.19V r1 = r4.A03
            int r0 = r2.A04
            r1.A0V = r0
            return
        L22:
            boolean r0 = r4 instanceof X.C150719i
            if (r0 == 0) goto L3e
            X.19V r3 = r4.A03
            boolean r0 = r3 instanceof X.C150219d
            if (r0 == 0) goto L10
            r0 = r3
            X.19d r0 = (X.C150219d) r0
            int r1 = r0.A00
            if (r1 == 0) goto L39
            r0 = 1
            if (r1 == r0) goto L39
            X.19f r1 = r4.A05
            goto Lc
        L39:
            X.19f r0 = r4.A05
            int r0 = r0.A04
            goto L50
        L3e:
            boolean r0 = r4 instanceof X.C150819j
            if (r0 == 0) goto L53
            X.19V r3 = r4.A03
            r0 = r3
            X.19e r0 = (X.C150319e) r0
            int r2 = r0.A01
            r1 = 1
            X.19f r0 = r4.A05
            int r0 = r0.A04
            if (r2 != r1) goto Le
        L50:
            r3.A0V = r0
            return
        L53:
            r3 = r4
            X.19a r3 = (X.C149919a) r3
            r2 = 0
        L57:
            java.util.ArrayList r1 = r3.A01
            int r0 = r1.size()
            if (r2 >= r0) goto L10
            java.lang.Object r0 = r1.get(r2)
            X.19b r0 = (X.AbstractC150019b) r0
            r0.A0B()
            int r2 = r2 + 1
            goto L57
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC150019b.A0B():void");
    }

    public final void A0C() {
        if (this instanceof C19Z) {
            C19Z c19z = (C19Z) this;
            c19z.A07 = null;
            c19z.A05.A01();
            c19z.A04.A01();
            c19z.A00.A01();
            c19z.A06.A01();
            c19z.A09 = false;
            return;
        }
        if (this instanceof C19Y) {
            this.A07 = null;
            this.A05.A01();
            this.A04.A01();
            this.A06.A01();
            this.A09 = false;
            return;
        }
        if (this instanceof C150719i) {
            this.A07 = null;
        } else if (!(this instanceof C150819j)) {
            C149919a c149919a = (C149919a) this;
            c149919a.A07 = null;
            Iterator it = c149919a.A01.iterator();
            while (it.hasNext()) {
                ((AbstractC150019b) it.next()).A0C();
            }
            return;
        }
        this.A05.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0048 A[ORIG_RETURN, RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0F() {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.C19Z
            if (r0 == 0) goto L12
            X.19J r1 = r5.A02
            X.19J r0 = X.C19J.MATCH_CONSTRAINT
            r4 = 1
            if (r1 != r0) goto L11
            X.19V r0 = r5.A03
            int r0 = r0.A0G
        Lf:
            if (r0 != 0) goto L48
        L11:
            return r4
        L12:
            boolean r0 = r5 instanceof X.C19Y
            if (r0 == 0) goto L22
            X.19J r1 = r5.A02
            X.19J r0 = X.C19J.MATCH_CONSTRAINT
            r4 = 1
            if (r1 != r0) goto L11
            X.19V r0 = r5.A03
            int r0 = r0.A0H
            goto Lf
        L22:
            boolean r0 = r5 instanceof X.C150719i
            if (r0 != 0) goto L48
            boolean r0 = r5 instanceof X.C150819j
            if (r0 != 0) goto L48
            r0 = r5
            X.19a r0 = (X.C149919a) r0
            java.util.ArrayList r3 = r0.A01
            int r2 = r3.size()
            r4 = 0
            r1 = 0
        L35:
            if (r1 >= r2) goto L46
            java.lang.Object r0 = r3.get(r1)
            X.19b r0 = (X.AbstractC150019b) r0
            boolean r0 = r0.A0F()
            if (r0 == 0) goto L11
            int r1 = r1 + 1
            goto L35
        L46:
            r4 = 1
            return r4
        L48:
            r4 = 0
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC150019b.A0F():boolean");
    }

    public AbstractC150019b(C19V c19v) {
        this.A03 = c19v;
    }

    public static void A04(C150519g c150519g, C150419f c150419f, C150419f c150419f2) {
        A05(c150419f, c150419f2, -c150519g.A02());
    }

    public static void A07(C150419f c150419f, Object obj, List list) {
        list.add(c150419f);
        c150419f.A08.add(obj);
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0052, code lost:
    
        if (((X.AbstractC150019b) r1).A00 == 3) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0D(X.C150519g r16, X.C150519g r17, int r18) {
        /*
            Method dump skipped, instructions count: 218
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC150019b.A0D(X.19g, X.19g, int):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:177:0x028d, code lost:
    
        if (r10 != false) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x02d5, code lost:
    
        if (r11 != false) goto L153;
     */
    /* JADX WARN: Code restructure failed: missing block: B:331:0x0538, code lost:
    
        if (r22 == false) goto L287;
     */
    /* JADX WARN: Code restructure failed: missing block: B:332:0x053a, code lost:
    
        r20 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:334:0x053e, code lost:
    
        if (r1 <= r12) goto L292;
     */
    /* JADX WARN: Code restructure failed: missing block: B:335:0x0540, code lost:
    
        r0 = (int) (((r1 - r12) / 2.0f) + 0.5f);
     */
    /* JADX WARN: Code restructure failed: missing block: B:336:0x0548, code lost:
    
        if (r22 == false) goto L321;
     */
    /* JADX WARN: Code restructure failed: missing block: B:337:0x054a, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:338:0x05d9, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:339:0x054c, code lost:
    
        if (r3 <= 0) goto L339;
     */
    /* JADX WARN: Code restructure failed: missing block: B:340:0x054e, code lost:
    
        r0 = r12 - r1;
        r0 = (int) ((r0 / r3) + 0.5f);
        r2 = 0;
        r16 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:341:0x055d, code lost:
    
        if (r2 >= r10) goto L513;
     */
    /* JADX WARN: Code restructure failed: missing block: B:342:0x055f, code lost:
    
        r0 = (X.AbstractC150019b) r11.get(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:343:0x056b, code lost:
    
        if (r0.A03.A0R == 8) goto L515;
     */
    /* JADX WARN: Code restructure failed: missing block: B:345:0x0571, code lost:
    
        if (r0.A02 != X.C19J.MATCH_CONSTRAINT) goto L516;
     */
    /* JADX WARN: Code restructure failed: missing block: B:346:0x0573, code lost:
    
        r0 = r0.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:347:0x0579, code lost:
    
        if (r0.A0B != false) goto L517;
     */
    /* JADX WARN: Code restructure failed: missing block: B:349:0x057e, code lost:
    
        if (r18 <= com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L320;
     */
    /* JADX WARN: Code restructure failed: missing block: B:350:0x0580, code lost:
    
        r23 = (int) (((r0.A03.A0y[((X.AbstractC150019b) r13).A01] * r0) / r18) + 0.5f);
     */
    /* JADX WARN: Code restructure failed: missing block: B:352:0x0594, code lost:
    
        if (((X.AbstractC150019b) r13).A01 != 0) goto L319;
     */
    /* JADX WARN: Code restructure failed: missing block: B:353:0x0596, code lost:
    
        r0 = r0.A03;
        r14 = r0.A0J;
        r0 = r0.A0L;
     */
    /* JADX WARN: Code restructure failed: missing block: B:354:0x059c, code lost:
    
        r21 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:355:0x05a0, code lost:
    
        if (r0.A00 != 1) goto L318;
     */
    /* JADX WARN: Code restructure failed: missing block: B:356:0x05a2, code lost:
    
        r0 = java.lang.Math.min(r23, r0.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:357:0x05ad, code lost:
    
        r15 = java.lang.Math.max(r21, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:358:0x05b4, code lost:
    
        if (r14 <= 0) goto L313;
     */
    /* JADX WARN: Code restructure failed: missing block: B:359:0x05b6, code lost:
    
        r15 = java.lang.Math.min(r14, r15);
     */
    /* JADX WARN: Code restructure failed: missing block: B:361:0x05bc, code lost:
    
        if (r15 == r23) goto L316;
     */
    /* JADX WARN: Code restructure failed: missing block: B:362:0x05be, code lost:
    
        r16 = r16 + 1;
        r23 = r15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:363:0x05c2, code lost:
    
        r0.A02(r23);
     */
    /* JADX WARN: Code restructure failed: missing block: B:365:0x05c9, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:366:0x05cc, code lost:
    
        r0 = r23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:367:0x05cf, code lost:
    
        r0 = r0.A03;
        r14 = r0.A0I;
        r0 = r0.A0K;
     */
    /* JADX WARN: Code restructure failed: missing block: B:368:0x05d6, code lost:
    
        r23 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:373:0x05dd, code lost:
    
        if (r16 <= 0) goto L335;
     */
    /* JADX WARN: Code restructure failed: missing block: B:374:0x05df, code lost:
    
        r3 = r3 - r16;
        r2 = 0;
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:375:0x05e3, code lost:
    
        if (r2 >= r10) goto L518;
     */
    /* JADX WARN: Code restructure failed: missing block: B:376:0x05e5, code lost:
    
        r14 = (X.AbstractC150019b) r11.get(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:377:0x05ef, code lost:
    
        if (r14.A03.A0R == 8) goto L520;
     */
    /* JADX WARN: Code restructure failed: missing block: B:378:0x05f1, code lost:
    
        if (r2 <= 0) goto L330;
     */
    /* JADX WARN: Code restructure failed: missing block: B:379:0x05f3, code lost:
    
        if (r2 < r9) goto L330;
     */
    /* JADX WARN: Code restructure failed: missing block: B:380:0x05f5, code lost:
    
        r1 = r1 + r14.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:381:0x05fa, code lost:
    
        r1 = r1 + r14.A06.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:382:0x05ff, code lost:
    
        if (r2 >= r6) goto L521;
     */
    /* JADX WARN: Code restructure failed: missing block: B:383:0x0601, code lost:
    
        if (r2 >= r8) goto L522;
     */
    /* JADX WARN: Code restructure failed: missing block: B:384:0x0603, code lost:
    
        r1 = r1 + (-r14.A04.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:386:0x0609, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:392:0x060e, code lost:
    
        if (r13.A00 != 2) goto L339;
     */
    /* JADX WARN: Code restructure failed: missing block: B:393:0x0610, code lost:
    
        if (r16 != 0) goto L339;
     */
    /* JADX WARN: Code restructure failed: missing block: B:394:0x0612, code lost:
    
        r13.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:395:0x0615, code lost:
    
        if (r1 <= r12) goto L341;
     */
    /* JADX WARN: Code restructure failed: missing block: B:396:0x0617, code lost:
    
        r13.A00 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:397:0x0619, code lost:
    
        if (r19 <= 0) goto L345;
     */
    /* JADX WARN: Code restructure failed: missing block: B:398:0x061b, code lost:
    
        if (r3 != 0) goto L345;
     */
    /* JADX WARN: Code restructure failed: missing block: B:399:0x061d, code lost:
    
        if (r9 != r8) goto L345;
     */
    /* JADX WARN: Code restructure failed: missing block: B:400:0x061f, code lost:
    
        r13.A00 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:401:0x0621, code lost:
    
        r0 = r13.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:402:0x0623, code lost:
    
        if (r0 != 1) goto L393;
     */
    /* JADX WARN: Code restructure failed: missing block: B:403:0x0625, code lost:
    
        r0 = r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:404:0x0627, code lost:
    
        if (r0 <= 1) goto L390;
     */
    /* JADX WARN: Code restructure failed: missing block: B:405:0x0629, code lost:
    
        r12 = r12 - r1;
        r19 = r19 - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:406:0x062c, code lost:
    
        r12 = r12 / r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:407:0x062e, code lost:
    
        if (r3 <= 0) goto L353;
     */
    /* JADX WARN: Code restructure failed: missing block: B:408:0x0630, code lost:
    
        r12 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:409:0x0631, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:410:0x0632, code lost:
    
        if (r1 >= r10) goto L523;
     */
    /* JADX WARN: Code restructure failed: missing block: B:411:0x0634, code lost:
    
        r0 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:412:0x0635, code lost:
    
        if (r22 == false) goto L358;
     */
    /* JADX WARN: Code restructure failed: missing block: B:413:0x0637, code lost:
    
        r0 = r10 - (r1 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:414:0x063b, code lost:
    
        r3 = (X.AbstractC150019b) r11.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:415:0x0645, code lost:
    
        if (r3.A03.A0R != 8) goto L362;
     */
    /* JADX WARN: Code restructure failed: missing block: B:416:0x0647, code lost:
    
        r0 = r20;
        r3.A05.A02(r0);
        r3.A04.A02(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:418:0x0653, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:419:0x0656, code lost:
    
        if (r1 <= 0) goto L385;
     */
    /* JADX WARN: Code restructure failed: missing block: B:420:0x0658, code lost:
    
        if (r22 == false) goto L384;
     */
    /* JADX WARN: Code restructure failed: missing block: B:421:0x065a, code lost:
    
        r20 = r20 - r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:422:0x065c, code lost:
    
        if (r1 < r9) goto L385;
     */
    /* JADX WARN: Code restructure failed: missing block: B:423:0x065e, code lost:
    
        r0 = r3.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:424:0x0662, code lost:
    
        if (r22 == false) goto L387;
     */
    /* JADX WARN: Code restructure failed: missing block: B:425:0x0664, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:426:0x0666, code lost:
    
        r2 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:427:0x0668, code lost:
    
        r2.A02(r20);
        r13 = r3.A06;
        r5 = r13.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:428:0x0675, code lost:
    
        if (r3.A02 != X.C19J.MATCH_CONSTRAINT) goto L375;
     */
    /* JADX WARN: Code restructure failed: missing block: B:430:0x0679, code lost:
    
        if (r3.A00 != 1) goto L375;
     */
    /* JADX WARN: Code restructure failed: missing block: B:431:0x067b, code lost:
    
        r5 = r13.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:432:0x067d, code lost:
    
        if (r22 == false) goto L383;
     */
    /* JADX WARN: Code restructure failed: missing block: B:433:0x067f, code lost:
    
        r20 = r20 - r5;
        r2 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:434:0x0683, code lost:
    
        r2.A02(r20);
        r3.A09 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:435:0x068a, code lost:
    
        if (r1 >= r6) goto L525;
     */
    /* JADX WARN: Code restructure failed: missing block: B:436:0x068c, code lost:
    
        if (r1 >= r8) goto L526;
     */
    /* JADX WARN: Code restructure failed: missing block: B:437:0x068e, code lost:
    
        r0 = -r3.A04.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:438:0x0693, code lost:
    
        if (r22 == false) goto L389;
     */
    /* JADX WARN: Code restructure failed: missing block: B:439:0x0695, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:441:0x06a8, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:445:0x0698, code lost:
    
        r20 = r20 + r5;
        r2 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:446:0x06a3, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:447:0x06a5, code lost:
    
        r2 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:448:0x069d, code lost:
    
        r20 = r20 + r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:449:0x06a0, code lost:
    
        if (r22 == false) goto L388;
     */
    /* JADX WARN: Code restructure failed: missing block: B:451:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:452:0x06ab, code lost:
    
        if (r0 != 1) goto L392;
     */
    /* JADX WARN: Code restructure failed: missing block: B:453:0x06ad, code lost:
    
        r12 = r12 - r1;
        r19 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:454:0x06b2, code lost:
    
        r12 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:455:0x06b5, code lost:
    
        if (r0 != 0) goto L434;
     */
    /* JADX WARN: Code restructure failed: missing block: B:456:0x06b7, code lost:
    
        r12 = (r12 - r1) / (r19 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:457:0x06bb, code lost:
    
        if (r3 <= 0) goto L397;
     */
    /* JADX WARN: Code restructure failed: missing block: B:458:0x06bd, code lost:
    
        r12 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:459:0x06be, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:460:0x06bf, code lost:
    
        if (r2 >= r10) goto L529;
     */
    /* JADX WARN: Code restructure failed: missing block: B:461:0x06c1, code lost:
    
        r0 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:462:0x06c2, code lost:
    
        if (r22 == false) goto L402;
     */
    /* JADX WARN: Code restructure failed: missing block: B:463:0x06c4, code lost:
    
        r0 = r10 - (r2 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:464:0x06c8, code lost:
    
        r3 = (X.AbstractC150019b) r11.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:465:0x06d2, code lost:
    
        if (r3.A03.A0R != 8) goto L406;
     */
    /* JADX WARN: Code restructure failed: missing block: B:466:0x06d4, code lost:
    
        r0 = r20;
        r3.A05.A02(r0);
        r3.A04.A02(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:468:0x06e0, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:469:0x06e3, code lost:
    
        r13 = r20 + r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:470:0x06e5, code lost:
    
        if (r22 == false) goto L409;
     */
    /* JADX WARN: Code restructure failed: missing block: B:471:0x06e7, code lost:
    
        r13 = r20 - r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:472:0x06e9, code lost:
    
        if (r2 <= 0) goto L429;
     */
    /* JADX WARN: Code restructure failed: missing block: B:473:0x06eb, code lost:
    
        if (r2 < r9) goto L429;
     */
    /* JADX WARN: Code restructure failed: missing block: B:474:0x06ed, code lost:
    
        r0 = r3.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:475:0x06f1, code lost:
    
        if (r22 == false) goto L431;
     */
    /* JADX WARN: Code restructure failed: missing block: B:476:0x06f3, code lost:
    
        r13 = r13 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:477:0x06f4, code lost:
    
        r0 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:478:0x06f6, code lost:
    
        r0.A02(r13);
        r14 = r3.A06;
        r5 = r14.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:479:0x0701, code lost:
    
        if (r3.A02 != X.C19J.MATCH_CONSTRAINT) goto L420;
     */
    /* JADX WARN: Code restructure failed: missing block: B:481:0x0705, code lost:
    
        if (r3.A00 != 1) goto L420;
     */
    /* JADX WARN: Code restructure failed: missing block: B:482:0x0707, code lost:
    
        r5 = java.lang.Math.min(r5, r14.A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:483:0x070d, code lost:
    
        if (r22 == false) goto L428;
     */
    /* JADX WARN: Code restructure failed: missing block: B:484:0x070f, code lost:
    
        r20 = r13 - r5;
        r1 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:485:0x0713, code lost:
    
        r1.A02(r20);
     */
    /* JADX WARN: Code restructure failed: missing block: B:486:0x0718, code lost:
    
        if (r2 >= r6) goto L531;
     */
    /* JADX WARN: Code restructure failed: missing block: B:487:0x071a, code lost:
    
        if (r2 >= r8) goto L532;
     */
    /* JADX WARN: Code restructure failed: missing block: B:488:0x071c, code lost:
    
        r0 = -r3.A04.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:489:0x0721, code lost:
    
        if (r22 == false) goto L433;
     */
    /* JADX WARN: Code restructure failed: missing block: B:490:0x0723, code lost:
    
        r20 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:492:0x0732, code lost:
    
        r20 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:496:0x0726, code lost:
    
        r20 = r13 + r5;
        r1 = r3.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x072e, code lost:
    
        r13 = r13 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:498:0x072f, code lost:
    
        r0 = r3.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:499:0x072b, code lost:
    
        if (r22 == false) goto L432;
     */
    /* JADX WARN: Code restructure failed: missing block: B:501:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:502:0x0735, code lost:
    
        if (r0 != 2) goto L565;
     */
    /* JADX WARN: Code restructure failed: missing block: B:503:0x0737, code lost:
    
        r2 = ((X.AbstractC150019b) r13).A01;
        r0 = r13.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:504:0x073b, code lost:
    
        if (r2 != 0) goto L481;
     */
    /* JADX WARN: Code restructure failed: missing block: B:505:0x073d, code lost:
    
        r2 = r0.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:506:0x073f, code lost:
    
        if (r22 == false) goto L440;
     */
    /* JADX WARN: Code restructure failed: missing block: B:507:0x0741, code lost:
    
        r2 = 1.0f - r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:508:0x0745, code lost:
    
        r0 = (int) (((r12 - r1) * r2) + 0.5f);
     */
    /* JADX WARN: Code restructure failed: missing block: B:509:0x074c, code lost:
    
        if (r0 < 0) goto L443;
     */
    /* JADX WARN: Code restructure failed: missing block: B:510:0x074e, code lost:
    
        if (r3 <= 0) goto L444;
     */
    /* JADX WARN: Code restructure failed: missing block: B:511:0x0751, code lost:
    
        r3 = r20 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:512:0x0753, code lost:
    
        if (r22 == false) goto L447;
     */
    /* JADX WARN: Code restructure failed: missing block: B:513:0x0755, code lost:
    
        r3 = r20 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:514:0x0757, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:515:0x0758, code lost:
    
        if (r2 >= r10) goto L535;
     */
    /* JADX WARN: Code restructure failed: missing block: B:516:0x075a, code lost:
    
        r0 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:517:0x075b, code lost:
    
        if (r22 == false) goto L452;
     */
    /* JADX WARN: Code restructure failed: missing block: B:518:0x075d, code lost:
    
        r0 = r10 - (r2 + 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:519:0x0761, code lost:
    
        r13 = (X.AbstractC150019b) r11.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:520:0x076b, code lost:
    
        if (r13.A03.A0R != 8) goto L456;
     */
    /* JADX WARN: Code restructure failed: missing block: B:521:0x076d, code lost:
    
        r13.A05.A02(r3);
        r13.A04.A02(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:523:0x0777, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:524:0x077a, code lost:
    
        if (r2 <= 0) goto L476;
     */
    /* JADX WARN: Code restructure failed: missing block: B:525:0x077c, code lost:
    
        if (r2 < r9) goto L476;
     */
    /* JADX WARN: Code restructure failed: missing block: B:526:0x077e, code lost:
    
        r0 = r13.A05.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:527:0x0782, code lost:
    
        if (r22 == false) goto L478;
     */
    /* JADX WARN: Code restructure failed: missing block: B:528:0x0784, code lost:
    
        r3 = r3 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:529:0x0785, code lost:
    
        r0 = r13.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:530:0x0787, code lost:
    
        r0.A02(r3);
        r12 = r13.A06;
        r5 = r12.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:531:0x0792, code lost:
    
        if (r13.A02 != X.C19J.MATCH_CONSTRAINT) goto L467;
     */
    /* JADX WARN: Code restructure failed: missing block: B:533:0x0796, code lost:
    
        if (r13.A00 != 1) goto L467;
     */
    /* JADX WARN: Code restructure failed: missing block: B:534:0x0798, code lost:
    
        r5 = r12.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:535:0x079a, code lost:
    
        if (r22 == false) goto L475;
     */
    /* JADX WARN: Code restructure failed: missing block: B:536:0x079c, code lost:
    
        r3 = r3 - r5;
        r0 = r13.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:537:0x079f, code lost:
    
        r0.A02(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:538:0x07a2, code lost:
    
        if (r2 >= r6) goto L537;
     */
    /* JADX WARN: Code restructure failed: missing block: B:539:0x07a4, code lost:
    
        if (r2 >= r8) goto L538;
     */
    /* JADX WARN: Code restructure failed: missing block: B:540:0x07a6, code lost:
    
        r0 = -r13.A04.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:541:0x07ab, code lost:
    
        if (r22 == false) goto L480;
     */
    /* JADX WARN: Code restructure failed: missing block: B:542:0x07ad, code lost:
    
        r3 = r3 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:544:0x07ba, code lost:
    
        r3 = r3 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:548:0x07af, code lost:
    
        r3 = r3 + r5;
        r0 = r13.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:549:0x07b6, code lost:
    
        r3 = r3 + r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:550:0x07b7, code lost:
    
        r0 = r13.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:551:0x07b3, code lost:
    
        if (r22 == false) goto L479;
     */
    /* JADX WARN: Code restructure failed: missing block: B:553:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x0750, code lost:
    
        r0 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:555:0x07bc, code lost:
    
        r2 = r0.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:556:?, code lost:
    
        return;
     */
    @Override // X.C1A4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A8D(X.C1A4 r27) {
        /*
            Method dump skipped, instructions count: 2020
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC150019b.A8D(X.1A4):void");
    }
}
