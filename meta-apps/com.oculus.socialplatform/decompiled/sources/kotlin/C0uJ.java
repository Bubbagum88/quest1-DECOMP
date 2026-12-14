package kotlin;

import androidx.annotation.NonNull;
import java.security.MessageDigest;

/* renamed from: X.0uJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uJ implements C0IV {
    public final C0IV A00;
    public final C0IV A01;

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        this.A01.A9m(messageDigest);
        this.A00.A9m(messageDigest);
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (!(obj instanceof C0uJ)) {
            return false;
        }
        C0uJ c0uJ = (C0uJ) obj;
        return this.A01.equals(c0uJ.A01) && this.A00.equals(c0uJ.A00);
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        return (this.A01.hashCode() * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("DataCacheKey{sourceKey=");
        A0j.append(this.A01);
        A0j.append(", signature=");
        return AnonymousClass001.A0X(this.A00, A0j);
    }

    public C0uJ(C0IV c0iv, C0IV c0iv2) {
        this.A01 = c0iv;
        this.A00 = c0iv2;
    }
}
