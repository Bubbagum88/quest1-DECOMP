package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Tl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC27381Tl {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC27381Tl[] A01;
    public static final EnumC27381Tl A02;
    public static final EnumC27381Tl A03;

    static {
        EnumC27381Tl enumC27381Tl = new EnumC27381Tl("LEGACY", 0);
        A02 = enumC27381Tl;
        EnumC27381Tl enumC27381Tl2 = new EnumC27381Tl("UNIFIED", 1);
        A03 = enumC27381Tl2;
        EnumC27381Tl[] enumC27381TlArr = {enumC27381Tl, enumC27381Tl2};
        A01 = enumC27381TlArr;
        A00 = C12770hQ.A00(enumC27381TlArr);
    }

    public EnumC27381Tl(String str, int i) {
    }

    public static EnumC27381Tl valueOf(String str) {
        return (EnumC27381Tl) Enum.valueOf(EnumC27381Tl.class, str);
    }

    public static EnumC27381Tl[] values() {
        return (EnumC27381Tl[]) A01.clone();
    }
}
