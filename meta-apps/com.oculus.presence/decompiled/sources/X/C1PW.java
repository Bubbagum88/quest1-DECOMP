package X;

/* renamed from: X.1PW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PW {
    public static final EnumC01020qB A00(String str) {
        int hashCode = str.hashCode();
        if (hashCode == -1599727917) {
            if (str.equals("MESSENGER_ANDROID_NATIVE")) {
                return EnumC01020qB.A03;
            }
            return null;
        }
        if (hashCode == -888336056) {
            if (str.equals("FACEBOOK_ANDROID_NATIVE_RELEASE")) {
                return EnumC01020qB.A01;
            }
            return null;
        }
        if (hashCode == 1823006676 && str.equals("FACEBOOK_ANDROID_NATIVE_DEBUG")) {
            return EnumC01020qB.A02;
        }
        return null;
    }
}
