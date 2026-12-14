package android.frameworks.stats.V1_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.ArrayList;
import java.util.Objects;

/* loaded from: classes.dex */
public final class BatteryHealthSnapshotArgs {
    public int currentMicroA;
    public int levelPercent;
    public int openCircuitVoltageMicroV;
    public int resistanceMicroOhm;
    public int temperatureDeciC;
    public int type;
    public int voltageMicroV;

    public static final class BatterySnapshotType {
        public static final int AVG_RESISTANCE = 11;
        public static final int MAX_BATT_LEVEL = 10;
        public static final int MAX_CURRENT = 8;
        public static final int MAX_RESISTANCE = 4;
        public static final int MAX_TEMP = 2;
        public static final int MAX_VOLTAGE = 6;
        public static final int MIN_BATT_LEVEL = 9;
        public static final int MIN_CURRENT = 7;
        public static final int MIN_RESISTANCE = 3;
        public static final int MIN_TEMP = 1;
        public static final int MIN_VOLTAGE = 5;

        public static final String toString(int i) {
            if (i == 1) {
                return "MIN_TEMP";
            }
            if (i == 2) {
                return "MAX_TEMP";
            }
            if (i == 3) {
                return "MIN_RESISTANCE";
            }
            if (i == 4) {
                return "MAX_RESISTANCE";
            }
            if (i == 5) {
                return "MIN_VOLTAGE";
            }
            if (i == 6) {
                return "MAX_VOLTAGE";
            }
            if (i == 7) {
                return "MIN_CURRENT";
            }
            if (i == 8) {
                return "MAX_CURRENT";
            }
            if (i == 9) {
                return "MIN_BATT_LEVEL";
            }
            if (i == 10) {
                return "MAX_BATT_LEVEL";
            }
            if (i == 11) {
                return "AVG_RESISTANCE";
            }
            return "0x" + Integer.toHexString(i);
        }

