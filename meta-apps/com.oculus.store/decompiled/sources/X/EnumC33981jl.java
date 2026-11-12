package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC33981jl {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC33981jl[] A01;
    public static final EnumC33981jl A02;
    public static final EnumC33981jl A03;

    static {
        EnumC33981jl enumC33981jl = new EnumC33981jl("DEFERRED", 0);
        A02 = enumC33981jl;
        EnumC33981jl enumC33981jl2 = new EnumC33981jl("IMMEDIATE", 1);
        A03 = enumC33981jl2;
        EnumC33981jl[] enumC33981jlArr = {enumC33981jl, enumC33981jl2, new EnumC33981jl("EXCLUSIVE", 2)};
        A01 = enumC33981jlArr;
        A00 = new C12770hQ(enumC33981jlArr);
    }

    public EnumC33981jl(String str, int i) {
    }

    public static EnumC33981jl valueOf(String str) {
        return (EnumC33981jl) Enum.valueOf(EnumC33981jl.class, str);
    }

    public static EnumC33981jl[] values() {
        return (EnumC33981jl[]) A01.clone();
    }
}
