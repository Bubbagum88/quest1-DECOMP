package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.07y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009807y implements Iterator, C0QN {
    public int A00 = -1;
    public AnonymousClass045 A01;
    public int A02;
    public int A03;
    public final /* synthetic */ C009307t A04;

    public C009807y(C009307t c009307t) {
        this.A04 = c009307t;
        int length = c009307t.A00.length();
        if (0 <= length) {
            this.A02 = 0;
            this.A03 = 0;
        } else {
            StringBuilder A0O = AnonymousClass000.A0O("Cannot coerce value to an empty range: maximum ");
            A0O.append(length);
            A0O.append(" is less than minimum ");
            A0O.append(0);
            throw AnonymousClass000.A09(AnonymousClass000.A0J(A0O, '.'));
        }
    }

    private final void A00() {
        C013009p c013009p;
        int i = this.A03;
        if (i < 0) {
            this.A00 = 0;
            this.A01 = null;
            return;
        }
        C009307t c009307t = this.A04;
        int i2 = -1;
        CharSequence charSequence = c009307t.A00;
        if (i > charSequence.length() || (c013009p = (C013009p) c009307t.A01.invoke(charSequence, Integer.valueOf(this.A03))) == null) {
            this.A01 = new AnonymousClass045(this.A02, charSequence.length() - 1);
        } else {
            int intValue = ((Number) c013009p.first).intValue();
            int intValue2 = ((Number) c013009p.second).intValue();
            this.A01 = C005203t.A00(this.A02, intValue);
            int i3 = intValue + intValue2;
            this.A02 = i3;
            i2 = i3 + (intValue2 == 0 ? 1 : 0);
        }
        this.A03 = i2;
        this.A00 = 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A00 == -1) {
            A00();
        }
        return this.A00 == 1;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (this.A00 == -1) {
            A00();
        }
        if (this.A00 == 0) {
            throw new NoSuchElementException();
        }
        AnonymousClass045 anonymousClass045 = this.A01;
        C02940Rv.A09(anonymousClass045, "null cannot be cast to non-null type kotlin.ranges.IntRange");
        this.A01 = null;
        this.A00 = -1;
        return anonymousClass045;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }
}
