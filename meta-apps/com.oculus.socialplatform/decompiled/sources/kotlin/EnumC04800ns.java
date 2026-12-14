package kotlin;

import java.lang.reflect.Field;
import java.util.Locale;
import org.apache.commons.cli.HelpFormatter;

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
/* renamed from: X.0ns, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC04800ns implements C06D {
    public static final /* synthetic */ EnumC04800ns[] $VALUES;
    public static final EnumC04800ns IDENTITY;
    public static final EnumC04800ns LOWER_CASE_WITH_DASHES;
    public static final EnumC04800ns LOWER_CASE_WITH_DOTS;
    public static final EnumC04800ns LOWER_CASE_WITH_UNDERSCORES;
    public static final EnumC04800ns UPPER_CAMEL_CASE;
    public static final EnumC04800ns UPPER_CAMEL_CASE_WITH_SPACES;

    static {
        final String str = "IDENTITY";
        final int i = 0;
        EnumC04800ns enumC04800ns = new EnumC04800ns(str, i) { // from class: X.0FK
            @Override // kotlin.C06D
            public String translateName(Field field) {
                return field.getName();
            }
        };
        IDENTITY = enumC04800ns;
        final String str2 = "UPPER_CAMEL_CASE";
        final int i2 = 1;
        EnumC04800ns enumC04800ns2 = new EnumC04800ns(str2, i2) { // from class: X.0FJ
            @Override // kotlin.C06D
            public String translateName(Field field) {
                return EnumC04800ns.upperCaseFirstLetter(field.getName());
            }
        };
        UPPER_CAMEL_CASE = enumC04800ns2;
        final String str3 = "UPPER_CAMEL_CASE_WITH_SPACES";
        final int i3 = 2;
        EnumC04800ns enumC04800ns3 = new EnumC04800ns(str3, i3) { // from class: X.0FC
            @Override // kotlin.C06D
            public String translateName(Field field) {
                return EnumC04800ns.upperCaseFirstLetter(EnumC04800ns.separateCamelCase(field.getName(), HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR));
            }
        };
        UPPER_CAMEL_CASE_WITH_SPACES = enumC04800ns3;
        final String str4 = "LOWER_CASE_WITH_UNDERSCORES";
        final int i4 = 3;
        EnumC04800ns enumC04800ns4 = new EnumC04800ns(str4, i4) { // from class: X.0F5
            @Override // kotlin.C06D
            public String translateName(Field field) {
                return EnumC04800ns.separateCamelCase(field.getName(), "_").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_UNDERSCORES = enumC04800ns4;
        final String str5 = "LOWER_CASE_WITH_DASHES";
        final int i5 = 4;
        EnumC04800ns enumC04800ns5 = new EnumC04800ns(str5, i5) { // from class: X.0F4
            @Override // kotlin.C06D
            public String translateName(Field field) {
                return EnumC04800ns.separateCamelCase(field.getName(), HelpFormatter.DEFAULT_OPT_PREFIX).toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DASHES = enumC04800ns5;
        final String str6 = "LOWER_CASE_WITH_DOTS";
        final int i6 = 5;
        EnumC04800ns enumC04800ns6 = new EnumC04800ns(str6, i6) { // from class: X.0F3
            @Override // kotlin.C06D
            public String translateName(Field field) {
                return EnumC04800ns.separateCamelCase(field.getName(), ".").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DOTS = enumC04800ns6;
        $VALUES = new EnumC04800ns[]{enumC04800ns, enumC04800ns2, enumC04800ns3, enumC04800ns4, enumC04800ns5, enumC04800ns6};
    }

    public static EnumC04800ns valueOf(String str) {
        return (EnumC04800ns) Enum.valueOf(EnumC04800ns.class, str);
    }

    public static EnumC04800ns[] values() {
        return (EnumC04800ns[]) $VALUES.clone();
    }

    public static String modifyString(char c, String str, int i) {
        if (i >= str.length()) {
            return String.valueOf(c);
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(c);
        return AnonymousClass001.A0Z(str.substring(i), A0g);
    }

    public static String separateCamelCase(String str, String str2) {
        StringBuilder A0g = AnonymousClass001.A0g();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (Character.isUpperCase(charAt) && A0g.length() != 0) {
                A0g.append(str2);
            }
            A0g.append(charAt);
        }
        return A0g.toString();
    }

    public static String upperCaseFirstLetter(String str) {
        StringBuilder A0g = AnonymousClass001.A0g();
        int i = 0;
        char charAt = str.charAt(0);
        int length = str.length();
        while (i < length - 1 && !Character.isLetter(charAt)) {
            A0g.append(charAt);
            i++;
            charAt = str.charAt(i);
        }
        return !Character.isUpperCase(charAt) ? AnonymousClass001.A0Z(modifyString(Character.toUpperCase(charAt), str, i + 1), A0g) : str;
    }

    public EnumC04800ns(String str, int i) {
    }
}
