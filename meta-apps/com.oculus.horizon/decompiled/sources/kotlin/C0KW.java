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
/* renamed from: X.0KW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KW implements C0A0 {
    public static final /* synthetic */ C0KW[] $VALUES;
    public static final C0KW IDENTITY;
    public static final C0KW LOWER_CASE_WITH_DASHES;
    public static final C0KW LOWER_CASE_WITH_DOTS;
    public static final C0KW LOWER_CASE_WITH_UNDERSCORES;
    public static final C0KW UPPER_CAMEL_CASE;
    public static final C0KW UPPER_CAMEL_CASE_WITH_SPACES;

    static {
        final int i = 0;
        final String str = "IDENTITY";
        C0KW c0kw = new C0KW(str, i) { // from class: X.075
            @Override // kotlin.C0A0
            public String translateName(Field field) {
                return field.getName();
            }
        };
        IDENTITY = c0kw;
        final int i2 = 1;
        final String str2 = "UPPER_CAMEL_CASE";
        C0KW c0kw2 = new C0KW(str2, i2) { // from class: X.074
            @Override // kotlin.C0A0
            public String translateName(Field field) {
                return C0KW.upperCaseFirstLetter(field.getName());
            }
        };
        UPPER_CAMEL_CASE = c0kw2;
        final int i3 = 2;
        final String str3 = "UPPER_CAMEL_CASE_WITH_SPACES";
        C0KW c0kw3 = new C0KW(str3, i3) { // from class: X.073
            @Override // kotlin.C0A0
            public String translateName(Field field) {
                return C0KW.upperCaseFirstLetter(C0KW.separateCamelCase(field.getName(), " "));
            }
        };
        UPPER_CAMEL_CASE_WITH_SPACES = c0kw3;
        final int i4 = 3;
        final String str4 = "LOWER_CASE_WITH_UNDERSCORES";
        C0KW c0kw4 = new C0KW(str4, i4) { // from class: X.072
            @Override // kotlin.C0A0
            public String translateName(Field field) {
                return C0KW.separateCamelCase(field.getName(), "_").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_UNDERSCORES = c0kw4;
        final int i5 = 4;
        final String str5 = "LOWER_CASE_WITH_DASHES";
        C0KW c0kw5 = new C0KW(str5, i5) { // from class: X.071
            @Override // kotlin.C0A0
            public String translateName(Field field) {
                return C0KW.separateCamelCase(field.getName(), "-").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DASHES = c0kw5;
        final int i6 = 5;
        final String str6 = "LOWER_CASE_WITH_DOTS";
        C0KW c0kw6 = new C0KW(str6, i6) { // from class: X.070
            @Override // kotlin.C0A0
            public String translateName(Field field) {
                return C0KW.separateCamelCase(field.getName(), ".").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DOTS = c0kw6;
        $VALUES = new C0KW[]{c0kw, c0kw2, c0kw3, c0kw4, c0kw5, c0kw6};
    }

    public static C0KW valueOf(String str) {
        return (C0KW) Enum.valueOf(C0KW.class, str);
    }

    public static C0KW[] values() {
        return (C0KW[]) $VALUES.clone();
    }

    public static String modifyString(char c, String str, int i) {
        if (i >= str.length()) {
            return String.valueOf(c);
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(c);
        return AnonymousClass000.A0U(str.substring(i), sbA0b);
    }

    public static String separateCamelCase(String str, String str2) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (Character.isUpperCase(cCharAt) && sbA0b.length() != 0) {
                sbA0b.append(str2);
            }
            sbA0b.append(cCharAt);
        }
        return sbA0b.toString();
    }

    public static String upperCaseFirstLetter(String str) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i = 0;
        char cCharAt = str.charAt(0);
        int length = str.length();
        while (i < length - 1 && !Character.isLetter(cCharAt)) {
            sbA0b.append(cCharAt);
            i++;
            cCharAt = str.charAt(i);
        }
        return !Character.isUpperCase(cCharAt) ? AnonymousClass000.A0U(modifyString(Character.toUpperCase(cCharAt), str, i + 1), sbA0b) : str;
    }

    public C0KW(String str, int i) {
    }
}
