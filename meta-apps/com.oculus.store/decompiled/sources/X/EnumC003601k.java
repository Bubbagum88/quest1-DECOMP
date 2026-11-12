package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.01k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC003601k {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC003601k[] A01;
    public static final EnumC003601k A02;
    public static final EnumC003601k A03;
    public static final EnumC003601k A04;
    public static final EnumC003601k A05;
    public static final EnumC003601k A06;

    static {
        EnumC003601k enumC003601k = new EnumC003601k("JUMP_BY_SEEKING_GENERAL_TARGET_BUFFER", 0);
        A05 = enumC003601k;
        EnumC003601k enumC003601k2 = new EnumC003601k("JUMP_BY_TRIMMING_BY_BUFFER_METER", 1);
        A06 = enumC003601k2;
        EnumC003601k enumC003601k3 = new EnumC003601k("JUMP_BY_DISCONTINUITY_LOADING", 2);
        A03 = enumC003601k3;
        EnumC003601k enumC003601k4 = new EnumC003601k("JUMP_BY_PAUSE_LOADING", 3);
        A04 = enumC003601k4;
        EnumC003601k enumC003601k5 = new EnumC003601k("INITIAL_BUFFER_TRIM", 4);
        A02 = enumC003601k5;
        EnumC003601k[] enumC003601kArr = {enumC003601k, enumC003601k2, enumC003601k3, enumC003601k4, enumC003601k5};
        A01 = enumC003601kArr;
        A00 = C12770hQ.A00(enumC003601kArr);
    }

    public EnumC003601k(String str, int i) {
    }

    public static EnumC003601k valueOf(String str) {
        return (EnumC003601k) Enum.valueOf(EnumC003601k.class, str);
    }

    public static EnumC003601k[] values() {
        return (EnumC003601k[]) A01.clone();
    }
}
