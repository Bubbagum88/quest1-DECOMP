package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2h8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2h8 {
    public final C2h5 A00;

    public C2h8(final C2h9 c2h9) {
        this.A00 = new C2h5() { // from class: X.2h7
            @Override // kotlin.C2h5
            public final void A81(C2Q3<Object> c2q3, @Nullable Throwable th) {
                Object A01 = c2q3.A01();
                C0Ny.A05("Fresco", "Finalized without closing: %x %x (type = %s).\nStack:\n%s", C1Ge.A0Z(this), C1Ge.A0Z(c2q3), A01 != null ? AnonymousClass001.A0U(A01) : "<value is null>", th == null ? "" : Log.getStackTraceString(th));
            }
        };
    }
}
