package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1ls, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC35191ls {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC35191ls[] A01;
    public static final EnumC35191ls A02;
    public static final EnumC35191ls A03;
    public static final EnumC35191ls A04;
    public static final EnumC35191ls A05;
    public static final EnumC35191ls A06;

    static {
        EnumC35191ls enumC35191ls = new EnumC35191ls("DESTROYED", 0);
        A03 = enumC35191ls;
        EnumC35191ls enumC35191ls2 = new EnumC35191ls("INITIALIZED", 1);
        A04 = enumC35191ls2;
        EnumC35191ls enumC35191ls3 = new EnumC35191ls("CREATED", 2);
        A02 = enumC35191ls3;
        EnumC35191ls enumC35191ls4 = new EnumC35191ls("STARTED", 3);
        A06 = enumC35191ls4;
        EnumC35191ls enumC35191ls5 = new EnumC35191ls("RESUMED", 4);
        A05 = enumC35191ls5;
        EnumC35191ls[] enumC35191lsArr = {enumC35191ls, enumC35191ls2, enumC35191ls3, enumC35191ls4, enumC35191ls5};
        A01 = enumC35191lsArr;
        A00 = new C12770hQ(enumC35191lsArr);
    }

    public EnumC35191ls(String str, int i) {
    }

    public static EnumC35191ls valueOf(String str) {
        return (EnumC35191ls) Enum.valueOf(EnumC35191ls.class, str);
    }

    public static EnumC35191ls[] values() {
        return (EnumC35191ls[]) A01.clone();
    }
}
