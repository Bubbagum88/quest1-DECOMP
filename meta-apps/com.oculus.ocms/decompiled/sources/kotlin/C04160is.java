package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.Multiset;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0is, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04160is<E> implements Iterator<Multiset.Entry<E>> {
    public Multiset.Entry<E> A00;
    public C04140ip<E> A01;
    public final /* synthetic */ TreeMultiset A02;

    /* JADX WARN: Removed duplicated region for block: B:17:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C04160is(com.google.common.collect.TreeMultiset r7) {
        /*
            r6 = this;
            r6.A02 = r7
            r6.<init>()
            X.0io<X.0ip<E>> r0 = r7.A02
            T r1 = r0.A00
            r4 = 0
            if (r1 == 0) goto L3c
            com.google.common.collect.GeneralRange<E> r5 = r7.A00
            boolean r0 = r5.hasUpperBound
            if (r0 == 0) goto L42
            T r3 = r5.upperEndpoint
            X.0ip r1 = (kotlin.C04140ip) r1
            java.util.Comparator<? super E> r0 = r7.comparator
            X.0ip r2 = kotlin.C04140ip.A05(r1, r3, r0)
            if (r2 == 0) goto L3c
            com.google.common.collect.BoundType r1 = r5.upperBoundType
            com.google.common.collect.BoundType r0 = com.google.common.collect.BoundType.OPEN
            if (r1 != r0) goto L30
            java.util.Comparator<? super E> r1 = r7.comparator
            E r0 = r2.A08
            int r0 = r1.compare(r3, r0)
            if (r0 != 0) goto L30
            X.0ip<E> r2 = r2.A05
        L30:
            X.0ip<E> r0 = r7.A01
            if (r2 == r0) goto L3c
            E r0 = r2.A08
            boolean r0 = r5.A03(r0)
            if (r0 != 0) goto L3d
        L3c:
            r2 = r4
        L3d:
            r6.A01 = r2
            r6.A00 = r4
            return
        L42:
            X.0ip<E> r0 = r7.A01
            X.0ip<E> r2 = r0.A05
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C04160is.<init>(com.google.common.collect.TreeMultiset):void");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C04140ip<E> c04140ip = this.A01;
        if (c04140ip != null) {
            if (!this.A02.A00.A02(c04140ip.A08)) {
                return true;
            }
            this.A01 = null;
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public final void remove() {
        Preconditions.checkState(AnonymousClass000.A1I(this.A00), "no calls to next() since the last call to remove()");
        this.A02.A68(this.A00.A01(), 0);
        this.A00 = null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0i();
        }
        TreeMultiset treeMultiset = this.A02;
        C04140ip<E> c04140ip = this.A01;
        C0B0 c0b0 = new C0B0(c04140ip, treeMultiset);
        this.A00 = c0b0;
        C04140ip<E> c04140ip2 = c04140ip.A05;
        if (c04140ip2 == treeMultiset.A01) {
            c04140ip2 = null;
        }
        this.A01 = c04140ip2;
        return c0b0;
    }
}
