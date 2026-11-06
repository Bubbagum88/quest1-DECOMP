package X;

/* renamed from: X.1ur, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40061ur {
    public final boolean A00;
    public final boolean A01;

    public C40061ur(boolean z, boolean z2) {
        this.A00 = z;
        this.A01 = z2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.fresco.vito.nativecode.CircularBitmapTransformation");
                C40061ur c40061ur = (C40061ur) obj;
                if (this.A00 != c40061ur.A00 || this.A01 != c40061ur.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (AnonymousClass002.A01(this.A00 ? 1 : 0) * 31) + AnonymousClass002.A01(this.A01 ? 1 : 0);
    }

    public final String toString() {
        boolean z = this.A00;
        return AnonymousClass003.A0g(", useFastNativeRounding=", AnonymousClass001.A0s("CircularBitmapTransformation(isAntiAliased=", z), this.A01);
    }

    public C40061ur() {
        this(true, false);
    }
}
