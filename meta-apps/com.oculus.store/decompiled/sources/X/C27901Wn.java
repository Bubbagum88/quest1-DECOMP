package X;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;

/* renamed from: X.1Wn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27901Wn extends C1XH implements Cloneable {
    public static final C27901Wn A04 = new C27901Wn();
    public static final C27901Wn A02 = A00(new C27901Wn());
    public static final C27901Wn A05 = A00(new C27901Wn());
    public static final C27901Wn A03 = A00(A00(new C27901Wn()));
    public boolean A01 = false;
    public C1X6 A00 = C1X6.A02;

    public static C27901Wn A00(C27901Wn c27901Wn) {
        if (c27901Wn != A04 && c27901Wn != A02 && c27901Wn != A05 && c27901Wn != A03) {
            return c27901Wn;
        }
        try {
            return (C27901Wn) c27901Wn.clone();
        } catch (CloneNotSupportedException unused) {
            throw new RuntimeException("");
        }
    }

    @Override // X.C1XH
    public final /* bridge */ /* synthetic */ C1XH A01() {
        return A00(this);
    }

    public final void A02(MobileConfigValueSource mobileConfigValueSource) {
        this.A00 = new C1X6(mobileConfigValueSource, -1L);
    }
}
