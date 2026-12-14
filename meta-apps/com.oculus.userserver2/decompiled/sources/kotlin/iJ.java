package kotlin;

import java.lang.reflect.Field;
import java.util.Locale;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public abstract class iJ implements InterfaceC0275l6 {
    public static final /* synthetic */ iJ[] $VALUES;
    public static final iJ IDENTITY;
    public static final iJ LOWER_CASE_WITH_DASHES;
    public static final iJ LOWER_CASE_WITH_DOTS;
    public static final iJ LOWER_CASE_WITH_UNDERSCORES;
    public static final iJ UPPER_CAMEL_CASE;
    public static final iJ UPPER_CAMEL_CASE_WITH_SPACES;

    static {
        C0271kK c0271kK = new C0271kK("IDENTITY", 0);
        IDENTITY = c0271kK;
        final int i = 1;
        final String str = "UPPER_CAMEL_CASE";
        iJ iJVar = new iJ(str, i) { // from class: X.jp
            {
                C0271kK c0271kK2 = null;
            }

            @Override // kotlin.InterfaceC0275l6
            public String translateName(Field field) {
                return iJ.upperCaseFirstLetter(field.getName());
            }
        };
        UPPER_CAMEL_CASE = iJVar;
        final int i2 = 2;
        final String str2 = "UPPER_CAMEL_CASE_WITH_SPACES";
        iJ iJVar2 = new iJ(str2, i2) { // from class: X.jV
            {
                C0271kK c0271kK2 = null;
            }

            @Override // kotlin.InterfaceC0275l6
            public String translateName(Field field) {
                return iJ.upperCaseFirstLetter(iJ.separateCamelCase(field.getName(), " "));
            }
        };
        UPPER_CAMEL_CASE_WITH_SPACES = iJVar2;
        final int i3 = 3;
        final String str3 = "LOWER_CASE_WITH_UNDERSCORES";
        iJ iJVar3 = new iJ(str3, i3) { // from class: X.jU
            {
                C0271kK c0271kK2 = null;
            }

            @Override // kotlin.InterfaceC0275l6
            public String translateName(Field field) {
                return iJ.separateCamelCase(field.getName(), "_").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_UNDERSCORES = iJVar3;
        final int i4 = 4;
        final String str4 = "LOWER_CASE_WITH_DASHES";
        iJ iJVar4 = new iJ(str4, i4) { // from class: X.jT
            {
                C0271kK c0271kK2 = null;
            }

            @Override // kotlin.InterfaceC0275l6
            public String translateName(Field field) {
                return iJ.separateCamelCase(field.getName(), "-").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DASHES = iJVar4;
        final int i5 = 5;
        final String str5 = "LOWER_CASE_WITH_DOTS";
        iJ iJVar5 = new iJ(str5, i5) { // from class: X.jS
            {
                C0271kK c0271kK2 = null;
            }

            @Override // kotlin.InterfaceC0275l6
            public String translateName(Field field) {
                return iJ.separateCamelCase(field.getName(), ".").toLowerCase(Locale.ENGLISH);
            }
        };
        LOWER_CASE_WITH_DOTS = iJVar5;
        $VALUES = new iJ[]{c0271kK, iJVar, iJVar2, iJVar3, iJVar4, iJVar5};
    }

    public static iJ valueOf(String str) {
        return (iJ) Enum.valueOf(iJ.class, str);
    }

    public static iJ[] values() {
        return (iJ[]) $VALUES.clone();
    }

    public static String modifyString(char c, String str, int i) {
        if (i >= str.length()) {
            return String.valueOf(c);
        }
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(c);
        return AnonymousClass00.A0G(str.substring(i), A0K);
    }

    public static String separateCamelCase(String str, String str2) {
        StringBuilder A0K = AnonymousClass00.A0K();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (Character.isUpperCase(charAt) && A0K.length() != 0) {
                A0K.append(str2);
            }
            A0K.append(charAt);
        }
        return A0K.toString();
    }

    public static String upperCaseFirstLetter(String str) {
        StringBuilder A0K = AnonymousClass00.A0K();
        int i = 0;
        char charAt = str.charAt(0);
        int length = str.length();
        while (i < length - 1 && !Character.isLetter(charAt)) {
            A0K.append(charAt);
            i++;
            charAt = str.charAt(i);
        }
        return !Character.isUpperCase(charAt) ? AnonymousClass00.A0G(modifyString(Character.toUpperCase(charAt), str, i + 1), A0K) : str;
    }

    public iJ(String str, int i) {
    }

    public /* synthetic */ iJ(String str, int i, C0271kK c0271kK) {
        this(str, i);
    }
}
