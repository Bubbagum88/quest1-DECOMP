package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.09q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C013109q implements Iterator, C0QN {
    public int A00;
    public final long[] A01;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0k(this.A00, this.A01.length);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        int i = this.A00;
        long[] jArr = this.A01;
        if (i >= jArr.length) {
            throw new NoSuchElementException(String.valueOf(i));
        }
        this.A00 = i + 1;
        return new C01600Bo(jArr[i]);
    }

    public C013109q(long[] jArr) {
        this.A01 = jArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }
}
