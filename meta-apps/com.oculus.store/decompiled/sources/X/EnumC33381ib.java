package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1ib, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC33381ib {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC33381ib[] A01;
    public static final EnumC33381ib A02;
    public static final EnumC33381ib A03;
    public static final EnumC33381ib A04;
    public static final EnumC33381ib A05;
    public static final EnumC33381ib A06;

    static {
        EnumC33381ib enumC33381ib = new EnumC33381ib("ON_CONFIGURE", 0);
        A02 = enumC33381ib;
        EnumC33381ib enumC33381ib2 = new EnumC33381ib("ON_CREATE", 1);
        A03 = enumC33381ib2;
        EnumC33381ib enumC33381ib3 = new EnumC33381ib("ON_UPGRADE", 2);
        A06 = enumC33381ib3;
        EnumC33381ib enumC33381ib4 = new EnumC33381ib("ON_DOWNGRADE", 3);
        A04 = enumC33381ib4;
        EnumC33381ib enumC33381ib5 = new EnumC33381ib("ON_OPEN", 4);
        A05 = enumC33381ib5;
        EnumC33381ib[] enumC33381ibArr = {enumC33381ib, enumC33381ib2, enumC33381ib3, enumC33381ib4, enumC33381ib5};
        A01 = enumC33381ibArr;
        A00 = C12770hQ.A00(enumC33381ibArr);
    }

    public EnumC33381ib(String str, int i) {
    }

    public static EnumC33381ib valueOf(String str) {
        return (EnumC33381ib) Enum.valueOf(EnumC33381ib.class, str);
    }

    public static EnumC33381ib[] values() {
        return (EnumC33381ib[]) A01.clone();
    }
}
