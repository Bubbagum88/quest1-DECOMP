package kotlin;

import com.google.common.collect.BoundType;
import com.google.common.collect.GeneralRange;
import com.google.common.collect.Multiset;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0BD, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BD<E> implements Iterator<Multiset.Entry<E>> {

    @NullableDecl
    public Multiset.Entry<E> A00;
    public C07w<E> A01;
    public final /* synthetic */ TreeMultiset A02;

    public C0BD(TreeMultiset treeMultiset) {
        C07w<E> c07w;
        this.A02 = treeMultiset;
        C07w<E> c07w2 = treeMultiset.A02.A00;
        C07w<E> c07w3 = null;
        if (c07w2 != null) {
            GeneralRange<E> generalRange = treeMultiset.A00;
            if (generalRange.hasLowerBound) {
                E e = generalRange.lowerEndpoint;
                c07w = C07w.A04(c07w2, e, treeMultiset.comparator);
                if (c07w != null) {
                    if (generalRange.lowerBoundType == BoundType.OPEN && treeMultiset.comparator.compare(e, c07w.A08) == 0) {
                        c07w = c07w.A07;
                    }
                }
            } else {
                c07w = treeMultiset.A01.A07;
            }
            if (c07w != treeMultiset.A01 && generalRange.A03(c07w.A08)) {
                c07w3 = c07w;
            }
        }
        this.A01 = c07w3;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C07w<E> c07w = this.A01;
        if (c07w != null) {
            if (!this.A02.A00.A01(c07w.A08)) {
                return true;
            }
            this.A01 = null;
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public final void remove() {
        C1FD.A02(AnonymousClass001.A1W(this.A00));
        this.A02.A8c(this.A00.A01(), 0);
        this.A00 = null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw AnonymousClass002.A08();
        }
        TreeMultiset treeMultiset = this.A02;
        C07w<E> c07w = this.A01;
        C0FS c0fs = new C0FS(c07w, treeMultiset);
        this.A00 = c0fs;
        C07w<E> c07w2 = c07w.A07;
        if (c07w2 == treeMultiset.A01) {
            c07w2 = null;
        }
        this.A01 = c07w2;
        return c0fs;
    }
}
