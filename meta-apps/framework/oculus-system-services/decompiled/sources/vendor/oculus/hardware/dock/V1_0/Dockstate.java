package vendor.oculus.hardware.dock.V1_0;

import java.util.ArrayList;

/* loaded from: classes.dex */
public final class Dockstate {
    public static final int DOCKED = 1;
    public static final int UNDOCKED = 0;

    public static final String toString(int i) {
        if (i == 0) {
            return "UNDOCKED";
        }
        if (i == 1) {
            return "DOCKED";
        }
        return "0x" + Integer.toHexString(i);
    }

    public static final String dumpBitfield(int i) {
        ArrayList arrayList = new ArrayList();
        arrayList.add("UNDOCKED");
        int i2 = 1;
        if ((i & 1) != 1) {
            i2 = 0;
        } else {
            arrayList.add("DOCKED");
        }
        if (i != i2) {
            arrayList.add("0x" + Integer.toHexString(i & (~i2)));
        }
        return String.join(" | ", arrayList);
    }
}
