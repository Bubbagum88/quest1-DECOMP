package X;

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
/* renamed from: X.1Ex, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class EnumC14401Ex implements C12P {
    public static final /* synthetic */ EnumC14401Ex[] $VALUES;
    public static final EnumC14401Ex IDENTITY;
    public static final EnumC14401Ex LOWER_CASE_WITH_DASHES;
    public static final EnumC14401Ex LOWER_CASE_WITH_DOTS;
    public static final EnumC14401Ex LOWER_CASE_WITH_UNDERSCORES;
    public static final EnumC14401Ex UPPER_CAMEL_CASE;
    public static final EnumC14401Ex UPPER_CAMEL_CASE_WITH_SPACES;

    static {
        final String str = "IDENTITY";
        final int i = 0;
        EnumC14401Ex enumC14401Ex = new EnumC14401Ex(str, i) { // from class: X.1F3
            @Override // X.C12P
            public String translateName(Field field) {
                return field.getName();
            }
        };
        IDENTITY = enumC14401Ex;
        final String str2 = "UPPER_CAMEL_CASE";
        final int i2 = 1;
        EnumC14401Ex enumC14401Ex2 = new EnumC14401Ex(str2, i2) { // from class: X.1F2
            @Override // X.C12P
            public String translateName(Field field) {
                return EnumC14401Ex.upperCaseFirstLetter(field.getName());
            }
        };
        UPPER_CAMEL_CASE = enumC14401Ex2;
        final String str3 = "UPPER_CAMEL_CASE_WITH_SPACES";
        final int i3 = 2;
        EnumC14401Ex enumC14401Ex3 = new EnumC14401Ex(str3, i3) { // from class: X.1F1
            @Override // X.C12P
            public String translateName(Field field) {
                return EnumC14401Ex.upperCaseFirstLetter(EnumC14401Ex.separateCamelCase(field.getName(), " "));
            }
        };
        UPPER_CAMEL_CASE_WITH_SPACES = enumC14401Ex3;
        final String str4 = "LOWER_CASE_WITH_UNDERSCORES";
        final int i4 = 3;
        EnumC14401Ex enumC14401Ex4 = new EnumC14401Ex(str4, i4) { // from class: X.1F0
            @Override // X.C12P
            public String translateName(Field field) {
                return EnumC14401Ex.separateCamelCase(field.getName(), "_").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_UNDERSCORES = enumC14401Ex4;
        final String str5 = "LOWER_CASE_WITH_DASHES";
        final int i5 = 4;
        EnumC14401Ex enumC14401Ex5 = new EnumC14401Ex(str5, i5) { // from class: X.1Ez
            @Override // X.C12P
            public String translateName(Field field) {
                return EnumC14401Ex.separateCamelCase(field.getName(), "-").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DASHES = enumC14401Ex5;
        final String str6 = "LOWER_CASE_WITH_DOTS";
        final int i6 = 5;
        EnumC14401Ex enumC14401Ex6 = new EnumC14401Ex(str6, i6) { // from class: X.1Ey
            @Override // X.C12P
            public String translateName(Field field) {
                return EnumC14401Ex.separateCamelCase(field.getName(), ".").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DOTS = enumC14401Ex6;
        $VALUES = new EnumC14401Ex[]{enumC14401Ex, enumC14401Ex2, enumC14401Ex3, enumC14401Ex4, enumC14401Ex5, enumC14401Ex6};
    }

    public static EnumC14401Ex valueOf(String str) {
        return (EnumC14401Ex) Enum.valueOf(EnumC14401Ex.class, str);
    }

    public static EnumC14401Ex[] values() {
        return (EnumC14401Ex[]) $VALUES.clone();
    }

    public static String modifyString(char c, String str, int i) {
        if (i >= str.length()) {
            return String.valueOf(c);
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(c);
        return AnonymousClass000.A0G(str.substring(i), A0L);
    }

    public static String separateCamelCase(String str, String str2) {
        StringBuilder A0L = AnonymousClass000.A0L();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (Character.isUpperCase(charAt) && A0L.length() != 0) {
                A0L.append(str2);
            }
            A0L.append(charAt);
        }
        return A0L.toString();
    }

    public static String upperCaseFirstLetter(String str) {
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = 0;
        char charAt = str.charAt(0);
        int length = str.length();
        while (i < length - 1 && !Character.isLetter(charAt)) {
            A0L.append(charAt);
            i++;
            charAt = str.charAt(i);
        }
        return !Character.isUpperCase(charAt) ? AnonymousClass000.A0G(modifyString(Character.toUpperCase(charAt), str, i + 1), A0L) : str;
    }

    public EnumC14401Ex(String str, int i) {
    }
}
