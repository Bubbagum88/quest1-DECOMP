package kotlin;

import com.google.common.base.Preconditions;
import com.google.common.collect.LinkedListMultimap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.ListIterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0Ct, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01310Ct<V> implements ListIterator<V> {
    public int A00;

    @NullableDecl
    public C05080oq<K, V> A01;

    @NullableDecl
    public C05080oq<K, V> A02;

    @NullableDecl
    public C05080oq<K, V> A03;

    @NullableDecl
    public final Object A04;
    public final /* synthetic */ LinkedListMultimap A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C01310Ct(@NullableDecl LinkedListMultimap linkedListMultimap, Object obj) {
        this.A05 = linkedListMultimap;
        this.A04 = obj;
        C01350Cz c01350Cz = (C01350Cz) linkedListMultimap.A04.get(obj);
        this.A02 = c01350Cz == null ? 0 : c01350Cz.A01;
    }

    @Override // java.util.ListIterator
    public final void add(V v) {
        this.A03 = LinkedListMultimap.A00(this.A02, this.A05, this.A04, v);
        this.A00++;
        this.A01 = null;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1W(this.A02);
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass001.A1W(this.A03);
    }

    @Override // java.util.ListIterator, java.util.Iterator
    @CanIgnoreReturnValue
    public final V next() {
        C05080oq<K, V> c05080oq = this.A02;
        if (c05080oq == 0) {
            throw AnonymousClass002.A08();
        }
        this.A01 = c05080oq;
        this.A03 = c05080oq;
        this.A02 = c05080oq.A00;
        this.A00++;
        return c05080oq.A02;
    }

    @Override // java.util.ListIterator
    @CanIgnoreReturnValue
    public final V previous() {
        C05080oq<K, V> c05080oq = this.A03;
        if (c05080oq == 0) {
            throw AnonymousClass002.A08();
        }
        this.A01 = c05080oq;
        this.A02 = c05080oq;
        this.A03 = c05080oq.A01;
        this.A00--;
        return c05080oq.A02;
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final void remove() {
        C1FD.A02(AnonymousClass001.A1W(this.A01));
        C05080oq<K, V> c05080oq = this.A01;
        if (c05080oq != this.A02) {
            this.A03 = c05080oq.A01;
            this.A00--;
        } else {
            this.A02 = c05080oq.A00;
        }
        LinkedListMultimap.A01(c05080oq, this.A05);
        this.A01 = null;
    }

    @Override // java.util.ListIterator
    public final void set(V v) {
        C05080oq<K, V> c05080oq = this.A01;
        Preconditions.checkState(AnonymousClass001.A1W(c05080oq));
        c05080oq.A02 = v;
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C01310Ct(@NullableDecl LinkedListMultimap linkedListMultimap, Object obj, int i) {
        int i2;
        C05080oq<K, V> c05080oq;
        C05080oq<K, V> c05080oq2;
        this.A05 = linkedListMultimap;
        C01350Cz c01350Cz = (C01350Cz) linkedListMultimap.A04.get(obj);
        if (c01350Cz == null) {
            i2 = 0;
        } else {
            i2 = c01350Cz.A00;
        }
        Preconditions.checkPositionIndex(i, i2);
        if (i >= (i2 >> 1)) {
            if (c01350Cz == null) {
                c05080oq2 = 0;
            } else {
                c05080oq2 = c01350Cz.A02;
            }
            this.A03 = c05080oq2;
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
            if (c01350Cz == null) {
                c05080oq = 0;
            } else {
                c05080oq = c01350Cz.A01;
            }
            this.A02 = c05080oq;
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
