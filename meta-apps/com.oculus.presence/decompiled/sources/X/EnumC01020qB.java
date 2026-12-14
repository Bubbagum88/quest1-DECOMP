package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0qB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC01020qB {
    public static final /* synthetic */ EnumC01020qB[] A00;
    public static final EnumC01020qB A01;
    public static final EnumC01020qB A02;
    public static final EnumC01020qB A03;

    public abstract String A00();

    public abstract String A01();

    static {
        EnumC01020qB enumC01020qB = new EnumC01020qB() { // from class: X.0Zb
            @Override // X.EnumC01020qB
            public final String A00() {
                return "com.facebook.auth.login";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.facebook.katana";
            }
        };
        A01 = enumC01020qB;
        EnumC01020qB enumC01020qB2 = new EnumC01020qB() { // from class: X.0Za
            @Override // X.EnumC01020qB
            public final String A00() {
                return "com.facebook.auth.login";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.facebook.wakizashi";
            }
        };
        A02 = enumC01020qB2;
        EnumC01020qB enumC01020qB3 = new EnumC01020qB() { // from class: X.0ZZ
            @Override // X.EnumC01020qB
            public final String A00() {
                return "com.facebook.lite";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.facebook.lite";
            }
        };
        EnumC01020qB enumC01020qB4 = new EnumC01020qB() { // from class: X.0ZY
            @Override // X.EnumC01020qB
            public final String A00() {
                return "www.instagram.com";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.instagram.android";
            }
        };
        EnumC01020qB enumC01020qB5 = new EnumC01020qB() { // from class: X.0ZX
            @Override // X.EnumC01020qB
            public final String A00() {
                return "com.facebook.mlite";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.facebook.mlite";
            }
        };
        EnumC01020qB enumC01020qB6 = new EnumC01020qB() { // from class: X.0ZW
            @Override // X.EnumC01020qB
            public final String A00() {
                return "com.facebook.messenger";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.facebook.orca";
            }
        };
        A03 = enumC01020qB6;
        A00 = new EnumC01020qB[]{enumC01020qB, enumC01020qB2, enumC01020qB3, enumC01020qB4, enumC01020qB5, enumC01020qB6, new EnumC01020qB() { // from class: X.0ZV
            @Override // X.EnumC01020qB
            public final String A00() {
                return "com.oculus.twilight";
            }

            @Override // X.EnumC01020qB
            public final String A01() {
                return "com.oculus.twilight";
            }
        }};
    }

    public static EnumC01020qB valueOf(String str) {
        return (EnumC01020qB) Enum.valueOf(EnumC01020qB.class, str);
    }

    public static EnumC01020qB[] values() {
        return (EnumC01020qB[]) A00.clone();
    }

    public EnumC01020qB(String str, int i) {
    }
}
