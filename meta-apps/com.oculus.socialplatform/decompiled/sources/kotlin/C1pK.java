package kotlin;

import kotlin.C1pK;

/* renamed from: X.1pK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1pK<T extends C1pK<T>> extends C1pM implements C1pG {
    public final C1pC A00;

    @Override // kotlin.C0qB
    public final String A05() {
        return "";
    }

    @Override // kotlin.C0qB
    public final C0qB A01(String str) {
        if (this instanceof C1pI) {
            return ((C1pI) this).A00.get(str);
        }
        return null;
    }

    public C1pK(C1pC c1pC) {
        this.A00 = c1pC;
    }
}
