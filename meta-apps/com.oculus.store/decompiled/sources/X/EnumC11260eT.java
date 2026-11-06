package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0eT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC11260eT {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC11260eT[] A01;
    public static final EnumC11260eT A02;
    public static final EnumC11260eT A03;
    public static final EnumC11260eT A04;
    public static final EnumC11260eT A05;

    static {
        EnumC11260eT enumC11260eT = new EnumC11260eT("INITIALIZED", 0);
        A03 = enumC11260eT;
        EnumC11260eT enumC11260eT2 = new EnumC11260eT("RESUMED", 1);
        A05 = enumC11260eT2;
        EnumC11260eT enumC11260eT3 = new EnumC11260eT("PAUSED", 2);
        A04 = enumC11260eT3;
        EnumC11260eT enumC11260eT4 = new EnumC11260eT("DESTROYED", 3);
        A02 = enumC11260eT4;
        EnumC11260eT[] enumC11260eTArr = {enumC11260eT, enumC11260eT2, enumC11260eT3, enumC11260eT4};
        A01 = enumC11260eTArr;
        A00 = C12770hQ.A00(enumC11260eTArr);
    }

    public EnumC11260eT(String str, int i) {
    }

    public static EnumC11260eT valueOf(String str) {
        return (EnumC11260eT) Enum.valueOf(EnumC11260eT.class, str);
    }

    public static EnumC11260eT[] values() {
        return (EnumC11260eT[]) A01.clone();
    }
}
