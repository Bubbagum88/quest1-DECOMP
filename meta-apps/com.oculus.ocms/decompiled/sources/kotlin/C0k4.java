package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.CompactHashMap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;

/* renamed from: X.0k4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0k4<T> implements Iterator<T> {
    public int A00;
    public int A01 = -1;
    public int A02;
    public final /* synthetic */ CompactHashMap A03;

    public abstract T A00(int i);

    public C0k4(CompactHashMap compactHashMap) {
        this.A03 = compactHashMap;
        this.A02 = compactHashMap.A02;
        this.A00 = compactHashMap.A03();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1C(this.A00);
    }

    @Override // java.util.Iterator
    public final T next() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A02 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!hasNext()) {
            throw AnonymousClass000.A0i();
        }
        int i = this.A00;
        this.A01 = i;
        T tA00 = A00(i);
        this.A00 = compactHashMap.A04(i);
        return tA00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A02 != this.A02) {
            throw new ConcurrentModificationException();
        }
        Preconditions.checkState(AnonymousClass000.A1C(this.A01), "no calls to next() since the last call to remove()");
        this.A02++;
        int i = this.A01;
        CompactHashMap.A02(compactHashMap, compactHashMap.A07[i], AnonymousClass000.A04(compactHashMap.A06, i));
        this.A00 = compactHashMap.A05(this.A00, this.A01);
        this.A01 = -1;
    }
}
