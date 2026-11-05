package kotlin;

import com.google.common.collect.HashBiMap;
import java.util.AbstractSet;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0eI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04200eI<K, V, T> extends AbstractSet<T> {
    public final HashBiMap<K, V> A00;

    public abstract T A00(int i);

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<T> iterator() {
        return new Iterator<T>() { // from class: X.0eJ
            public int A00;
            public int A01;
            public int A02;
            public int A03;

            {
                HashBiMap<K, V> hashBiMap = this.A04.A00;
                this.A01 = hashBiMap.A01;
                this.A02 = -1;
                this.A00 = hashBiMap.A02;
                this.A03 = hashBiMap.A00;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                if (this.A04.A00.A02 == this.A00) {
                    return this.A01 != -2 && this.A03 > 0;
                }
                throw new ConcurrentModificationException();
            }

            @Override // java.util.Iterator
            public final void remove() {
                HashBiMap<K, V> hashBiMap = this.A04.A00;
                if (hashBiMap.A02 != this.A00) {
                    throw new ConcurrentModificationException();
                }
                C04550ex.A02(AnonymousClass000.A1Q(this.A02, -1));
                int i = this.A02;
                hashBiMap.A0E(i, C04190eH.A01(AnonymousClass000.A02(hashBiMap.A0B[i])));
                if (this.A01 == hashBiMap.A00) {
                    this.A01 = this.A02;
                }
                this.A02 = -1;
                this.A00 = hashBiMap.A02;
            }

            @Override // java.util.Iterator
            public final T next() {
                if (!hasNext()) {
                    throw AnonymousClass001.A04();
                }
                AbstractC04200eI abstractC04200eI = this.A04;
                int i = this.A01;
                T t = (T) abstractC04200eI.A00(i);
                this.A02 = i;
                this.A01 = abstractC04200eI.A00.A09[i];
                this.A03--;
                return t;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.A00;
    }

    public AbstractC04200eI(HashBiMap<K, V> hashBiMap) {
        this.A00 = hashBiMap;
    }
}
