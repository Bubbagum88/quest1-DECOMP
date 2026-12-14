package kotlin;

import com.oculus.graphql.frl.calls.MAEntAccountType;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'FACEBOOK' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.4UP, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4UP {
    public static final /* synthetic */ C4UP[] $VALUES;
    public static final C4UP FACEBOOK;
    public static final C4UP FACEBOOK_DEBUG;
    public static final C4UP FACEBOOK_LITE;
    public static final C4UP INSTAGRAM;
    public static final C4UP MESSENGER;
    public static final C4UP MLITE;
    public static final C4UP OCULUS;

    public abstract String accountManagerType();

    public abstract String packageName();

    static {
        final String str = "FACEBOOK";
        final int i = 0;
        C4UP c4up = new C4UP(str, i) { // from class: X.4US
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "com.facebook.auth.login";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return AnonymousClass000.A00(0);
            }
        };
        FACEBOOK = c4up;
        final String str2 = "FACEBOOK_DEBUG";
        final int i2 = 1;
        C4UP c4up2 = new C4UP(str2, i2) { // from class: X.4UR
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "com.facebook.auth.login";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return AnonymousClass000.A00(1);
            }
        };
        FACEBOOK_DEBUG = c4up2;
        final String str3 = "FACEBOOK_LITE";
        final int i3 = 2;
        C4UP c4up3 = new C4UP(str3, i3) { // from class: X.4UW
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "com.facebook.lite";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return "com.facebook.lite";
            }
        };
        FACEBOOK_LITE = c4up3;
        final String str4 = MAEntAccountType.INSTAGRAM;
        final int i4 = 3;
        C4UP c4up4 = new C4UP(str4, i4) { // from class: X.4UV
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "www.instagram.com";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return AnonymousClass000.A00(2);
            }
        };
        INSTAGRAM = c4up4;
        final String str5 = "MLITE";
        final int i5 = 4;
        C4UP c4up5 = new C4UP(str5, i5) { // from class: X.4UU
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "com.facebook.mlite";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return "com.facebook.mlite";
            }
        };
        MLITE = c4up5;
        final String str6 = "MESSENGER";
        final int i6 = 5;
        C4UP c4up6 = new C4UP(str6, i6) { // from class: X.4UQ
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "com.facebook.messenger";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return "com.facebook.orca";
            }
        };
        MESSENGER = c4up6;
        final String str7 = "OCULUS";
        final int i7 = 6;
        C4UP c4up7 = new C4UP(str7, i7) { // from class: X.4UT
            @Override // kotlin.C4UP
            public String accountManagerType() {
                return "com.oculus.twilight";
            }

            @Override // kotlin.C4UP
            public String packageName() {
                return "com.oculus.twilight";
            }
        };
        OCULUS = c4up7;
        $VALUES = new C4UP[]{c4up, c4up2, c4up3, c4up4, c4up5, c4up6, c4up7};
    }

    public static C4UP valueOf(String str) {
        return (C4UP) Enum.valueOf(C4UP.class, str);
    }

    public static C4UP[] values() {
        return (C4UP[]) $VALUES.clone();
    }

    public C4UP(String str, int i) {
    }
}
