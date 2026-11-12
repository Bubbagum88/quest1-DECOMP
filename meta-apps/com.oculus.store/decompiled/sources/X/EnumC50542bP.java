package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2bP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC50542bP {
    public static final /* synthetic */ EnumC50542bP[] A00;
    public static final EnumC50542bP A01;

    static {
        EnumC50542bP enumC50542bP = new EnumC50542bP() { // from class: X.2bR
        };
        A01 = enumC50542bP;
        A00 = new EnumC50542bP[]{enumC50542bP, new EnumC50542bP() { // from class: X.2bQ
        }};
    }

    public EnumC50542bP(String str, int i) {
    }

    public static EnumC50542bP valueOf(String str) {
        return (EnumC50542bP) Enum.valueOf(EnumC50542bP.class, str);
    }

    public static EnumC50542bP[] values() {
        return (EnumC50542bP[]) A00.clone();
    }
}
