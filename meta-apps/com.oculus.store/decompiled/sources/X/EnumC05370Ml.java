package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0Ml, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC05370Ml {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC05370Ml[] A01;
    public static final EnumC05370Ml A02;
    public static final EnumC05370Ml A03;
    public static final EnumC05370Ml A04;
    public static final EnumC05370Ml A05;
    public static final EnumC05370Ml A06;
    public static final EnumC05370Ml A07;

    static {
        EnumC05370Ml enumC05370Ml = new EnumC05370Ml("CREATING", 0);
        A04 = enumC05370Ml;
        EnumC05370Ml enumC05370Ml2 = new EnumC05370Ml("CREATED", 1);
        A03 = enumC05370Ml2;
        EnumC05370Ml enumC05370Ml3 = new EnumC05370Ml("ACQUIRED_FROM_POOL", 2);
        A02 = enumC05370Ml3;
        EnumC05370Ml enumC05370Ml4 = new EnumC05370Ml("RETURNED_TO_POOL", 3);
        A07 = enumC05370Ml4;
        EnumC05370Ml enumC05370Ml5 = new EnumC05370Ml("RELEASING", 4);
        A06 = enumC05370Ml5;
        EnumC05370Ml enumC05370Ml6 = new EnumC05370Ml("RELEASED", 5);
        A05 = enumC05370Ml6;
        EnumC05370Ml[] enumC05370MlArr = {enumC05370Ml, enumC05370Ml2, enumC05370Ml3, enumC05370Ml4, enumC05370Ml5, enumC05370Ml6};
        A01 = enumC05370MlArr;
        A00 = C12770hQ.A00(enumC05370MlArr);
    }

    public EnumC05370Ml(String str, int i) {
    }

    public static EnumC05370Ml valueOf(String str) {
        return (EnumC05370Ml) Enum.valueOf(EnumC05370Ml.class, str);
    }

    public static EnumC05370Ml[] values() {
        return (EnumC05370Ml[]) A01.clone();
    }
}
