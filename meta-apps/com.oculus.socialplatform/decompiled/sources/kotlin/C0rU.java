package kotlin;

import androidx.annotation.NonNull;
import java.security.MessageDigest;

/* renamed from: X.0rU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rU implements C0IV {
    public final Object A00;

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        messageDigest.update(this.A00.toString().getBytes(C0IV.A00));
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (obj instanceof C0rU) {
            return this.A00.equals(((C0rU) obj).A00);
        }
        return false;
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass001.A0X(this.A00, AnonymousClass001.A0j("ObjectKey{object="));
    }

    public C0rU(@NonNull Object obj) {
        C0LR.A01(obj);
        this.A00 = obj;
    }
}
