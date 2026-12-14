package X;

import com.google.common.collect.ImmutableMultiset;
import com.google.common.collect.RegularImmutableMultiset;

/* renamed from: X.0CQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CQ extends AbstractC007705z {
    public AnonymousClass034 A00;
    public boolean A01;

    @Override // X.AbstractC007705z
    public final /* bridge */ /* synthetic */ AbstractC007705z add(Object obj) {
        A02(obj, 1);
        return this;
    }

    @Override // X.AbstractC007705z
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final ImmutableMultiset build() {
        AnonymousClass034 anonymousClass034 = this.A00;
        if (anonymousClass034.A01 == 0) {
            return RegularImmutableMultiset.A03;
        }
        this.A01 = true;
        return new RegularImmutableMultiset(anonymousClass034);
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0097 A[LOOP:1: B:26:0x0091->B:28:0x0097, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.Iterable r6) {
        /*
            r5 = this;
            boolean r0 = r6 instanceof X.C03L
            if (r0 == 0) goto La9
            X.03L r6 = (X.C03L) r6
            boolean r0 = r6 instanceof com.google.common.collect.RegularImmutableMultiset
            if (r0 == 0) goto L53
            r0 = r6
            com.google.common.collect.RegularImmutableMultiset r0 = (com.google.common.collect.RegularImmutableMultiset) r0
            X.034 r3 = r0.A01
        Lf:
            if (r3 == 0) goto L5d
            X.034 r4 = r5.A00
            int r1 = r4.A01
            int r0 = r3.A01
            int r2 = java.lang.Math.max(r1, r0)
            long[] r0 = r4.A05
            int r0 = r0.length
            if (r2 <= r0) goto L23
            r4.A0B(r2)
        L23:
            int r0 = r4.A02
            if (r2 < r0) goto L37
            r1 = 2
            int r0 = r2 + (-1)
            int r0 = java.lang.Integer.highestOneBit(r0)
            int r0 = r0 << 1
            int r0 = java.lang.Math.max(r1, r0)
            X.AnonymousClass034.A02(r4, r0)
        L37:
            int r2 = r3.A06()
        L3b:
            if (r2 < 0) goto Lbb
            X.AnonymousClass034.A01(r3, r2)
            java.lang.Object[] r0 = r3.A06
            r1 = r0[r2]
            X.AnonymousClass034.A01(r3, r2)
            int[] r0 = r3.A04
            r0 = r0[r2]
            r5.A02(r1, r0)
            int r2 = r3.A07(r2)
            goto L3b
        L53:
            boolean r0 = r6 instanceof com.google.common.collect.AbstractMapBasedMultiset
            if (r0 == 0) goto L5d
            r0 = r6
            com.google.common.collect.AbstractMapBasedMultiset r0 = (com.google.common.collect.AbstractMapBasedMultiset) r0
            X.034 r3 = r0.A01
            goto Lf
        L5d:
            java.util.Set r0 = r6.entrySet()
            X.034 r3 = r5.A00
            int r1 = r3.A01
            int r0 = r0.size()
            int r2 = java.lang.Math.max(r1, r0)
            long[] r0 = r3.A05
            int r0 = r0.length
            if (r2 <= r0) goto L75
            r3.A0B(r2)
        L75:
            int r0 = r3.A02
            if (r2 < r0) goto L89
            r1 = 2
            int r0 = r2 + (-1)
            int r0 = java.lang.Integer.highestOneBit(r0)
            int r0 = r0 << 1
            int r0 = java.lang.Math.max(r1, r0)
            X.AnonymousClass034.A02(r3, r0)
        L89:
            java.util.Set r0 = r6.entrySet()
            java.util.Iterator r2 = r0.iterator()
        L91:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto Lbb
            java.lang.Object r0 = r2.next()
            X.0By r0 = (X.C0By) r0
            java.lang.Object r1 = r0.A01()
            int r0 = r0.A00()
            r5.A02(r1, r0)
            goto L91
        La9:
            java.util.Iterator r1 = r6.iterator()
        Lad:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lbb
            java.lang.Object r0 = r1.next()
            r5.add(r0)
            goto Lad
        Lbb:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0CQ.A01(java.lang.Iterable):void");
    }

    public final void A02(Object obj, int i) {
        if (i != 0) {
            if (this.A01) {
                this.A00 = new AnonymousClass034(this.A00);
            }
            this.A01 = false;
            AnonymousClass034 anonymousClass034 = this.A00;
            int A04 = anonymousClass034.A04(obj);
            anonymousClass034.A05(obj, i + (A04 == -1 ? 0 : anonymousClass034.A04[A04]));
        }
    }

    public C0CQ(int i) {
        this.A01 = false;
        this.A00 = new AnonymousClass034(i);
    }

    public C0CQ() {
        this(4);
    }

    @Override // X.AbstractC007705z
    public final /* bridge */ /* synthetic */ AbstractC007705z add(Object[] objArr) {
        super.add(objArr);
        return this;
    }
}