        public static final String dumpBitfield(int i) {
            ArrayList arrayList = new ArrayList();
            int i2 = 1;
            if ((i & 1) != 1) {
                i2 = 0;
            } else {
                arrayList.add("MIN_TEMP");
            }
            if ((i & 2) == 2) {
                arrayList.add("MAX_TEMP");
                i2 |= 2;
            }
            if ((i & 3) == 3) {
                arrayList.add("MIN_RESISTANCE");
                i2 |= 3;
            }
            if ((i & 4) == 4) {
                arrayList.add("MAX_RESISTANCE");
                i2 |= 4;
            }
            if ((i & 5) == 5) {
                arrayList.add("MIN_VOLTAGE");
                i2 |= 5;
            }
            if ((i & 6) == 6) {
                arrayList.add("MAX_VOLTAGE");
                i2 |= 6;
            }
            if ((i & 7) == 7) {
                arrayList.add("MIN_CURRENT");
                i2 |= 7;
            }
            if ((i & 8) == 8) {
                arrayList.add("MAX_CURRENT");
                i2 |= 8;
            }
            if ((i & 9) == 9) {
                arrayList.add("MIN_BATT_LEVEL");
                i2 |= 9;
            }
            if ((i & 10) == 10) {
                arrayList.add("MAX_BATT_LEVEL");
                i2 |= 10;
            }
            if ((i & 11) == 11) {
                arrayList.add("AVG_RESISTANCE");
                i2 |= 11;
            }
            if (i != i2) {
                arrayList.add("0x" + Integer.toHexString(i & (~i2)));
            }
            return String.join(" | ", arrayList);
        }
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || obj.getClass() != BatteryHealthSnapshotArgs.class) {
            return false;
        }
        BatteryHealthSnapshotArgs batteryHealthSnapshotArgs = (BatteryHealthSnapshotArgs) obj;
        if (this.type == batteryHealthSnapshotArgs.type && this.temperatureDeciC == batteryHealthSnapshotArgs.temperatureDeciC && this.voltageMicroV == batteryHealthSnapshotArgs.voltageMicroV && this.currentMicroA == batteryHealthSnapshotArgs.currentMicroA && this.openCircuitVoltageMicroV == batteryHealthSnapshotArgs.openCircuitVoltageMicroV && this.resistanceMicroOhm == batteryHealthSnapshotArgs.resistanceMicroOhm && this.levelPercent == batteryHealthSnapshotArgs.levelPercent) {
            return true;
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.type))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.temperatureDeciC))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.voltageMicroV))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.currentMicroA))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.openCircuitVoltageMicroV))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.resistanceMicroOhm))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.levelPercent))));
    }

    public final String toString() {
        return "{.type = " + BatterySnapshotType.toString(this.type) + ", .temperatureDeciC = " + this.temperatureDeciC + ", .voltageMicroV = " + this.voltageMicroV + ", .currentMicroA = " + this.currentMicroA + ", .openCircuitVoltageMicroV = " + this.openCircuitVoltageMicroV + ", .resistanceMicroOhm = " + this.resistanceMicroOhm + ", .levelPercent = " + this.levelPercent + "}";
    }

    public final void readFromParcel(HwParcel hwParcel) {
        readEmbeddedFromParcel(hwParcel, hwParcel.readBuffer(28L), 0L);
    }

    public static final ArrayList<BatteryHealthSnapshotArgs> readVectorFromParcel(HwParcel hwParcel) {
        ArrayList<BatteryHealthSnapshotArgs> arrayList = new ArrayList<>();
        HwBlob readBuffer = hwParcel.readBuffer(16L);
        int int32 = readBuffer.getInt32(8L);
        HwBlob readEmbeddedBuffer = hwParcel.readEmbeddedBuffer(int32 * 28, readBuffer.handle(), 0L, true);
        arrayList.clear();
        for (int i = 0; i < int32; i++) {
            BatteryHealthSnapshotArgs batteryHealthSnapshotArgs = new BatteryHealthSnapshotArgs();
            batteryHealthSnapshotArgs.readEmbeddedFromParcel(hwParcel, readEmbeddedBuffer, i * 28);
            arrayList.add(batteryHealthSnapshotArgs);
        }
        return arrayList;
    }

    public final void readEmbeddedFromParcel(HwParcel hwParcel, HwBlob hwBlob, long j) {
        this.type = hwBlob.getInt32(0 + j);
        this.temperatureDeciC = hwBlob.getInt32(4 + j);
        this.voltageMicroV = hwBlob.getInt32(8 + j);
        this.currentMicroA = hwBlob.getInt32(12 + j);
        this.openCircuitVoltageMicroV = hwBlob.getInt32(16 + j);
        this.resistanceMicroOhm = hwBlob.getInt32(20 + j);
        this.levelPercent = hwBlob.getInt32(j + 24);
    }

    public final void writeToParcel(HwParcel hwParcel) {
        HwBlob hwBlob = new HwBlob(28);
        writeEmbeddedToBlob(hwBlob, 0L);
        hwParcel.writeBuffer(hwBlob);
    }

    public static final void writeVectorToParcel(HwParcel hwParcel, ArrayList<BatteryHealthSnapshotArgs> arrayList) {
        HwBlob hwBlob = new HwBlob(16);
        int size = arrayList.size();
        hwBlob.putInt32(8L, size);
        hwBlob.putBool(12L, false);
        HwBlob hwBlob2 = new HwBlob(size * 28);
        for (int i = 0; i < size; i++) {
            arrayList.get(i).writeEmbeddedToBlob(hwBlob2, i * 28);
        }
        hwBlob.putBlob(0L, hwBlob2);
        hwParcel.writeBuffer(hwBlob);
    }

    public final void writeEmbeddedToBlob(HwBlob hwBlob, long j) {
        hwBlob.putInt32(0 + j, this.type);
        hwBlob.putInt32(4 + j, this.temperatureDeciC);
        hwBlob.putInt32(8 + j, this.voltageMicroV);
        hwBlob.putInt32(12 + j, this.currentMicroA);
        hwBlob.putInt32(16 + j, this.openCircuitVoltageMicroV);
        hwBlob.putInt32(20 + j, this.resistanceMicroOhm);
        hwBlob.putInt32(j + 24, this.levelPercent);
    }
}
