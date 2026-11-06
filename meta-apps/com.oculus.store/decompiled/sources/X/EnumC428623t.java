package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.23t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC428623t {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC428623t[] A01;
    public static final EnumC428623t A02;
    public static final EnumC428623t A03;
    public static final EnumC428623t A04;

    static {
        EnumC428623t enumC428623t = new EnumC428623t("LEFT_RIGHT", 0);
        A02 = enumC428623t;
        EnumC428623t enumC428623t2 = new EnumC428623t("MONO", 1);
        A03 = enumC428623t2;
        EnumC428623t enumC428623t3 = new EnumC428623t("TOP_BOTTOM", 2);
        A04 = enumC428623t3;
        EnumC428623t[] enumC428623tArr = {enumC428623t, enumC428623t2, enumC428623t3};
        A01 = enumC428623tArr;
        A00 = C12770hQ.A00(enumC428623tArr);
    }

    public EnumC428623t(String str, int i) {
    }

    public static EnumC428623t valueOf(String str) {
        return (EnumC428623t) Enum.valueOf(EnumC428623t.class, str);
    }

    public static EnumC428623t[] values() {
        return (EnumC428623t[]) A01.clone();
    }
}
