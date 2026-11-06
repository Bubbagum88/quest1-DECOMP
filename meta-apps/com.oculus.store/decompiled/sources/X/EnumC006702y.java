package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.02y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC006702y {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC006702y[] A01;
    public static final EnumC006702y A02;

    static {
        EnumC006702y enumC006702y = new EnumC006702y("APPLICATION", 0);
        A02 = enumC006702y;
        EnumC006702y[] enumC006702yArr = {enumC006702y, new EnumC006702y("USER", 1)};
        A01 = enumC006702yArr;
        A00 = new C12770hQ(enumC006702yArr);
    }

    public EnumC006702y(String str, int i) {
    }

    public static EnumC006702y valueOf(String str) {
        return (EnumC006702y) Enum.valueOf(EnumC006702y.class, str);
    }

    public static EnumC006702y[] values() {
        return (EnumC006702y[]) A01.clone();
    }
}
