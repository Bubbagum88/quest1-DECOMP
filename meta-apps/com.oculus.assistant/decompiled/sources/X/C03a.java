package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.LinkedListMultimap;
import java.util.ListIterator;

/* renamed from: X.03a, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03a implements ListIterator {
    public int A00;
    public C0CH A01;
    public C0CH A02;
    public C0CH A03;
    public final Object A04;
    public final /* synthetic */ LinkedListMultimap A05;

    public C03a(LinkedListMultimap linkedListMultimap, Object obj) {
        this.A05 = linkedListMultimap;
        this.A04 = obj;
        C004503k c004503k = (C004503k) linkedListMultimap.A04.get(obj);
        this.A02 = c004503k == null ? null : c004503k.A01;
    }

    @Override // java.util.ListIterator
    public final void add(Object obj) {
        this.A03 = LinkedListMultimap.A00(this.A02, this.A05, this.A04, obj);
        this.A00++;
        this.A01 = null;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0l(this.A02);
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass000.A0l(this.A03);
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final Object next() {
        LinkedListMultimap.A02(this.A02);
        C0CH c0ch = this.A02;
        this.A01 = c0ch;
        this.A03 = c0ch;
        this.A02 = c0ch.A00;
        this.A00++;
        return c0ch.A02;
    }

    @Override // java.util.ListIterator
    public final Object previous() {
        LinkedListMultimap.A02(this.A03);
        C0CH c0ch = this.A03;
        this.A01 = c0ch;
        this.A02 = c0ch;
        this.A03 = c0ch.A01;
        this.A00--;
        return c0ch.A02;
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final void remove() {
        C009007k.A02(AnonymousClass000.A0l(this.A01));
        C0CH c0ch = this.A01;
        if (c0ch != this.A02) {
            this.A03 = c0ch.A01;
            this.A00--;
        } else {
            this.A02 = c0ch.A00;
        }
        LinkedListMultimap.A01(c0ch, this.A05);
        this.A01 = null;
    }

    @Override // java.util.ListIterator
    public final void set(Object obj) {
        C0CH c0ch = this.A01;
        Preconditions.checkState(AnonymousClass000.A0l(c0ch));
        c0ch.A02 = obj;
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }

    public C03a(LinkedListMultimap linkedListMultimap, Object obj, int i) {
        int i2;
        C0CH c0ch;
        C0CH c0ch2;
        this.A05 = linkedListMultimap;
        C004503k c004503k = (C004503k) linkedListMultimap.A04.get(obj);
        if (c004503k == null) {
            i2 = 0;
        } else {
            i2 = c004503k.A00;
        }
        Preconditions.checkPositionIndex(i, i2);
        if (i >= (i2 >> 1)) {
            if (c004503k == null) {
                c0ch2 = null;
            } else {
                c0ch2 = c004503k.A02;
            }
            this.A03 = c0ch2;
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
            if (c004503k == null) {
                c0ch = null;
            } else {
                c0ch = c004503k.A01;
            }
            this.A02 = c0ch;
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
