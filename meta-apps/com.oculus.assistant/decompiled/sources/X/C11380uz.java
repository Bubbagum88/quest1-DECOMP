package X;

import com.google.common.collect.HashMultiset;

/* renamed from: X.0uz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11380uz {
    public static final C11380uz A02 = new C11380uz();
    public boolean A00 = false;
    public final C03L A01 = new HashMultiset();

    public final synchronized void A00(AbstractC11370uy abstractC11370uy) {
        if (!this.A00) {
            this.A01.add(C11350uw.A0E);
            this.A00 = true;
        }
        this.A01.add(abstractC11370uy);
    }
}
