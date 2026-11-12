package X;

import java.util.Iterator;

/* renamed from: X.0ea, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11330ea implements C0M1<C11300eX> {
    public final CharSequence A00;
    public final C2O2<CharSequence, Integer, C12230gM<Integer, Integer>> A01;

    public C11330ea(CharSequence charSequence, C2O2 c2o2) {
        this.A00 = charSequence;
        this.A01 = c2o2;
    }

    @Override // X.C0M1
    public final Iterator<C11300eX> iterator() {
        return new C11340eb(this);
    }
}
