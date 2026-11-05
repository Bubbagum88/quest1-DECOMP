package kotlin;

import com.google.common.collect.Multiset;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0LV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LV<E> extends AbstractC03590cS<Multiset.Entry<E>> {
    public abstract InterfaceC03730cu<E> A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@NullableDecl Object obj) {
        if (!(obj instanceof AbstractC02010Lf)) {
            return false;
        }
        AbstractC02010Lf abstractC02010Lf = (AbstractC02010Lf) obj;
        return abstractC02010Lf.A00() > 0 && A00().A1r(abstractC02010Lf.A01()) == abstractC02010Lf.A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (obj instanceof AbstractC02010Lf) {
            AbstractC02010Lf abstractC02010Lf = (AbstractC02010Lf) obj;
            Object objA01 = abstractC02010Lf.A01();
            int iA00 = abstractC02010Lf.A00();
            if (iA00 != 0) {
                return A00().A7d(objA01, iA00, 0);
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }
}
