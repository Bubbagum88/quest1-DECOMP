package X;

import androidx.activity.ComponentActivity;

/* renamed from: X.0Rr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06670Rr implements InterfaceC35281m1, C1J6 {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C06670Rr(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    @Override // X.InterfaceC35281m1
    public final void AHK(EnumC35161lp enumC35161lp, C1JD c1jd) throws NoSuchMethodException, SecurityException {
        if (this.$t == 0) {
            ComponentActivity.A07((ComponentActivity) this.A01, (C46322Kj) this.A00, enumC35161lp);
            return;
        }
        C12060fs.A0P(enumC35161lp, 1);
        if (enumC35161lp == EnumC35161lp.ON_START) {
            ((AbstractC35291m2) this.A00).A05(this);
            ((C2HD) this.A01).A02();
        }
    }
}
