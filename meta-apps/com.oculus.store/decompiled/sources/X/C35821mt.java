package X;

import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.1mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35821mt<E> extends AbstractC35941n5<C35821mt<E>> {
    public final C35791mq<E> A00;
    public final /* synthetic */ AtomicReferenceArray A01;

    /* JADX WARN: Incorrect types in method signature: (JLX/1mt<TE;>;LX/1mq<TE;>;I)V */
    public C35821mt(C35791mq c35791mq, C35821mt c35821mt, int i, long j) {
        super(c35821mt, i, j);
        this.A00 = c35791mq;
        this.A01 = new AtomicReferenceArray(AbstractC35861mx.A01 * 2);
    }

    @Override // X.AbstractC35941n5
    public final int A04() {
        return AbstractC35861mx.A01;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x004c, code lost:
    
        r3.set(r1, null);
     */
    @Override // X.AbstractC35941n5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A06(int r6) {
        /*
            r5 = this;
            int r0 = X.AbstractC35861mx.A01
            r4 = 0
            if (r6 < r0) goto L7
            r4 = 1
            int r6 = r6 - r0
        L7:
            java.util.concurrent.atomic.AtomicReferenceArray r3 = r5.A01
            int r1 = r6 * 2
            r3.get(r1)
        Le:
            int r0 = r1 + 1
            java.lang.Object r2 = r3.get(r0)
            boolean r0 = r2 instanceof X.InterfaceC36311ng
            if (r0 != 0) goto L51
            boolean r0 = r2 instanceof X.C36201nV
            if (r0 != 0) goto L51
            X.1ef r0 = X.AbstractC35861mx.A0A
            if (r2 == r0) goto L4c
            X.1ef r0 = X.AbstractC35861mx.A09
            if (r2 == r0) goto L4c
            X.1ef r0 = X.AbstractC35861mx.A0F
            if (r2 == r0) goto Le
            X.1ef r0 = X.AbstractC35861mx.A0G
            if (r2 == r0) goto Le
            X.1ef r0 = X.AbstractC35861mx.A07
            if (r2 == r0) goto L6b
            X.1ef r0 = X.AbstractC35861mx.A03
            if (r2 == r0) goto L6b
            X.1ef r0 = X.AbstractC35861mx.A04
            if (r2 == r0) goto L6b
            java.lang.String r1 = "unexpected state: "
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>(r1)
            r0.append(r2)
            java.lang.String r1 = r0.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L4c:
            r0 = 0
            r3.set(r1, r0)
            goto L64
        L51:
            if (r4 == 0) goto L6c
            X.1ef r0 = X.AbstractC35861mx.A0A
        L55:
            boolean r0 = r5.A0A(r6, r2, r0)
            if (r0 == 0) goto Le
            r0 = 0
            r3.set(r1, r0)
            r0 = r4 ^ 1
            r5.A09(r6, r0)
        L64:
            if (r4 == 0) goto L6b
            X.1mq<E> r0 = r5.A00
            X.C12060fs.A0O(r0)
        L6b:
            return
        L6c:
            X.1ef r0 = X.AbstractC35861mx.A09
            goto L55
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35821mt.A06(int):void");
    }

    public final void A09(int i, boolean z) {
        if (z) {
            C35791mq<E> c35791mq = this.A00;
            C12060fs.A0O(c35791mq);
            c35791mq.A0J((super.A00 * AbstractC35861mx.A01) + i);
        }
        A05();
    }

    public final boolean A0A(int i, Object obj, Object obj2) {
        return AbstractC36331ni.A00(obj, obj2, this.A01, (i * 2) + 1);
    }
}
