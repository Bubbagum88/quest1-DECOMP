package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1md, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35661md extends AbstractC35641mb implements Iterator, InterfaceC03720Fv {
    @Override // java.util.Iterator
    public final K next() {
        A00();
        int i = this.A00;
        C35591mW<K, V> c35591mW = this.A03;
        C35591mW c35591mW2 = C35591mW.A00;
        if (i >= c35591mW.length) {
            throw new NoSuchElementException();
        }
        this.A00 = i + 1;
        this.A01 = i;
        K k = c35591mW.keysArray[i];
        A01();
        return k;
    }
}
