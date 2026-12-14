package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.HashBiMap;
import java.util.AbstractSet;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0zO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01970zO<K, V, T> extends AbstractSet<T> {
    public final HashBiMap A00;

    public abstract Object A00(int i);

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new Iterator() { // from class: X.0zN
            public int A00;
            public int A01;
            public int A02;
            public int A03;

            {
                HashBiMap hashBiMap = AbstractC01970zO.this.A00;
                this.A01 = hashBiMap.A00;
                this.A02 = -1;
                this.A00 = hashBiMap.A02;
                this.A03 = hashBiMap.A03;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                if (AbstractC01970zO.this.A00.A02 == this.A00) {
                    return this.A01 != -2 && this.A03 > 0;
                }
                throw new ConcurrentModificationException();
            }

            @Override // java.util.Iterator
            public final void remove() {
                HashBiMap hashBiMap = AbstractC01970zO.this.A00;
                if (hashBiMap.A02 != this.A00) {
                    throw new ConcurrentModificationException();
                }
                Preconditions.checkState(AnonymousClass002.A1S(this.A02, -1), "no calls to next() since the last call to remove()");
                int i = this.A02;
                HashBiMap.A07(hashBiMap, i, C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0C[i])), C01980zP.A01(AnonymousClass001.A06(hashBiMap.A0D[i])));
                if (this.A01 == hashBiMap.A03) {
                    this.A01 = this.A02;
                }
                this.A02 = -1;
                this.A00 = hashBiMap.A02;
            }

            @Override // java.util.Iterator
            public final Object next() {
                if (!hasNext()) {
                    throw AnonymousClass000.A18();
                }
                AbstractC01970zO abstractC01970zO = AbstractC01970zO.this;
                int i = this.A01;
                Object A00 = abstractC01970zO.A00(i);
                this.A02 = i;
                this.A01 = abstractC01970zO.A00.A0A[i];
                this.A03--;
                return A00;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.A03;
    }

    public AbstractC01970zO(HashBiMap hashBiMap) {
        this.A00 = hashBiMap;
    }
}
