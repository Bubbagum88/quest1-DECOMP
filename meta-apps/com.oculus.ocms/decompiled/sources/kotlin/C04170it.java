package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.BoundType;
import com.google.common.collect.GeneralRange;
import com.google.common.collect.Multiset;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0it, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04170it<E> implements Iterator<Multiset.Entry<E>> {

    @NullableDecl
    public Multiset.Entry<E> A00;
    public C04140ip<E> A01;
    public final /* synthetic */ TreeMultiset A02;

    public C04170it(TreeMultiset treeMultiset) {
        C04140ip<E> c04140ipA04;
        this.A02 = treeMultiset;
        C04140ip<E> c04140ip = treeMultiset.A02.A00;
        C04140ip<E> c04140ip2 = null;
        if (c04140ip != null) {
            GeneralRange<E> generalRange = treeMultiset.A00;
            if (generalRange.hasLowerBound) {
                E e = generalRange.lowerEndpoint;
                c04140ipA04 = C04140ip.A04(c04140ip, e, treeMultiset.comparator);
                if (c04140ipA04 != null) {
                    if (generalRange.lowerBoundType == BoundType.OPEN && treeMultiset.comparator.compare(e, c04140ipA04.A08) == 0) {
                        c04140ipA04 = c04140ipA04.A07;
                    }
                }
            } else {
                c04140ipA04 = treeMultiset.A01.A07;
            }
            c04140ip2 = (c04140ipA04 == treeMultiset.A01 || !generalRange.A03(c04140ipA04.A08)) ? null : c04140ipA04;
        }
        this.A01 = c04140ip2;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C04140ip<E> c04140ip = this.A01;
        if (c04140ip != null) {
            if (!this.A02.A00.A01(c04140ip.A08)) {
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
        C04140ip<E> c04140ip2 = c04140ip.A07;
        if (c04140ip2 == treeMultiset.A01) {
            c04140ip2 = null;
        }
        this.A01 = c04140ip2;
        return c0b0;
    }
}
