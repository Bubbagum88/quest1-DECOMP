package X;

import java.util.Iterator;

/* renamed from: X.0ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13050ht<T> implements Iterator<T>, InterfaceC03720Fv {
    public int A00;
    public T A01;

    public void A00() {
        C13040hs c13040hs = (C13040hs) this;
        int i = c13040hs.A00;
        if (i == 0) {
            ((AbstractC13050ht) c13040hs).A00 = 2;
            return;
        }
        C13000hn<T> c13000hn = c13040hs.A02;
        Object[] objArr = c13000hn.A03;
        int i2 = c13040hs.A01;
        ((AbstractC13050ht) c13040hs).A01 = (T) objArr[i2];
        ((AbstractC13050ht) c13040hs).A00 = 1;
        c13040hs.A01 = (i2 + 1) % c13000hn.A02;
        c13040hs.A00 = i - 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        int i = this.A00;
        if (i == 0) {
            this.A00 = 3;
            A00();
            if (this.A00 == 1) {
                return true;
            }
        } else {
            if (i == 1) {
                return true;
            }
            if (i != 2) {
                throw new IllegalArgumentException("hasNext called when the iterator is in the FAILED state.");
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0011, code lost:
    
        if (r4.A00 == 1) goto L8;
     */
    @Override // java.util.Iterator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T next() {
        /*
            r4 = this;
            int r3 = r4.A00
            r2 = 1
            r1 = 0
            if (r3 == r2) goto L13
            r0 = 2
            if (r3 == r0) goto L18
            r0 = 3
            r4.A00 = r0
            r4.A00()
            int r0 = r4.A00
            if (r0 != r2) goto L18
        L13:
            r4.A00 = r1
            T r0 = r4.A01
            return r0
        L18:
            java.util.NoSuchElementException r0 = new java.util.NoSuchElementException
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC13050ht.next():java.lang.Object");
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
