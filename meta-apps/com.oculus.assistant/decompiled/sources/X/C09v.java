package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.09v, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09v implements Iterator, C0QN {
    public int A00;
    public final byte[] A01;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0k(this.A00, this.A01.length);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        int i = this.A00;
        byte[] bArr = this.A01;
        if (i >= bArr.length) {
            throw new NoSuchElementException(String.valueOf(i));
        }
        this.A00 = i + 1;
        return new C01510Bb(bArr[i]);
    }

    public C09v(byte[] bArr) {
        this.A01 = bArr;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }
}
