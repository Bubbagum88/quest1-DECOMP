package X;

/* renamed from: X.0ar, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC04140ar {
    HAND_TRACKING_NUX("com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService");

    public final String mPath;

    EnumC04140ar(String str) {
        this.mPath = str;
    }

    public static EnumC04140ar fromPath(String str) {
        for (EnumC04140ar enumC04140ar : values()) {
            if (enumC04140ar.path().equals(str)) {
                return enumC04140ar;
            }
        }
        C0LX.A0G("ServicePath", AnonymousClass002.A07("Path ", str, " not found. Returning null"));
        return null;
    }

    public String path() {
        return this.mPath;
    }

    @Override // java.lang.Enum
    public String toString() {
        return AnonymousClass002.A08(name(), "(", path(), ")");
    }
}
