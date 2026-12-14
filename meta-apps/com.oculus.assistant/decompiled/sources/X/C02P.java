package X;

import java.util.AbstractSet;
import java.util.Collection;

/* renamed from: X.02P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C02P<E> extends AbstractSet<E> {
    @Override // java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean removeAll(Collection collection) {
        return C02N.A06(collection, this);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public boolean retainAll(Collection collection) {
        return super.retainAll(collection);
    }
}
