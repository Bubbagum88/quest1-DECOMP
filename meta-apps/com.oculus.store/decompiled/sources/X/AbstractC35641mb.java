package X;

import java.util.ConcurrentModificationException;

/* renamed from: X.1mb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35641mb<K, V> {
    public int A00;
    public int A01 = -1;
    public int A02;
    public final C35591mW<K, V> A03;

    public AbstractC35641mb(C35591mW<K, V> c35591mW) {
        this.A03 = c35591mW;
        C35591mW c35591mW2 = C35591mW.A00;
        this.A02 = c35591mW.modCount;
        A01();
    }

    public final void A00() {
        C35591mW<K, V> c35591mW = this.A03;
        C35591mW c35591mW2 = C35591mW.A00;
        if (c35591mW.modCount != this.A02) {
            throw new ConcurrentModificationException();
        }
    }

    public final void A01() {
        while (true) {
            int i = this.A00;
            C35591mW<K, V> c35591mW = this.A03;
            C35591mW c35591mW2 = C35591mW.A00;
            if (i >= c35591mW.length || c35591mW.presenceArray[i] >= 0) {
                return;
            } else {
                this.A00 = i + 1;
            }
        }
    }

    public final boolean hasNext() {
        int i = this.A00;
        C35591mW<K, V> c35591mW = this.A03;
        C35591mW c35591mW2 = C35591mW.A00;
        return i < c35591mW.length;
    }

    public final void remove() {
        A00();
        if (this.A01 == -1) {
            throw AnonymousClass000.A0Y("Call next() before removing element from the iterator.");
        }
        C35591mW<K, V> c35591mW = this.A03;
        c35591mW.A06();
        C35591mW.A03(c35591mW, this.A01);
        this.A01 = -1;
        this.A02 = c35591mW.modCount;
    }
}
