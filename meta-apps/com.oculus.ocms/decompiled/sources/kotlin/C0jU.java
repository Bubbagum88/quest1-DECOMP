package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.LinkedListMultimap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.ListIterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0jU, reason: invalid class name */
/* loaded from: classes.dex */
public class C0jU<V> implements ListIterator<V> {
    public int A00;

    @NullableDecl
    public C02140Rk<K, V> A01;

    @NullableDecl
    public C02140Rk<K, V> A02;

    @NullableDecl
    public C02140Rk<K, V> A03;

    @NullableDecl
    public final Object A04;
    public final /* synthetic */ LinkedListMultimap A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C0jU(@NullableDecl LinkedListMultimap linkedListMultimap, Object obj) {
        this.A05 = linkedListMultimap;
        this.A04 = obj;
        C04440jW c04440jW = (C04440jW) linkedListMultimap.A04.get(obj);
        this.A02 = c04440jW == null ? 0 : c04440jW.A01;
    }

    @Override // java.util.ListIterator
    public final void add(V v) {
        this.A03 = LinkedListMultimap.A00(this.A02, this.A05, this.A04, v);
        this.A00++;
        this.A01 = null;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1I(this.A02);
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass000.A1I(this.A03);
    }

    @Override // java.util.ListIterator, java.util.Iterator
    @CanIgnoreReturnValue
    public final V next() {
        C02140Rk<K, V> c02140Rk = this.A02;
        if (c02140Rk == 0) {
            throw AnonymousClass000.A0i();
        }
        this.A01 = c02140Rk;
        this.A03 = c02140Rk;
        this.A02 = c02140Rk.A00;
        this.A00++;
        return c02140Rk.A02;
    }

    @Override // java.util.ListIterator
    @CanIgnoreReturnValue
    public final V previous() {
        C02140Rk<K, V> c02140Rk = this.A03;
        if (c02140Rk == 0) {
            throw AnonymousClass000.A0i();
        }
        this.A01 = c02140Rk;
        this.A02 = c02140Rk;
        this.A03 = c02140Rk.A01;
        this.A00--;
        return c02140Rk.A02;
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final void remove() {
        Preconditions.checkState(AnonymousClass000.A1I(this.A01), "no calls to next() since the last call to remove()");
        C02140Rk<K, V> c02140Rk = this.A01;
        if (c02140Rk != this.A02) {
            this.A03 = c02140Rk.A01;
            this.A00--;
        } else {
            this.A02 = c02140Rk.A00;
        }
        LinkedListMultimap.A01(c02140Rk, this.A05);
        this.A01 = null;
    }

    @Override // java.util.ListIterator
    public final void set(V v) {
        C02140Rk<K, V> c02140Rk = this.A01;
        Preconditions.checkState(AnonymousClass000.A1I(c02140Rk));
        c02140Rk.A02 = v;
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0jU(@NullableDecl LinkedListMultimap linkedListMultimap, Object obj, int i) {
        int i2;
        C02140Rk<K, V> c02140Rk;
        C02140Rk<K, V> c02140Rk2;
        this.A05 = linkedListMultimap;
        C04440jW c04440jW = (C04440jW) linkedListMultimap.A04.get(obj);
        if (c04440jW == null) {
            i2 = 0;
        } else {
            i2 = c04440jW.A00;
        }
        Preconditions.checkPositionIndex(i, i2);
        if (i >= (i2 >> 1)) {
            if (c04440jW == null) {
                c02140Rk2 = 0;
            } else {
                c02140Rk2 = c04440jW.A02;
            }
            this.A03 = c02140Rk2;
            this.A00 = i2;
            while (true) {
                int i3 = i + 1;
                if (i >= i2) {
                    break;
                }
                previous();
                i = i3;
            }
        } else {
            if (c04440jW == null) {
                c02140Rk = 0;
            } else {
                c02140Rk = c04440jW.A01;
            }
            this.A02 = c02140Rk;
            while (true) {
                int i4 = i - 1;
                if (i <= 0) {
                    break;
                }
                next();
                i = i4;
            }
        }
        this.A04 = obj;
        this.A01 = null;
    }
}
