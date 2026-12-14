package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;

/* renamed from: X.0nV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0nV implements Iterator {
    public C0df A00;
    public C0jC A01;
    public final /* synthetic */ TreeMultiset A02;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        if (r5.A03(r2.A08) != false) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0nV(com.google.common.collect.TreeMultiset r7) {
        /*
            r6 = this;
            r6.A02 = r7
            r6.<init>()
            X.0gf r0 = r7.A02
            java.lang.Object r1 = r0.A00
            r4 = 0
            if (r1 == 0) goto L3c
            com.google.common.collect.GeneralRange r5 = r7.A00
            boolean r0 = r5.hasUpperBound
            if (r0 == 0) goto L42
            java.lang.Object r3 = r5.upperEndpoint
            X.0jC r1 = (X.C0jC) r1
            java.util.Comparator r0 = r7.comparator
            X.0jC r2 = X.C0jC.A05(r1, r3, r0)
            if (r2 == 0) goto L3c
            com.google.common.collect.BoundType r1 = r5.upperBoundType
            com.google.common.collect.BoundType r0 = com.google.common.collect.BoundType.A02
            if (r1 != r0) goto L30
            java.util.Comparator r1 = r7.comparator
            java.lang.Object r0 = r2.A08
            int r0 = r1.compare(r3, r0)
            if (r0 != 0) goto L30
            X.0jC r2 = r2.A05
        L30:
            X.0jC r0 = r7.A01
            if (r2 == r0) goto L3c
            java.lang.Object r0 = r2.A08
            boolean r0 = r5.A03(r0)
            if (r0 != 0) goto L3d
        L3c:
            r2 = r4
        L3d:
            r6.A01 = r2
            r6.A00 = r4
            return
        L42:
            X.0jC r0 = r7.A01
            X.0jC r2 = r0.A05
            goto L30
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0nV.<init>(com.google.common.collect.TreeMultiset):void");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C0jC c0jC = this.A01;
        if (c0jC != null) {
            if (!this.A02.A00.A02(c0jC.A08)) {
                return true;
            }
            this.A01 = null;
        }
        return false;
    }

    @Override // java.util.Iterator
    public final void remove() {
        Preconditions.checkState(AnonymousClass000.A1X(this.A00), "no calls to next() since the last call to remove()");
        this.A02.A5q(this.A00.A01(), 0);
        this.A00 = null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw AnonymousClass000.A18();
        }
        TreeMultiset treeMultiset = this.A02;
        C0jC c0jC = this.A01;
        C0Vu c0Vu = new C0Vu(c0jC, treeMultiset);
        this.A00 = c0Vu;
        C0jC c0jC2 = c0jC.A05;
        if (c0jC2 == treeMultiset.A01) {
            c0jC2 = null;
        }
        this.A01 = c0jC2;
        return c0Vu;
    }
}
