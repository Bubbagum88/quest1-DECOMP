package kotlin;

import com.google.common.collect.CompactHashMap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.1FK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1FK<T> implements Iterator<T> {
    public int A00;
    public int A01 = -1;
    public int A02;
    public final /* synthetic */ CompactHashMap A03;

    public abstract T A00(int i);

    public C1FK(CompactHashMap compactHashMap) {
        this.A03 = compactHashMap;
        this.A02 = compactHashMap.A02;
        this.A00 = compactHashMap.A03();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1Q(this.A00);
    }

    @Override // java.util.Iterator
    public final T next() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A02 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!hasNext()) {
            throw AnonymousClass002.A08();
        }
        int i = this.A00;
        this.A01 = i;
        T A00 = A00(i);
        this.A00 = compactHashMap.A04(i);
        return A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A02 != this.A02) {
            throw new ConcurrentModificationException();
        }
        C1FD.A02(AnonymousClass001.A1Q(this.A01));
        this.A02++;
        int i = this.A01;
        CompactHashMap.A02(compactHashMap, compactHashMap.A07[i], (int) (compactHashMap.A06[i] >>> 32));
        this.A00 = compactHashMap.A05(this.A00, this.A01);
        this.A01 = -1;
    }
}
