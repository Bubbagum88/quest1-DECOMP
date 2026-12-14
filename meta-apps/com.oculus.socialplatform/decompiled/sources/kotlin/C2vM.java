package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2vM {
    public static final C2vM A03 = new C2vM(Integer.MAX_VALUE, true, true);
    public int A00;
    public boolean A01;
    public boolean A02;

    public final boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C2vM)) {
            return false;
        }
        C2vM c2vM = (C2vM) obj;
        return this.A00 == c2vM.A00 && this.A02 == c2vM.A02 && this.A01 == c2vM.A01;
    }

    public final int hashCode() {
        return (this.A00 ^ (this.A02 ? 4194304 : 0)) ^ (this.A01 ? ApkUpdateInfoContract.UPDATE_TYPE_STORE : 0);
    }

    public C2vM(int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = z2;
    }
}
