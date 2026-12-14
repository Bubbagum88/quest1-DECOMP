package X;

/* renamed from: X.17e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C137117e extends AbstractC137417i {
    public final boolean A00;
    public static final C137117e A02 = new C137117e(true);
    public static final C137117e A01 = new C137117e(false);

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this.A00 == ((C137117e) obj).A00;
        }
        return true;
    }

    public C137117e(boolean z) {
        this.A00 = z;
    }
}
