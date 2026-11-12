package X;

import java.util.ConcurrentModificationException;
import java.util.Map;

/* renamed from: X.1ma, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35631ma implements Map.Entry, InterfaceC03720Fv {
    public final int A00;
    public final int A01;
    public final C35591mW<K, V> A02;

    public C35631ma(C35591mW<K, V> c35591mW, int i) {
        this.A02 = c35591mW;
        this.A01 = i;
        C35591mW c35591mW2 = C35591mW.A00;
        this.A00 = c35591mW.modCount;
    }

    private final void A00() {
        C35591mW<K, V> c35591mW = this.A02;
        C35591mW c35591mW2 = C35591mW.A00;
        if (c35591mW.modCount != this.A00) {
            throw new ConcurrentModificationException("The backing map has been modified after this entry was obtained.");
        }
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (obj instanceof Map.Entry) {
            Map.Entry entry = (Map.Entry) obj;
            if (C12060fs.areEqual(entry.getKey(), getKey()) && C12060fs.areEqual(entry.getValue(), getValue())) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        A00();
        C35591mW<K, V> c35591mW = this.A02;
        C35591mW c35591mW2 = C35591mW.A00;
        return c35591mW.keysArray[this.A01];
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        A00();
        C35591mW<K, V> c35591mW = this.A02;
        C35591mW c35591mW2 = C35591mW.A00;
        V[] vArr = c35591mW.valuesArray;
        C12060fs.A0O(vArr);
        return vArr[this.A01];
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        int iA0B = AnonymousClass002.A0B(getKey());
        Object value = getValue();
        return iA0B ^ (value != null ? value.hashCode() : 0);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [V[], java.lang.Object[]] */
    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        A00();
        C35591mW<K, V> c35591mW = this.A02;
        c35591mW.A06();
        V[] vArr = c35591mW.valuesArray;
        Object[] objArr = vArr;
        if (vArr == 0) {
            ?? r0 = new Object[c35591mW.keysArray.length];
            c35591mW.valuesArray = r0;
            objArr = r0;
        }
        int i = this.A01;
        V v2 = objArr[i];
        objArr[i] = v;
        return v2;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(getKey());
        sbA0l.append('=');
        return AnonymousClass001.A0f(getValue(), sbA0l);
    }
}
