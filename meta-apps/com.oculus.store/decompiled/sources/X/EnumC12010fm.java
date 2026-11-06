package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0fm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC12010fm {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC12010fm[] A01;
    public static final EnumC12010fm A02;
    public static final EnumC12010fm A03;
    public static final EnumC12010fm A04;
    public static final EnumC12010fm A05;
    public static final EnumC12010fm A06;
    public static final EnumC12010fm A07;
    public static final EnumC12010fm A08;
    public static final EnumC12010fm A09;
    public static final EnumC12010fm A0A;
    public static final EnumC12010fm A0B;
    public static final EnumC12010fm A0C;

    static {
        EnumC12010fm enumC12010fm = new EnumC12010fm("INITIALIZING", 0);
        A05 = enumC12010fm;
        EnumC12010fm enumC12010fm2 = new EnumC12010fm("WAITING_FOR_SURFACE", 1);
        A0C = enumC12010fm2;
        EnumC12010fm enumC12010fm3 = new EnumC12010fm("READY", 2);
        A0A = enumC12010fm3;
        EnumC12010fm enumC12010fm4 = new EnumC12010fm("PREPARING", 3);
        A09 = enumC12010fm4;
        EnumC12010fm enumC12010fm5 = new EnumC12010fm("PREPARED", 4);
        A08 = enumC12010fm5;
        EnumC12010fm enumC12010fm6 = new EnumC12010fm("PLAYING", 5);
        A07 = enumC12010fm6;
        EnumC12010fm enumC12010fm7 = new EnumC12010fm("SEEKING", 6);
        A0B = enumC12010fm7;
        EnumC12010fm enumC12010fm8 = new EnumC12010fm("PAUSED", 7);
        A06 = enumC12010fm8;
        EnumC12010fm enumC12010fm9 = new EnumC12010fm("FINISHED", 8);
        A04 = enumC12010fm9;
        EnumC12010fm enumC12010fm10 = new EnumC12010fm("DESTROYED", 9);
        A02 = enumC12010fm10;
        EnumC12010fm enumC12010fm11 = new EnumC12010fm("ERROR", 10);
        A03 = enumC12010fm11;
        EnumC12010fm[] enumC12010fmArr = {enumC12010fm, enumC12010fm2, enumC12010fm3, enumC12010fm4, enumC12010fm5, enumC12010fm6, enumC12010fm7, enumC12010fm8, enumC12010fm9, enumC12010fm10, enumC12010fm11};
        A01 = enumC12010fmArr;
        A00 = C12770hQ.A00(enumC12010fmArr);
    }

    public EnumC12010fm(String str, int i) {
    }

    public static EnumC12010fm valueOf(String str) {
        return (EnumC12010fm) Enum.valueOf(EnumC12010fm.class, str);
    }

    public static EnumC12010fm[] values() {
        return (EnumC12010fm[]) A01.clone();
    }
}
