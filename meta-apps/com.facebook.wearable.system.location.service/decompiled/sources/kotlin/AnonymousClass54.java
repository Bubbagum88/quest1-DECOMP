package kotlin;

import java.util.AbstractList;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* renamed from: X.54, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass54 extends AbstractList<String> implements C8P, RandomAccess {
    public final C8P A00;

    @Override // kotlin.C8P
    public final C8P A1B() {
        return this;
    }

    @Override // kotlin.C8P
    public final Object A17(int i) {
        return this.A00.A17(i);
    }

    @Override // kotlin.C8P
    public final List<?> A1A() {
        return this.A00.A1A();
    }

    @Override // java.util.AbstractList, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        return this.A00.get(i);
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<String> iterator() {
        return new JQ(this);
    }

    @Override // java.util.AbstractList, java.util.List
    public final ListIterator<String> listIterator(int i) {
        return new JS(this, i);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00.size();
    }

    public AnonymousClass54(C8P c8p) {
        this.A00 = c8p;
    }

    @Override // kotlin.C8P
    public final void A0Y(AbstractC0141Ll abstractC0141Ll) {
        throw AnonymousClass00.A0E();
    }
}
