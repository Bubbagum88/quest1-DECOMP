package X;

import java.util.AbstractSet;
import java.util.Set;

/* renamed from: X.1dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30731dj extends AbstractSet implements Set, InterfaceC11500er {
    public int A00() {
        return (this instanceof C35611mY ? ((C35611mY) this).A00 : ((C35601mX) this).A00).size();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public abstract boolean add(E e);

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final /* bridge */ int size() {
        return A00();
    }
}
