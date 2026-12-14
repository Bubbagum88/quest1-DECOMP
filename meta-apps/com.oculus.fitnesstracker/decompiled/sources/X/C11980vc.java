package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11980vc implements Iterator, InterfaceC03730Ty {
    public int A00 = -1;
    public C0vd A01;
    public int A02;
    public int A03;
    public final /* synthetic */ C11970vb A04;

    public C11980vc(C11970vb c11970vb) {
        this.A04 = c11970vb;
        int length = c11970vb.A00.length();
        if (0 <= length) {
            this.A02 = 0;
            this.A03 = 0;
        } else {
            StringBuilder A0h = AnonymousClass000.A0h("Cannot coerce value to an empty range: maximum ");
            A0h.append(length);
            A0h.append(" is less than minimum ");
            A0h.append(0);
            throw AnonymousClass000.A0E(C06910gm.A0o(A0h, '.'));
        }
    }

    private final void A00() {
        C0vY c0vY;
        int i = this.A03;
        if (i < 0) {
            this.A00 = 0;
            this.A01 = null;
            return;
        }
        C11970vb c11970vb = this.A04;
        int i2 = -1;
        CharSequence charSequence = c11970vb.A00;
        if (i > charSequence.length() || (c0vY = (C0vY) c11970vb.A01.invoke(charSequence, Integer.valueOf(this.A03))) == null) {
            this.A01 = new C0vd(this.A02, charSequence.length() - 1);
        } else {
            int A06 = AnonymousClass000.A06(c0vY.first);
            int A062 = AnonymousClass000.A06(c0vY.second);
            this.A01 = A06 <= Integer.MIN_VALUE ? C0vd.A00 : new C0vd(this.A02, A06 - 1);
            int i3 = A06 + A062;
            this.A02 = i3;
            i2 = i3 + (A062 == 0 ? 1 : 0);
        }
        this.A03 = i2;
        this.A00 = 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A00 == -1) {
            A00();
        }
        return AnonymousClass000.A1O(this.A00);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (this.A00 == -1) {
            A00();
        }
        if (this.A00 == 0) {
            throw new NoSuchElementException();
        }
        C0vd c0vd = this.A01;
        C0U5.A05(c0vd, "null cannot be cast to non-null type kotlin.ranges.IntRange");
        this.A01 = null;
        this.A00 = -1;
        return c0vd;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw C06910gm.A0s();
    }
}
