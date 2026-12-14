package kotlin;

import com.google.common.collect.CompactHashSet;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.Ey, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0082Ey<E> implements Iterator<E> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ CompactHashSet A03;

    public C0082Ey(CompactHashSet compactHashSet) {
        this.A03 = compactHashSet;
        this.A02 = compactHashSet.A01;
        this.A00 = compactHashSet.isEmpty() ? -1 : 0;
        this.A01 = -1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass00.A0c(this.A00);
    }

    @Override // java.util.Iterator
    public final E next() {
        CompactHashSet compactHashSet = this.A03;
        if (compactHashSet.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        this.A01 = i;
        E e = (E) compactHashSet.A06[i];
        int i2 = i + 1;
        if (i2 >= compactHashSet.A02) {
            i2 = -1;
        }
        this.A00 = i2;
        return e;
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashSet compactHashSet = this.A03;
        int i = compactHashSet.A01;
        int i2 = this.A02;
        if (i != i2) {
            throw new ConcurrentModificationException();
        }
        int i3 = this.A01;
        if (!AnonymousClass00.A0c(i3)) {
            throw AnonymousClass00.A0A(String.valueOf("no calls to next() since the last call to remove()"));
        }
        this.A02 = i2 + 1;
        CompactHashSet.A01(compactHashSet, compactHashSet.A06[i3], (int) (compactHashSet.A05[i3] >>> 32));
        this.A00--;
        this.A01 = -1;
    }
}
