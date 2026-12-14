package X;

import com.google.common.collect.CompactHashMap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.07T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07T implements Iterator {
    public int A00;
    public int A01 = -1;
    public int A02;
    public final /* synthetic */ CompactHashMap A03;

    public abstract Object A00(int i);

    public C07T(CompactHashMap compactHashMap) {
        this.A03 = compactHashMap;
        this.A02 = compactHashMap.A02;
        this.A00 = compactHashMap.A03();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0i(this.A00);
    }

    @Override // java.util.Iterator
    public final Object next() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A02 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        this.A01 = i;
        Object A00 = A00(i);
        this.A00 = compactHashMap.A04(i);
        return A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A02 != this.A02) {
            throw new ConcurrentModificationException();
        }
        C009007k.A02(AnonymousClass000.A0i(this.A01));
        this.A02++;
        int i = this.A01;
        CompactHashMap.A01(compactHashMap, compactHashMap.A07[i], AnonymousClass000.A05(compactHashMap.A06, i));
        this.A00 = compactHashMap.A05(this.A00, this.A01);
        this.A01 = -1;
    }
}
