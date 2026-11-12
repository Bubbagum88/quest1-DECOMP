package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Ih, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC25321Ih {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC25321Ih[] A01;
    public static final EnumC25321Ih A02;
    public static final EnumC25321Ih A03;
    public static final EnumC25321Ih A04;
    public static final EnumC25321Ih A05;
    public static final EnumC25321Ih A06;
    public static final EnumC25321Ih A07;
    public static final EnumC25321Ih A08;
    public static final EnumC25321Ih A09;
    public static final EnumC25321Ih A0A;
    public final String audioName;

    static {
        EnumC25321Ih enumC25321Ih = new EnumC25321Ih("CLOSE", 0, "close1");
        A02 = enumC25321Ih;
        EnumC25321Ih enumC25321Ih2 = new EnumC25321Ih("HOVER", 1, "hover1");
        A04 = enumC25321Ih2;
        EnumC25321Ih enumC25321Ih3 = new EnumC25321Ih("SELECT", 2, "select1");
        A09 = enumC25321Ih3;
        EnumC25321Ih enumC25321Ih4 = new EnumC25321Ih("SELECT_TASKBAR", 3, "selectTaskbar");
        A0A = enumC25321Ih4;
        EnumC25321Ih enumC25321Ih5 = new EnumC25321Ih("QAM_HOVER", 4, "qamHover");
        A08 = enumC25321Ih5;
        EnumC25321Ih enumC25321Ih6 = new EnumC25321Ih("QAM_APPEAR", 5, "qamAppear");
        A07 = enumC25321Ih6;
        EnumC25321Ih enumC25321Ih7 = new EnumC25321Ih("NAV_APPEAR", 6, "navAppear");
        A05 = enumC25321Ih7;
        EnumC25321Ih enumC25321Ih8 = new EnumC25321Ih("PRESS_LONG", 7, "pressLong");
        A06 = enumC25321Ih8;
        EnumC25321Ih enumC25321Ih9 = new EnumC25321Ih("GRAB", 8, "grab");
        A03 = enumC25321Ih9;
        EnumC25321Ih[] enumC25321IhArr = {enumC25321Ih, enumC25321Ih2, enumC25321Ih3, enumC25321Ih4, enumC25321Ih5, enumC25321Ih6, enumC25321Ih7, enumC25321Ih8, enumC25321Ih9, new EnumC25321Ih("SYSTEM_TASKBAR_DROP", 9, "systemTaskbarDrop")};
        A01 = enumC25321IhArr;
        A00 = C12770hQ.A00(enumC25321IhArr);
    }

    public EnumC25321Ih(String str, int i, String str2) {
        this.audioName = str2;
    }

    public static EnumC25321Ih valueOf(String str) {
        return (EnumC25321Ih) Enum.valueOf(EnumC25321Ih.class, str);
    }

    public static EnumC25321Ih[] values() {
        return (EnumC25321Ih[]) A01.clone();
    }
}
