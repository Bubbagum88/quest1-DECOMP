package android.frameworks.stats.V1_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.ArrayList;
import java.util.Objects;

/* loaded from: classes.dex */
public final class SlowIo {
    public int count;
    public int operation;

    public static final class IoOperation {
        public static final int READ = 1;
        public static final int SYNC = 4;
        public static final int UNKNOWN = 0;
        public static final int UNMAP = 3;
        public static final int WRITE = 2;

        public static final String toString(int i) {
            if (i == 0) {
                return "UNKNOWN";
            }
            if (i == 1) {
                return "READ";
            }
            if (i == 2) {
                return "WRITE";
            }
            if (i == 3) {
                return "UNMAP";
            }
            if (i == 4) {
                return "SYNC";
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
                arrayList.add("READ");
            }
            if ((i & 2) == 2) {
                arrayList.add("WRITE");
                i2 |= 2;
            }
            if ((i & 3) == 3) {
                arrayList.add("UNMAP");
                i2 |= 3;
            }
            if ((i & 4) == 4) {
                arrayList.add("SYNC");
                i2 |= 4;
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
        if (obj == null || obj.getClass() != SlowIo.class) {
            return false;
        }
        SlowIo slowIo = (SlowIo) obj;
        if (this.operation == slowIo.operation && this.count == slowIo.count) {
            return true;
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.operation))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.count))));
    }

    public final String toString() {
        return "{.operation = " + IoOperation.toString(this.operation) + ", .count = " + this.count + "}";
    }

    public final void readFromParcel(HwParcel hwParcel) {
        readEmbeddedFromParcel(hwParcel, hwParcel.readBuffer(8L), 0L);
    }

    public static final ArrayList<SlowIo> readVectorFromParcel(HwParcel hwParcel) {
        ArrayList<SlowIo> arrayList = new ArrayList<>();
        HwBlob readBuffer = hwParcel.readBuffer(16L);
        int int32 = readBuffer.getInt32(8L);
        HwBlob readEmbeddedBuffer = hwParcel.readEmbeddedBuffer(int32 * 8, readBuffer.handle(), 0L, true);
        arrayList.clear();
        for (int i = 0; i < int32; i++) {
            SlowIo slowIo = new SlowIo();
            slowIo.readEmbeddedFromParcel(hwParcel, readEmbeddedBuffer, i * 8);
            arrayList.add(slowIo);
        }
        return arrayList;
    }

    public final void readEmbeddedFromParcel(HwParcel hwParcel, HwBlob hwBlob, long j) {
        this.operation = hwBlob.getInt32(0 + j);
        this.count = hwBlob.getInt32(j + 4);
    }

    public final void writeToParcel(HwParcel hwParcel) {
        HwBlob hwBlob = new HwBlob(8);
        writeEmbeddedToBlob(hwBlob, 0L);
        hwParcel.writeBuffer(hwBlob);
    }

    public static final void writeVectorToParcel(HwParcel hwParcel, ArrayList<SlowIo> arrayList) {
        HwBlob hwBlob = new HwBlob(16);
        int size = arrayList.size();
        hwBlob.putInt32(8L, size);
        hwBlob.putBool(12L, false);
        HwBlob hwBlob2 = new HwBlob(size * 8);
        for (int i = 0; i < size; i++) {
            arrayList.get(i).writeEmbeddedToBlob(hwBlob2, i * 8);
        }
        hwBlob.putBlob(0L, hwBlob2);
        hwParcel.writeBuffer(hwBlob);
    }

    public final void writeEmbeddedToBlob(HwBlob hwBlob, long j) {
        hwBlob.putInt32(0 + j, this.operation);
        hwBlob.putInt32(j + 4, this.count);
    }
}
