package kotlin;

import com.google.common.collect.CompactHashMap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0ep, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04470ep<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ CompactHashMap A03;

    public abstract T A00(int i);

    public AbstractC04470ep(CompactHashMap compactHashMap) {
        this.A03 = compactHashMap;
        this.A02 = compactHashMap.A01;
        this.A00 = compactHashMap.isEmpty() ? -1 : 0;
        this.A01 = -1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1O(this.A00);
    }

    @Override // java.util.Iterator
    public final T next() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        int i = this.A00;
        this.A01 = i;
        T tA00 = A00(i);
        int i2 = i + 1;
        if (i2 >= compactHashMap.A02) {
            i2 = -1;
        }
        this.A00 = i2;
        return tA00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        C04550ex.A02(AnonymousClass000.A1O(this.A01));
        this.A02++;
        int i = this.A01;
        CompactHashMap.A01(compactHashMap, compactHashMap.A06[i], (int) (compactHashMap.A05[i] >>> 32));
        this.A00--;
        this.A01 = -1;
    }
}
