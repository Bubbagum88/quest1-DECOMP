package kotlin;

import com.google.common.collect.Multiset;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0oF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04880oF<E> extends C0K2<Multiset.Entry<E>> {
    public abstract C0vI<E> A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@NullableDecl Object obj) {
        if (!(obj instanceof AbstractC04890oH)) {
            return false;
        }
        AbstractC04890oH abstractC04890oH = (AbstractC04890oH) obj;
        return abstractC04890oH.A00() > 0 && A00().A25(abstractC04890oH.A01()) == abstractC04890oH.A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (obj instanceof AbstractC04890oH) {
            AbstractC04890oH abstractC04890oH = (AbstractC04890oH) obj;
            Object A01 = abstractC04890oH.A01();
            int A00 = abstractC04890oH.A00();
            if (A00 != 0) {
                return A00().A8d(A01, A00, 0);
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }
}
