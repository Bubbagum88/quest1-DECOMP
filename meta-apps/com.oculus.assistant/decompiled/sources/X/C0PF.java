package X;

import android.os.PersistableBundle;

/* renamed from: X.0PF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PF implements C0Fr, InterfaceC02090Fq {
    public final PersistableBundle A00;

    @Override // X.InterfaceC02090Fq
    public final int A2d(String str, int i) {
        return this.A00.getInt(str, i);
    }

    @Override // X.InterfaceC02090Fq
    public final String A37(String str, String str2) {
        return this.A00.getString(str, str2);
    }

    @Override // X.C0Fr
    public final void A5E(String str, int i) {
        this.A00.putInt(str, i);
    }

    @Override // X.C0Fr
    public final void A5L(String str, String str2) {
        this.A00.putString(str, str2);
    }

    public C0PF(PersistableBundle persistableBundle) {
        this.A00 = persistableBundle;
    }

    @Override // X.C0Fr
    public final /* bridge */ /* synthetic */ Object A6S() {
        return this.A00;
    }
}
