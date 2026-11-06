package kotlin;

import com.google.common.collect.Multiset;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0RA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RA<E> extends AbstractC04230j0<Multiset.Entry<E>> {
    public abstract InterfaceC04330jC<E> A00();

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@NullableDecl Object obj) {
        if (!(obj instanceof C0RC)) {
            return false;
        }
        C0RC c0rc = (C0RC) obj;
        return c0rc.A00() > 0 && A00().A1m(c0rc.A01()) == c0rc.A00();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (obj instanceof C0RC) {
            C0RC c0rc = (C0RC) obj;
            Object objA01 = c0rc.A01();
            int iA00 = c0rc.A00();
            if (iA00 != 0) {
                return A00().A69(objA01, iA00, 0);
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        A00().clear();
    }
}
