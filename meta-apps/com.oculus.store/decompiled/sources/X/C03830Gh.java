package X;

/* renamed from: X.0Gh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03830Gh extends C01K {
    public final float A00;
    public final boolean A01;

    public C03830Gh(float f, boolean z) {
        this.A01 = z;
        this.A00 = f;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C03830Gh) {
                C03830Gh c03830Gh = (C03830Gh) obj;
                if (Float.compare(0.0f, 0.0f) != 0 || this.A01 != c03830Gh.A01 || Float.compare(this.A00, c03830Gh.A00) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((AnonymousClass001.A02(38347, 0.0f) + AnonymousClass002.A01(this.A01 ? 1 : 0)) * 31) + Float.floatToIntBits(this.A00);
    }

    public C03830Gh() {
        this(0.0f, false);
    }
}
