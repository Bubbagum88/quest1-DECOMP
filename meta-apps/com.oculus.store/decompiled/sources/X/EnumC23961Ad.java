package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Ad, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC23961Ad {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC23961Ad[] A01;
    public static final EnumC23961Ad A02;
    public static final EnumC23961Ad A03;
    public static final EnumC23961Ad A04;
    public static final EnumC23961Ad A05;
    public static final EnumC23961Ad A06;
    public final String readableName;

    static {
        EnumC23961Ad enumC23961Ad = new EnumC23961Ad("IMPRESSION", 0, "Impression");
        A04 = enumC23961Ad;
        EnumC23961Ad enumC23961Ad2 = new EnumC23961Ad("PRIMARY_ACTION", 1, "Primary Action Clicks");
        A05 = enumC23961Ad2;
        EnumC23961Ad enumC23961Ad3 = new EnumC23961Ad("SECONDARY_ACTION", 2, "Secondary Action Clicks");
        A06 = enumC23961Ad3;
        EnumC23961Ad enumC23961Ad4 = new EnumC23961Ad("DISMISS_ACTION", 3, "Dismiss Action Clicks");
        A03 = enumC23961Ad4;
        EnumC23961Ad enumC23961Ad5 = new EnumC23961Ad("DISMISSAL", 4, "Dismissal");
        A02 = enumC23961Ad5;
        EnumC23961Ad[] enumC23961AdArr = {enumC23961Ad, enumC23961Ad2, enumC23961Ad3, enumC23961Ad4, enumC23961Ad5, new EnumC23961Ad("VIEW_ENTRYPOINT", 5, "View entrypoint")};
        A01 = enumC23961AdArr;
        A00 = C12770hQ.A00(enumC23961AdArr);
    }

    public EnumC23961Ad(String str, int i, String str2) {
        this.readableName = str2;
    }

    public static EnumC23961Ad valueOf(String str) {
        return (EnumC23961Ad) Enum.valueOf(EnumC23961Ad.class, str);
    }

    public static EnumC23961Ad[] values() {
        return (EnumC23961Ad[]) A01.clone();
    }
}
