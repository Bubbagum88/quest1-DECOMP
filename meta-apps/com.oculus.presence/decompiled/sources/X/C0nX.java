package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.BoundType;
import com.google.common.collect.GeneralRange;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;

/* renamed from: X.0nX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0nX implements Iterator {
    public C0df A00;
    public C0jC A01;
    public final /* synthetic */ TreeMultiset A02;

    public C0nX(TreeMultiset treeMultiset) {
        C0jC c0jC;
        this.A02 = treeMultiset;
        Object obj = treeMultiset.A02.A00;
        C0jC c0jC2 = null;
        if (obj != null) {
            GeneralRange generalRange = treeMultiset.A00;
            if (generalRange.hasLowerBound) {
                Object obj2 = generalRange.lowerEndpoint;
                c0jC = C0jC.A04((C0jC) obj, obj2, treeMultiset.comparator);
                if (c0jC != null) {
                    if (generalRange.lowerBoundType == BoundType.A02 && treeMultiset.comparator.compare(obj2, c0jC.A08) == 0) {
                        c0jC = c0jC.A07;
                    }
                }
            } else {
                c0jC = treeMultiset.A01.A07;
            }
            c0jC2 = (c0jC == treeMultiset.A01 || !generalRange.A03(c0jC.A08)) ? null : c0jC;
        }
        this.A01 = c0jC2;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C0jC c0jC = this.A01;
        if (c0jC != null) {
            if (!this.A02.A00.A01(c0jC.A08)) {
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
        C0jC c0jC2 = c0jC.A07;
        if (c0jC2 == treeMultiset.A01) {
            c0jC2 = null;
        }
        this.A01 = c0jC2;
        return c0Vu;
    }
}
