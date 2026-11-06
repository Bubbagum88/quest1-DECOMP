package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0eb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11340eb implements Iterator<C11300eX>, InterfaceC03720Fv {
    public int A00 = -1;
    public C11300eX A01;
    public int A02;
    public int A03;
    public final /* synthetic */ C11330ea A04;

    public C11340eb(C11330ea c11330ea) {
        this.A04 = c11330ea;
        int iA01 = AbstractC11350ec.A01(0, 0, c11330ea.A00.length());
        this.A02 = iA01;
        this.A03 = iA01;
    }

    private final void A00() {
        C12230gM<Integer, Integer> c12230gMABF;
        int i = this.A03;
        if (i < 0) {
            this.A00 = 0;
            this.A01 = null;
            return;
        }
        C11330ea c11330ea = this.A04;
        int i2 = -1;
        CharSequence charSequence = c11330ea.A00;
        if (i > charSequence.length() || (c12230gMABF = c11330ea.A01.ABF(charSequence, Integer.valueOf(this.A03))) == null) {
            this.A01 = new C11300eX(this.A02, charSequence.length() - 1);
        } else {
            int iA0B = AnonymousClass001.A0B(c12230gMABF.first);
            int iA0B2 = AnonymousClass001.A0B(c12230gMABF.second);
            this.A01 = AbstractC11350ec.A02(this.A02, iA0B);
            int i3 = iA0B + iA0B2;
            this.A02 = i3;
            i2 = i3 + (iA0B2 == 0 ? 1 : 0);
        }
        this.A03 = i2;
        this.A00 = 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A00 == -1) {
            A00();
        }
        return AnonymousClass002.A1H(this.A00);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ C11300eX next() {
        if (this.A00 == -1) {
            A00();
        }
        if (this.A00 == 0) {
            throw new NoSuchElementException();
        }
        C11300eX c11300eX = this.A01;
        C12060fs.A0Y(c11300eX, "null cannot be cast to non-null type kotlin.ranges.IntRange");
        this.A01 = null;
        this.A00 = -1;
        return c11300eX;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
