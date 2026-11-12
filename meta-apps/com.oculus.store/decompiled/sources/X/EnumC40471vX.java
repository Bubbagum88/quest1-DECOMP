package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1vX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC40471vX {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC40471vX[] A01;
    public static final EnumC40471vX A02;
    public static final EnumC40471vX A03;
    public static final EnumC40471vX A04;

    static {
        EnumC40471vX enumC40471vX = new EnumC40471vX("ALWAYS", 0);
        A02 = enumC40471vX;
        EnumC40471vX enumC40471vX2 = new EnumC40471vX("AUTO", 1);
        A03 = enumC40471vX2;
        EnumC40471vX enumC40471vX3 = new EnumC40471vX("NEVER", 2);
        A04 = enumC40471vX3;
        EnumC40471vX[] enumC40471vXArr = {enumC40471vX, enumC40471vX2, enumC40471vX3};
        A01 = enumC40471vXArr;
        A00 = new C12770hQ(enumC40471vXArr);
    }

    public EnumC40471vX(String str, int i) {
    }

    public static EnumC40471vX valueOf(String str) {
        return (EnumC40471vX) Enum.valueOf(EnumC40471vX.class, str);
    }

    public static EnumC40471vX[] values() {
        return (EnumC40471vX[]) A01.clone();
    }
}
