package vendor.oculus.hardware.battery.V1_0;

import java.util.ArrayList;

/* loaded from: classes.dex */
public final class Status {
    public static final int CHARGING = 2;
    public static final int NOT_CHARGING = 3;
    public static final int NOT_PRESENT = 1;
    public static final int UNKNOWN = 0;

    public static final String toString(int i) {
        if (i == 0) {
            return "UNKNOWN";
        }
        if (i == 1) {
            return "NOT_PRESENT";
        }
        if (i == 2) {
            return "CHARGING";
        }
        if (i == 3) {
            return "NOT_CHARGING";
        }
        return "0x" + Integer.toHexString(i);
    }

    public static final String dumpBitfield(int i) {
        ArrayList arrayList = new ArrayList();
        arrayList.add("UNKNOWN");
        int i2 = 1;
        if ((i & 1) != 1) {
            i2 = 0;
        } else {
            arrayList.add("NOT_PRESENT");
        }
        if ((i & 2) == 2) {
            arrayList.add("CHARGING");
            i2 |= 2;
        }
        if ((i & 3) == 3) {
            arrayList.add("NOT_CHARGING");
            i2 |= 3;
        }
        if (i != i2) {
            arrayList.add("0x" + Integer.toHexString(i & (~i2)));
        }
        return String.join(" | ", arrayList);
    }
}
