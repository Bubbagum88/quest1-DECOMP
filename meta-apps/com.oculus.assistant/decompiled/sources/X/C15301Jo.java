package X;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.1Jo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15301Jo {
    public C15291Jn A01;
    public C15291Jn A02;
    public boolean A05 = true;
    public boolean A06 = true;
    public ArrayList A04 = AnonymousClass000.A0R();
    public ArrayList A08 = AnonymousClass000.A0R();
    public InterfaceC15241Jf A03 = null;
    public C1JX A07 = new C1JX();
    public ArrayList A00 = AnonymousClass000.A0R();

    private void A05(C15381Jx c15381Jx, C15381Jx c15381Jx2, C1K9 c1k9, ArrayList arrayList, int i) {
        C1K9 c1k92 = c1k9;
        AbstractC15341Jt abstractC15341Jt = c15381Jx.A02;
        if (abstractC15341Jt.A07 == null) {
            C15291Jn c15291Jn = this.A01;
            if (abstractC15341Jt == c15291Jn.A0k || abstractC15341Jt == c15291Jn.A0l) {
                return;
            }
            if (c1k9 == null) {
                c1k92 = new C1K9(abstractC15341Jt);
                arrayList.add(c1k92);
            }
            abstractC15341Jt.A07 = c1k92;
            c1k92.A02.add(abstractC15341Jt);
            c1k92.A01 = abstractC15341Jt;
            C15381Jx c15381Jx3 = abstractC15341Jt.A05;
            for (C1KN c1kn : c15381Jx3.A07) {
                if (c1kn instanceof C15381Jx) {
                    A05((C15381Jx) c1kn, c15381Jx2, c1k92, arrayList, i);
                }
            }
            C15381Jx c15381Jx4 = abstractC15341Jt.A04;
            for (C1KN c1kn2 : c15381Jx4.A07) {
                if (c1kn2 instanceof C15381Jx) {
                    A05((C15381Jx) c1kn2, c15381Jx2, c1k92, arrayList, i);
                }
            }
            if (i == 1 && (abstractC15341Jt instanceof C1Jq)) {
                for (C1KN c1kn3 : ((C1Jq) abstractC15341Jt).A00.A07) {
                    if (c1kn3 instanceof C15381Jx) {
                        A05((C15381Jx) c1kn3, c15381Jx2, c1k92, arrayList, 1);
                    }
                }
            }
            Iterator it = c15381Jx3.A08.iterator();
            while (it.hasNext()) {
                A05((C15381Jx) it.next(), c15381Jx2, c1k92, arrayList, i);
            }
            Iterator it2 = c15381Jx4.A08.iterator();
            while (it2.hasNext()) {
                A05((C15381Jx) it2.next(), c15381Jx2, c1k92, arrayList, i);
            }
            if (i == 1 && (abstractC15341Jt instanceof C1Jq)) {
                Iterator it3 = ((C1Jq) abstractC15341Jt).A00.A08.iterator();
                while (it3.hasNext()) {
                    A05((C15381Jx) it3.next(), c15381Jx2, c1k92, arrayList, 1);
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0031, code lost:
    
        r13 = r11.A05;
        r1 = r13.A08.contains(r1);
        r10 = r11.A04;
        r0 = r10.A08.contains(r3);
        r17 = r11.A09();
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0045, code lost:
    
        if (r1 == false) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0047, code lost:
    
        if (r0 == false) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0049, code lost:
    
        r8 = X.C1K9.A01(r13, r2, 0);
        r15 = X.C1K9.A00(r10, r2, 0);
        r8 = r8 - r17;
        r2 = r10.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0059, code lost:
    
        if (r8 < (-r2)) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x005b, code lost:
    
        r8 = r8 + r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x005d, code lost:
    
        r0 = r13.A03;
        r2 = ((-r15) - r17) - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0066, code lost:
    
        if (r2 < r0) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0068, code lost:
    
        r2 = r2 - r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0069, code lost:
    
        r11 = r11.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x006b, code lost:
    
        if (r23 != 0) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x006d, code lost:
    
        r11 = r11.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0074, code lost:
    
        if (r11 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0076, code lost:
    
        r4 = (long) ((r2 / r11) + (r8 / (1.0f - r11)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x007e, code lost:
    
        r8 = r4;
        r4 = (((long) ((r8 * r11) + 0.5f)) + r17) + ((long) ((r8 * (1.0f - r11)) + 0.5f));
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x008c, code lost:
    
        r0 = (r0 + r4) - r10.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0099, code lost:
    
        r11 = r11.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x009c, code lost:
    
        r1 = X.C1K9.A01(r13, r2, r13.A03);
        r3 = r13.A03 + r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00b9, code lost:
    
        r0 = java.lang.Math.max(r1, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00a9, code lost:
    
        if (r0 == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00ab, code lost:
    
        r3 = (-r10.A03) + r17;
        r1 = -X.C1K9.A00(r10, r2, r10.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x00be, code lost:
    
        r0 = r13.A03;
        r4 = r11.A09();
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00d4, code lost:
    
        r0 = r21.A0l;
        r1 = r0.A05;
        r3 = r0.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00ca, code lost:
    
        if ((r11 instanceof X.C15311Jp) == false) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00d1, code lost:
    
        if ((r11 instanceof X.C1Jq) == false) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0029, code lost:
    
        if (r23 == 0) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x002b, code lost:
    
        r0 = r21.A0k;
        r1 = r0.A05;
        r3 = r0.A04;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(X.C15291Jn r21, X.C15301Jo r22, int r23) {
        /*
            Method dump skipped, instructions count: 222
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15301Jo.A00(X.1Jn, X.1Jo, int):int");
    }

    private void A01(C1JZ c1jz, C1JZ c1jz2, C15281Jm c15281Jm, int i, int i2) {
        C1JX c1jx = this.A07;
        c1jx.A06 = c1jz;
        c1jx.A07 = c1jz2;
        c1jx.A00 = i;
        c1jx.A05 = i2;
        c15281Jm.A0q = C1JX.A00(c15281Jm, c1jx, this.A03);
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x023d, code lost:
    
        if (r10.A0G == 0) goto L128;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C15291Jn r25, X.C15301Jo r26) {
        /*
            Method dump skipped, instructions count: 577
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15301Jo.A02(X.1Jn, X.1Jo):void");
    }

    public static final void A03(C15301Jo c15301Jo) {
        ArrayList arrayList = c15301Jo.A04;
        arrayList.clear();
        C15291Jn c15291Jn = c15301Jo.A02;
        c15291Jn.A0k.A0C();
        c15291Jn.A0l.A0C();
        arrayList.add(c15291Jn.A0k);
        arrayList.add(c15291Jn.A0l);
        Iterator it = ((C1KF) c15291Jn).A00.iterator();
        HashSet hashSet = null;
        while (it.hasNext()) {
            C15281Jm c15281Jm = (C15281Jm) it.next();
            if (c15281Jm instanceof C15371Jw) {
                arrayList.add(new AbstractC15341Jt(c15281Jm) { // from class: X.1K3
                    {
                        super(c15281Jm);
                        c15281Jm.A0k.A0C();
                        c15281Jm.A0l.A0C();
                        this.A01 = ((C15371Jw) c15281Jm).A01;
                    }
                });
            } else {
                if (c15281Jm.A0U()) {
                    C15321Jr c15321Jr = c15281Jm.A0i;
                    if (c15321Jr == null) {
                        c15321Jr = new C15321Jr(c15281Jm, 0);
                        c15281Jm.A0i = c15321Jr;
                    }
                    if (hashSet == null) {
                        hashSet = C0S9.A0n();
                    }
                    hashSet.add(c15321Jr);
                } else {
                    arrayList.add(c15281Jm.A0k);
                }
                if (c15281Jm.A0V()) {
                    C15321Jr c15321Jr2 = c15281Jm.A0j;
                    if (c15321Jr2 == null) {
                        c15321Jr2 = new C15321Jr(c15281Jm, 1);
                        c15281Jm.A0j = c15321Jr2;
                    }
                    if (hashSet == null) {
                        hashSet = C0S9.A0n();
                    }
                    hashSet.add(c15321Jr2);
                } else {
                    arrayList.add(c15281Jm.A0l);
                }
                if (c15281Jm instanceof C1KC) {
                    arrayList.add(new AbstractC15341Jt(c15281Jm) { // from class: X.1K0
                    });
                }
            }
        }
        if (hashSet != null) {
            arrayList.addAll(hashSet);
        }
        Iterator it2 = arrayList.iterator();
        while (it2.hasNext()) {
            ((AbstractC15341Jt) it2.next()).A0C();
        }
        Iterator it3 = arrayList.iterator();
        while (it3.hasNext()) {
            AbstractC15341Jt abstractC15341Jt = (AbstractC15341Jt) it3.next();
            if (abstractC15341Jt.A03 != c15291Jn) {
                abstractC15341Jt.A0A();
            }
        }
        ArrayList arrayList2 = c15301Jo.A00;
        arrayList2.clear();
        C1K9.A03 = 0;
        C15291Jn c15291Jn2 = c15301Jo.A01;
        c15301Jo.A06(c15291Jn2.A0k, arrayList2, 0);
        c15301Jo.A06(c15291Jn2.A0l, arrayList2, 1);
        c15301Jo.A05 = false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x0084, code lost:
    
        if (r4 == r1) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00a3, code lost:
    
        r3.A02(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00a0, code lost:
    
        r3.A00 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x009e, code lost:
    
        if (r5 == r1) goto L36;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x005a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x000a A[ADDED_TO_REGION, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A04(X.C15301Jo r19) {
        /*
            r10 = r19
            X.1Jn r0 = r10.A01
            java.util.ArrayList r0 = r0.A00
            java.util.Iterator r9 = r0.iterator()
        La:
            boolean r0 = r9.hasNext()
            if (r0 == 0) goto La9
            java.lang.Object r13 = r9.next()
            X.1Jm r13 = (X.C15281Jm) r13
            boolean r0 = r13.A0v
            if (r0 != 0) goto La
            X.1JZ[] r0 = r13.A12
            r8 = 0
            r5 = r0[r8]
            r2 = 1
            r4 = r0[r2]
            int r3 = r13.A0H
            int r1 = r13.A0G
            X.1JZ r11 = X.C1JZ.WRAP_CONTENT
            if (r5 == r11) goto L30
            X.1JZ r0 = X.C1JZ.MATCH_CONSTRAINT
            if (r5 != r0) goto La7
            if (r3 != r2) goto La7
        L30:
            r7 = 1
        L31:
            if (r4 == r11) goto L39
            X.1JZ r0 = X.C1JZ.MATCH_CONSTRAINT
            if (r4 != r0) goto L3a
            if (r1 != r2) goto L3a
        L39:
            r8 = 1
        L3a:
            X.1Jp r0 = r13.A0k
            X.1KB r6 = r0.A06
            boolean r1 = r6.A0B
            X.1Jq r0 = r13.A0l
            X.1KB r3 = r0.A06
            boolean r0 = r3.A0B
            if (r1 == 0) goto L87
            if (r0 == 0) goto L66
            X.1JZ r11 = X.C1JZ.FIXED
            int r14 = r6.A04
            int r15 = r3.A04
            r12 = r11
            r10.A01(r11, r12, r13, r14, r15)
        L54:
            r13.A0v = r2
        L56:
            boolean r0 = r13.A0v
            if (r0 == 0) goto La
            X.1Jq r0 = r13.A0l
            X.1KB r1 = r0.A01
            if (r1 == 0) goto La
            int r0 = r13.A08
            r1.A02(r0)
            goto La
        L66:
            if (r8 == 0) goto L56
            X.1JZ r15 = X.C1JZ.FIXED
            int r1 = r6.A04
            int r0 = r3.A04
            r14 = r10
            r16 = r11
            r17 = r13
            r18 = r1
            r19 = r0
            r14.A01(r15, r16, r17, r18, r19)
            X.1JZ r1 = X.C1JZ.MATCH_CONSTRAINT
            X.1Jq r0 = r13.A0l
            X.1KB r3 = r0.A06
            int r0 = r13.A07()
            if (r4 != r1) goto La3
            goto La0
        L87:
            if (r0 == 0) goto L56
            if (r7 == 0) goto L56
            int r14 = r6.A04
            X.1JZ r12 = X.C1JZ.FIXED
            int r15 = r3.A04
            r10.A01(r11, r12, r13, r14, r15)
            X.1JZ r1 = X.C1JZ.MATCH_CONSTRAINT
            X.1Jp r0 = r13.A0k
            X.1KB r3 = r0.A06
            int r0 = r13.A08()
            if (r5 != r1) goto La3
        La0:
            r3.A00 = r0
            goto L56
        La3:
            r3.A02(r0)
            goto L54
        La7:
            r7 = 0
            goto L31
        La9:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15301Jo.A04(X.1Jo):void");
    }

    private void A06(AbstractC15341Jt abstractC15341Jt, ArrayList arrayList, int i) {
        C15381Jx c15381Jx;
        C15381Jx c15381Jx2;
        C15381Jx c15381Jx3 = abstractC15341Jt.A05;
        for (C1KN c1kn : c15381Jx3.A07) {
            if (c1kn instanceof C15381Jx) {
                c15381Jx2 = (C15381Jx) c1kn;
            } else if (c1kn instanceof AbstractC15341Jt) {
                c15381Jx2 = ((AbstractC15341Jt) c1kn).A05;
            }
            A05(c15381Jx2, abstractC15341Jt.A04, null, arrayList, i);
        }
        for (C1KN c1kn2 : abstractC15341Jt.A04.A07) {
            if (c1kn2 instanceof C15381Jx) {
                c15381Jx = (C15381Jx) c1kn2;
            } else if (c1kn2 instanceof AbstractC15341Jt) {
                c15381Jx = ((AbstractC15341Jt) c1kn2).A04;
            }
            A05(c15381Jx, c15381Jx3, null, arrayList, i);
        }
        if (i == 1) {
            for (C1KN c1kn3 : ((C1Jq) abstractC15341Jt).A00.A07) {
                if (c1kn3 instanceof C15381Jx) {
                    A05((C15381Jx) c1kn3, null, null, arrayList, 1);
                }
            }
        }
    }

    public C15301Jo(C15291Jn c15291Jn) {
        this.A01 = c15291Jn;
        this.A02 = c15291Jn;
    }
}
