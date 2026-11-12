package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1ry, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC38661ry {
    public static final /* synthetic */ EnumC38661ry[] A00;
    public static final EnumC38661ry A01;
    public static final EnumC38661ry A02;

    static {
        EnumC38661ry enumC38661ry = new EnumC38661ry() { // from class: X.1rz
            @Override // X.EnumC38661ry
            public final boolean A00() {
                return !(C38641rw.A00.get());
            }
        };
        A01 = enumC38661ry;
        EnumC38661ry enumC38661ry2 = new EnumC38661ry() { // from class: X.1rx
            @Override // X.EnumC38661ry
            public final boolean A00() {
                Boolean bool;
                if (C38641rw.A00.get()) {
                    try {
                        bool = (Boolean) Class.forName("org.conscrypt.Conscrypt").getMethod("isBoringSslFIPSBuild", new Class[0]).invoke(null, new Object[0]);
                    } catch (Exception unused) {
                        C38641rw.A01.info("Conscrypt is not available or does not support checking for FIPS build.");
                        bool = false;
                    }
                    if (!bool.booleanValue()) {
                        return false;
                    }
                }
                return true;
            }
        };
        A02 = enumC38661ry2;
        A00 = new EnumC38661ry[]{enumC38661ry, enumC38661ry2};
    }

    public EnumC38661ry(String $enum$name, int $enum$ordinal) {
    }

    public static EnumC38661ry valueOf(String name) {
        return (EnumC38661ry) Enum.valueOf(EnumC38661ry.class, name);
    }

    public static EnumC38661ry[] values() {
        return (EnumC38661ry[]) A00.clone();
    }

    public abstract boolean A00();
}
