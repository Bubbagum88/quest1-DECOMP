package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2bO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC50532bO implements InterfaceC29621bl {
    public static final /* synthetic */ EnumC50532bO[] A00;
    public static final EnumC50532bO A01;

    static {
        C52212fT c52212fT = new C52212fT(0);
        A01 = c52212fT;
        A00 = new EnumC50532bO[]{c52212fT, new C52212fT(1), new C52212fT(2), new C52212fT(3), new C52212fT(4), new C52212fT(5), new C52212fT(6)};
    }

    public EnumC50532bO(String str, int i) {
    }

    public static String A00(String str) {
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (Character.isLetter(cCharAt)) {
                if (Character.isUpperCase(cCharAt)) {
                    return str;
                }
                char upperCase = Character.toUpperCase(cCharAt);
                int i2 = 1;
                StringBuilder sbA0l = AnonymousClass000.A0l();
                if (i == 0) {
                    sbA0l.append(upperCase);
                } else {
                    sbA0l.append(str.substring(0, i));
                    sbA0l.append(upperCase);
                    i2 = i + 1;
                }
                return AnonymousClass000.A0i(str.substring(i2), sbA0l);
            }
        }
        return str;
    }

    public static String A01(String str, char c) {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (Character.isUpperCase(cCharAt) && sbA0l.length() != 0) {
                sbA0l.append(c);
            }
            sbA0l.append(cCharAt);
        }
        return sbA0l.toString();
    }

    public static EnumC50532bO valueOf(String str) {
        return (EnumC50532bO) Enum.valueOf(EnumC50532bO.class, str);
    }

    public static EnumC50532bO[] values() {
        return (EnumC50532bO[]) A00.clone();
    }
}
