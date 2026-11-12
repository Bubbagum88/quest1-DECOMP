package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.23u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC428723u {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC428723u[] A01;
    public static final EnumC428723u A02;
    public static final EnumC428723u A03;
    public static final EnumC428723u A04;
    public static final EnumC428723u A05;
    public final int id;
    public final int shellValue;

    static {
        EnumC428723u enumC428723u = new EnumC428723u(0, 0, "MONO", 0);
        A04 = enumC428723u;
        EnumC428723u enumC428723u2 = new EnumC428723u(1, 1, "LEFT_RIGHT", 1);
        A03 = enumC428723u2;
        EnumC428723u enumC428723u3 = new EnumC428723u(2, 2, "TOP_BOTTOM", 2);
        A05 = enumC428723u3;
        EnumC428723u enumC428723u4 = new EnumC428723u(3, 3, "CURRENT", -1);
        A02 = enumC428723u4;
        EnumC428723u[] enumC428723uArr = {enumC428723u, enumC428723u2, enumC428723u3, enumC428723u4};
        A01 = enumC428723uArr;
        A00 = C12770hQ.A00(enumC428723uArr);
    }

    public EnumC428723u(int i, int i2, String str, int i3) {
        this.id = i2;
        this.shellValue = i3;
    }

    public static EnumC428723u valueOf(String str) {
        return (EnumC428723u) Enum.valueOf(EnumC428723u.class, str);
    }

    public static EnumC428723u[] values() {
        return (EnumC428723u[]) A01.clone();
    }
}
