package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0ey, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC11570ey {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC11570ey[] A01;
    public static final EnumC11570ey A02;
    public static final EnumC11570ey A03;
    public static final EnumC11570ey A04;
    public static final EnumC11570ey A05;
    public static final EnumC11570ey A06;
    public static final EnumC11570ey A07;

    static {
        EnumC11570ey enumC11570ey = new EnumC11570ey("BACK_BUTTON", 0);
        A02 = enumC11570ey;
        EnumC11570ey enumC11570ey2 = new EnumC11570ey("PLAY_BUTTON", 1);
        A03 = enumC11570ey2;
        EnumC11570ey enumC11570ey3 = new EnumC11570ey("VOLUME_BUTTON", 2);
        A07 = enumC11570ey3;
        EnumC11570ey enumC11570ey4 = new EnumC11570ey("VIDEO_SCRUBBER", 3);
        A06 = enumC11570ey4;
        EnumC11570ey enumC11570ey5 = new EnumC11570ey("SKIP_FORWARD", 4);
        A05 = enumC11570ey5;
        EnumC11570ey enumC11570ey6 = new EnumC11570ey("SKIP_BACKWARD", 5);
        A04 = enumC11570ey6;
        EnumC11570ey[] enumC11570eyArr = {enumC11570ey, enumC11570ey2, enumC11570ey3, enumC11570ey4, enumC11570ey5, enumC11570ey6};
        A01 = enumC11570eyArr;
        A00 = C12770hQ.A00(enumC11570eyArr);
    }

    public EnumC11570ey(String str, int i) {
    }

    public static EnumC11570ey valueOf(String str) {
        return (EnumC11570ey) Enum.valueOf(EnumC11570ey.class, str);
    }

    public static EnumC11570ey[] values() {
        return (EnumC11570ey[]) A01.clone();
    }
}
