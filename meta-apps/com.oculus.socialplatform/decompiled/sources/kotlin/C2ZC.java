package kotlin;

/* renamed from: X.2ZC, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2ZC implements InterfaceC10172al {
    DEFAULT(1),
    G2(2),
    G3(3),
    G4(4),
    G5(5),
    LTE(6),
    WIFI(7);

    public final int value;

    @Override // kotlin.InterfaceC10172al
    public int getValue() {
        return this.value;
    }

    C2ZC(int i) {
        this.value = i;
    }

    public static C2ZC findByValue(int i) {
        switch (i) {
            case 1:
                return DEFAULT;
            case 2:
                return G2;
            case 3:
                return G3;
            case 4:
                return G4;
            case 5:
                return G5;
            case 6:
                return LTE;
            case 7:
                return WIFI;
            default:
                return null;
        }
    }
}
