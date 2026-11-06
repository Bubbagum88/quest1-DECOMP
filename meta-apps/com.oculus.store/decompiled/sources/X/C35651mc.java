package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1mc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35651mc extends AbstractC35641mb implements Iterator, InterfaceC03720Fv {
    @Override // java.util.Iterator
    public final V next() {
        A00();
        int i = this.A00;
        C35591mW<K, V> c35591mW = this.A03;
        C35591mW c35591mW2 = C35591mW.A00;
        if (i >= c35591mW.length) {
            throw new NoSuchElementException();
        }
        this.A00 = i + 1;
        this.A01 = i;
        V[] vArr = c35591mW.valuesArray;
        C12060fs.A0O(vArr);
        V v = vArr[this.A01];
        A01();
        return v;
    }
}
