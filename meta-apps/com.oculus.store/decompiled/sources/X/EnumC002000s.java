package X;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'A02' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.00s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC002000s {
    public static final /* synthetic */ EnumC002000s[] A00;
    public static final EnumC002000s A01;
    public static final EnumC002000s A02;
    public static final EnumC002000s A03;
    public static final EnumC002000s A04;
    public static final EnumC002000s A05;
    public static final EnumC002000s A06;
    public static final EnumC002000s A07;
    public static final EnumC002000s A08;
    public final EnumC002100t level;
    public final String value;

    static {
        EnumC002000s enumC002000s = new EnumC002000s(EnumC002100t.UNKNOWN, "UNKNOWN", "unknown", 0);
        A08 = enumC002000s;
        EnumC002100t enumC002100t = EnumC002100t.ERROR;
        EnumC002000s enumC002000s2 = new EnumC002000s(enumC002100t, "CANT_PLAY", "cant_play", 1);
        A02 = enumC002000s2;
        EnumC002000s enumC002000s3 = new EnumC002000s(enumC002100t, "PLAYER_ERROR", "player_error", 2);
        A05 = enumC002000s3;
        EnumC002100t enumC002100t2 = EnumC002100t.WARNING;
        EnumC002000s enumC002000s4 = new EnumC002000s(enumC002100t2, "NO_AUDIO", "no_audio", 3);
        A04 = enumC002000s4;
        EnumC002000s enumC002000s5 = new EnumC002000s(enumC002100t2, "BLACK_SCREEN", "black_screen", 4);
        A01 = enumC002000s5;
        EnumC002000s enumC002000s6 = new EnumC002000s(enumC002100t2, "PLAYER_WARNING", "player_warning", 5);
        A07 = enumC002000s6;
        EnumC002000s enumC002000s7 = new EnumC002000s(EnumC002100t.INFORMATIONAL, "PLAYER_INFO", "player_info", 6);
        A06 = enumC002000s7;
        EnumC002000s enumC002000s8 = new EnumC002000s(enumC002100t2, "CAPTIONING_ERROR", "captioning_error", 7);
        A03 = enumC002000s8;
        A00 = new EnumC002000s[]{enumC002000s, enumC002000s2, enumC002000s3, enumC002000s4, enumC002000s5, enumC002000s6, enumC002000s7, enumC002000s8};
    }

    public EnumC002000s(EnumC002100t enumC002100t, String str, String str2, int i) {
        this.value = str2;
        this.level = enumC002100t;
    }

    public static EnumC002000s valueOf(String str) {
        return (EnumC002000s) Enum.valueOf(EnumC002000s.class, str);
    }

    public static EnumC002000s[] values() {
        return (EnumC002000s[]) A00.clone();
    }
}
