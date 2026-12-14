package X;

import com.facebook.hermes.intl.Constants;

/* renamed from: X.034, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass034 extends C05L {
    public final boolean A00;
    public static final AnonymousClass034 A02 = new AnonymousClass034(true);
    public static final AnonymousClass034 A01 = new AnonymousClass034(false);

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this.A00 == ((AnonymousClass034) obj).A00;
        }
        return true;
    }

    @Override // X.C0LB
    public final String A00() {
        return this.A00 ? "true" : Constants.CASEFIRST_FALSE;
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        c0mm.A0d(this.A00);
    }

    public AnonymousClass034(boolean z) {
        this.A00 = z;
    }
}
