package vendor.oculus.hardware.sensors_java.V1_0;

import java.util.ArrayList;

/* loaded from: classes.dex */
public final class PowerstateEvent {
    public static final int ASSERT = 10;
    public static final int BUTTONS = 5;
    public static final int GENERIC_WAKE = 4;
    public static final int HMD_CONNECT = 7;
    public static final int HMD_DISCONNECT = 11;
    public static final int IMU_MOTION = 6;
    public static final int PAIRED = 13;
    public static final int PAIRING = 8;
    public static final int PIN_RESET = 9;
    public static final int PROX_OFF = 3;
    public static final int PROX_ON = 2;
    public static final int STANDBY = 12;
    public static final int SYSTEM_DOWN = 1;
    public static final int SYSTEM_UP = 0;
    public static final int UNPAIRED = 14;
    public static final int kCount = 15;

    public static final String toString(int i) {
        if (i == 0) {
            return "SYSTEM_UP";
        }
        if (i == 1) {
            return "SYSTEM_DOWN";
        }
        if (i == 2) {
            return "PROX_ON";
        }
        if (i == 3) {
            return "PROX_OFF";
        }
        if (i == 4) {
            return "GENERIC_WAKE";
        }
        if (i == 5) {
            return "BUTTONS";
        }
        if (i == 6) {
            return "IMU_MOTION";
        }
        if (i == 7) {
            return "HMD_CONNECT";
        }
        if (i == 8) {
            return "PAIRING";
        }
        if (i == 9) {
            return "PIN_RESET";
        }
        if (i == 10) {
            return "ASSERT";
        }
        if (i == 11) {
            return "HMD_DISCONNECT";
        }
        if (i == 12) {
            return "STANDBY";
        }
        if (i == 13) {
            return "PAIRED";
        }
        if (i == 14) {
            return "UNPAIRED";
        }
        if (i == 15) {
            return "kCount";
        }
        return "0x" + Integer.toHexString(i);
    }

    public static final String dumpBitfield(int i) {
        ArrayList arrayList = new ArrayList();
        arrayList.add("SYSTEM_UP");
        int i2 = 1;
        if ((i & 1) != 1) {
            i2 = 0;
        } else {
            arrayList.add("SYSTEM_DOWN");
        }
        if ((i & 2) == 2) {
            arrayList.add("PROX_ON");
            i2 |= 2;
        }
        if ((i & 3) == 3) {
            arrayList.add("PROX_OFF");
            i2 |= 3;
        }
        if ((i & 4) == 4) {
            arrayList.add("GENERIC_WAKE");
            i2 |= 4;
        }
        if ((i & 5) == 5) {
            arrayList.add("BUTTONS");
            i2 |= 5;
        }
        if ((i & 6) == 6) {
            arrayList.add("IMU_MOTION");
            i2 |= 6;
        }
        if ((i & 7) == 7) {
            arrayList.add("HMD_CONNECT");
            i2 |= 7;
        }
        if ((i & 8) == 8) {
            arrayList.add("PAIRING");
            i2 |= 8;
        }
        if ((i & 9) == 9) {
            arrayList.add("PIN_RESET");
            i2 |= 9;
        }
        if ((i & 10) == 10) {
            arrayList.add("ASSERT");
            i2 |= 10;
        }
        if ((i & 11) == 11) {
            arrayList.add("HMD_DISCONNECT");
            i2 |= 11;
        }
        if ((i & 12) == 12) {
            arrayList.add("STANDBY");
            i2 |= 12;
        }
        if ((i & 13) == 13) {
            arrayList.add("PAIRED");
            i2 |= 13;
        }
        if ((i & 14) == 14) {
            arrayList.add("UNPAIRED");
            i2 |= 14;
        }
        if ((i & 15) == 15) {
            arrayList.add("kCount");
            i2 |= 15;
        }
        if (i != i2) {
            arrayList.add("0x" + Integer.toHexString(i & (~i2)));
        }
        return String.join(" | ", arrayList);
    }
}
