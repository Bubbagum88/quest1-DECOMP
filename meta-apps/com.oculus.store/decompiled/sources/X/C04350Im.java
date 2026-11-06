package X;

/* renamed from: X.0Im, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04350Im extends C01K {
    public final String A00;
    public final String A01;
    public final String A02;

    public C04350Im(String str, String str2, String str3) {
        C12060fs.A0T(str, str2);
        this.A02 = str;
        this.A00 = str2;
        this.A01 = str3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C04350Im) {
                C04350Im c04350Im = (C04350Im) obj;
                if (!C12060fs.areEqual(this.A02, c04350Im.A02) || !C12060fs.areEqual(this.A00, c04350Im.A00) || !C12060fs.areEqual(this.A01, c04350Im.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A01, AnonymousClass001.A0E(this.A00, AnonymousClass000.A07(this.A02)));
    }

    public final String toString() {
        return AbstractC10410d4.A0a("VideoCacheEntity(videoId=", this.A02, ", cacheKey=", this.A00, ", filePath=", this.A01, ")");
    }
}
