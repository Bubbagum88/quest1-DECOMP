package X;

import com.google.common.base.Objects;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0iX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C13390iX<K, V> extends AbstractCollection<V> {
    public final Map<K, V> A00;

    public C13390iX(Map<K, V> map) {
        this.A00 = map;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object o) {
        return this.A00.containsValue(o);
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<V> iterator() {
        return new C13210iC(AnonymousClass002.A10(this.A00));
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean remove(Object o) {
        try {
            return super.remove(o);
        } catch (UnsupportedOperationException unused) {
            Map<K, V> map = this.A00;
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                if (Objects.equal(o, entryA0x.getValue())) {
                    map.remove(entryA0x.getKey());
                    return true;
                }
            }
            return false;
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean removeAll(Collection<?> c) {
        try {
            c.getClass();
            return super.removeAll(c);
        } catch (UnsupportedOperationException unused) {
            HashSet hashSetA0x = AnonymousClass000.A0x();
            Map<K, V> map = this.A00;
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                if (c.contains(entryA0x.getValue())) {
                    hashSetA0x.add(entryA0x.getKey());
                }
            }
            return map.keySet().removeAll(hashSetA0x);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public boolean retainAll(Collection<?> c) {
        try {
            c.getClass();
            return super.retainAll(c);
        } catch (UnsupportedOperationException unused) {
            HashSet hashSetA0x = AnonymousClass000.A0x();
            Map<K, V> map = this.A00;
            Iterator itA10 = AnonymousClass002.A10(map);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                if (c.contains(entryA0x.getValue())) {
                    hashSetA0x.add(entryA0x.getKey());
                }
            }
            return map.keySet().retainAll(hashSetA0x);
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final int size() {
        return this.A00.size();
    }
}
