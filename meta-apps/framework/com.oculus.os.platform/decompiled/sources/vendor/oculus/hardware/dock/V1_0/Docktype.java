package vendor.oculus.hardware.dock.V1_0;

import java.util.ArrayList;

/* loaded from: classes.dex */
public final class Docktype {
    public static final int POGO = 2;
    public static final int UNKNOWN = 0;
    public static final int USB = 1;

    public static final String toString(int i) {
        if (i == 0) {
            return "UNKNOWN";
        }
        if (i == 1) {
            return "USB";
        }
        if (i == 2) {
            return "POGO";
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
            arrayList.add("USB");
        }
        if ((i & 2) == 2) {
            arrayList.add("POGO");
            i2 |= 2;
        }
        if (i != i2) {
            arrayList.add("0x" + Integer.toHexString(i & (~i2)));
        }
        return String.join(" | ", arrayList);
    }
}
