package kotlin;

import java.lang.reflect.Field;
import java.util.Locale;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'IDENTITY' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.0QV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0QV implements InterfaceC03770hd {
    public static final /* synthetic */ C0QV[] $VALUES;
    public static final C0QV IDENTITY;
    public static final C0QV LOWER_CASE_WITH_DASHES;
    public static final C0QV LOWER_CASE_WITH_DOTS;
    public static final C0QV LOWER_CASE_WITH_UNDERSCORES;
    public static final C0QV UPPER_CAMEL_CASE;
    public static final C0QV UPPER_CAMEL_CASE_WITH_SPACES;

    static {
        final int i = 0;
        final String str = "IDENTITY";
        C0QV c0qv = new C0QV(str, i) { // from class: X.0Au
            @Override // kotlin.InterfaceC03770hd
            public String translateName(Field field) {
                return field.getName();
            }
        };
        IDENTITY = c0qv;
        final int i2 = 1;
        final String str2 = "UPPER_CAMEL_CASE";
        C0QV c0qv2 = new C0QV(str2, i2) { // from class: X.0At
            @Override // kotlin.InterfaceC03770hd
            public String translateName(Field field) {
                return C0QV.upperCaseFirstLetter(field.getName());
            }
        };
        UPPER_CAMEL_CASE = c0qv2;
        final int i3 = 2;
        final String str3 = "UPPER_CAMEL_CASE_WITH_SPACES";
        C0QV c0qv3 = new C0QV(str3, i3) { // from class: X.0As
            @Override // kotlin.InterfaceC03770hd
            public String translateName(Field field) {
                return C0QV.upperCaseFirstLetter(C0QV.separateCamelCase(field.getName(), " "));
            }
        };
        UPPER_CAMEL_CASE_WITH_SPACES = c0qv3;
        final int i4 = 3;
        final String str4 = "LOWER_CASE_WITH_UNDERSCORES";
        C0QV c0qv4 = new C0QV(str4, i4) { // from class: X.0Ar
            @Override // kotlin.InterfaceC03770hd
            public String translateName(Field field) {
                return C0QV.separateCamelCase(field.getName(), "_").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_UNDERSCORES = c0qv4;
        final int i5 = 4;
        final String str5 = "LOWER_CASE_WITH_DASHES";
        C0QV c0qv5 = new C0QV(str5, i5) { // from class: X.0Ap
            @Override // kotlin.InterfaceC03770hd
            public String translateName(Field field) {
                return C0QV.separateCamelCase(field.getName(), "-").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DASHES = c0qv5;
        final int i6 = 5;
        final String str6 = "LOWER_CASE_WITH_DOTS";
        C0QV c0qv6 = new C0QV(str6, i6) { // from class: X.0Ao
            @Override // kotlin.InterfaceC03770hd
            public String translateName(Field field) {
                return C0QV.separateCamelCase(field.getName(), ".").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DOTS = c0qv6;
        $VALUES = new C0QV[]{c0qv, c0qv2, c0qv3, c0qv4, c0qv5, c0qv6};
    }

    public static C0QV valueOf(String str) {
        return (C0QV) Enum.valueOf(C0QV.class, str);
    }

    public static C0QV[] values() {
        return (C0QV[]) $VALUES.clone();
    }

    public static String modifyString(char c, String str, int i) {
        if (i >= str.length()) {
            return String.valueOf(c);
        }
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(c);
        return AnonymousClass000.A0Q(str.substring(i), sbA0U);
    }

    public static String separateCamelCase(String str, String str2) {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (Character.isUpperCase(cCharAt) && sbA0U.length() != 0) {
                sbA0U.append(str2);
            }
            sbA0U.append(cCharAt);
        }
        return sbA0U.toString();
    }

    public static String upperCaseFirstLetter(String str) {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        int i = 0;
        char cCharAt = str.charAt(0);
        int length = str.length();
        while (i < length - 1 && !Character.isLetter(cCharAt)) {
            sbA0U.append(cCharAt);
            i++;
            cCharAt = str.charAt(i);
        }
        return !Character.isUpperCase(cCharAt) ? AnonymousClass000.A0Q(modifyString(Character.toUpperCase(cCharAt), str, i + 1), sbA0U) : str;
    }

    public C0QV(String str, int i) {
    }
}
