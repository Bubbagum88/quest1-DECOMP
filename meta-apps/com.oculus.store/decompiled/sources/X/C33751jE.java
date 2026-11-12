package X;

import androidx.room.util.DBUtil__DBUtil_androidKt;

/* renamed from: X.1jE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33751jE implements InterfaceC33201iI {
    public final AbstractC33801jK<C31571fK> A00 = new C2fL(4);
    public final C1i7 A01;

    public C33751jE(C1i7 c1i7) {
        this.A01 = c1i7;
    }

    @Override // X.InterfaceC33201iI
    public final C1fF A9u(String str) {
        C12060fs.A0P(str, 0);
        return (C1fF) DBUtil__DBUtil_androidKt.A01(this.A01, new C47522Qa(str, 17), true, false);
    }

    @Override // X.InterfaceC33201iI
    public final C31571fK AAZ(String str) {
        C12060fs.A0P(str, 0);
        return (C31571fK) DBUtil__DBUtil_androidKt.A01(this.A01, new C47522Qa(str, 12), true, false);
    }

    @Override // X.InterfaceC33201iI
    public final void ACX(String str, long j) {
        C12060fs.A0P(str, 0);
        ((Number) DBUtil__DBUtil_androidKt.A01(this.A01, new C2OJ(j, str, 0), false, true)).intValue();
    }

    @Override // X.InterfaceC33201iI
    public final void AKs(String str, int i) {
        C12060fs.A0P(str, 0);
        DBUtil__DBUtil_androidKt.A01(this.A01, new C46902My(i, str, 2), false, true);
    }

    @Override // X.InterfaceC33201iI
    public final void ALr(String str, long j) {
        C12060fs.A0P(str, 0);
        DBUtil__DBUtil_androidKt.A01(this.A01, new C2OJ(j, str, 1), false, true);
    }

    @Override // X.InterfaceC33201iI
    public final void AMU(C1fF c1fF, String str) {
        C12060fs.A0P(str, 1);
        ((Number) DBUtil__DBUtil_androidKt.A01(this.A01, new C46542Lk(c1fF, str, 2), false, true)).intValue();
    }

    @Override // X.InterfaceC33201iI
    public final void AMV(String str, int i) {
        C12060fs.A0P(str, 0);
        DBUtil__DBUtil_androidKt.A01(this.A01, new C46902My(i, str, 1), false, true);
    }
}
