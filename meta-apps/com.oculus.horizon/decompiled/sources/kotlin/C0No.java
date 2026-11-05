package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0No, reason: invalid class name */
/* loaded from: classes.dex */
public class C0No<V> extends AbstractMapBasedMultimap<K, V>.WrappedCollection implements List<V> {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect inner types in method signature: (TK;Ljava/util/List<TV;>;Lcom/google/common/collect/AbstractMapBasedMultimap<TK;TV;>.WrappedCollection;)V */
    public C0No(@NullableDecl C04620f8 c04620f8, AbstractMapBasedMultimap abstractMapBasedMultimap, @NullableDecl Object obj, List list) {
        super(c04620f8, abstractMapBasedMultimap, obj, list);
        this.A00 = abstractMapBasedMultimap;
    }

    @Override // java.util.List
    public final void add(int i, V v) {
        A01();
        boolean zIsEmpty = this.A00.isEmpty();
        ((List) this.A00).add(i, v);
        this.A00.A00++;
        if (zIsEmpty) {
            A00();
        }
    }

    @Override // java.util.List
    public final boolean addAll(int i, Collection<? extends V> collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean zAddAll = ((List) this.A00).addAll(i, collection);
        if (!zAddAll) {
            return zAddAll;
        }
        int size2 = this.A00.size();
        this.A00.A00 += size2 - size;
        if (size != 0) {
            return zAddAll;
        }
        A00();
        return zAddAll;
    }

    @Override // java.util.List
    public final V get(int i) {
        A01();
        return (V) ((List) this.A00).get(i);
    }

    @Override // java.util.List
    public final int indexOf(Object obj) {
        A01();
        return ((List) this.A00).indexOf(obj);
    }

    @Override // java.util.List
    public final int lastIndexOf(Object obj) {
        A01();
        return ((List) this.A00).lastIndexOf(obj);
    }

    @Override // java.util.List
    public final ListIterator<V> listIterator(int i) {
        A01();
        return new C02210Nu(this, i);
    }

    @Override // java.util.List
    public final V remove(int i) {
        A01();
        V v = (V) ((List) this.A00).remove(i);
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A00;
        abstractMapBasedMultimap.A00--;
        A02();
        return v;
    }

    @Override // java.util.List
    public final V set(int i, V v) {
        A01();
        return (V) ((List) this.A00).set(i, v);
    }

    @Override // java.util.List
    public final List<V> subList(int i, int i2) {
        A01();
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A00;
        K k = this.A03;
        List listSubList = ((List) this.A00).subList(i, i2);
        C04620f8 c04620f8 = this.A02;
        if (c04620f8 == null) {
            c04620f8 = this;
        }
        return listSubList instanceof RandomAccess ? new C008207y(c04620f8, abstractMapBasedMultimap, k, listSubList) : new C0No(c04620f8, abstractMapBasedMultimap, k, listSubList);
    }

    @Override // java.util.List
    public final ListIterator<V> listIterator() {
        A01();
        return new C02210Nu(this);
    }
}
