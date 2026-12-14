package android.frameworks.stats.V1_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.ArrayList;
import java.util.Objects;

/* loaded from: classes.dex */
public final class PhysicalDropDetected {
    public int accelPeak;
    public byte confidencePctg;
    public int freefallDuration;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || obj.getClass() != PhysicalDropDetected.class) {
            return false;
        }
        PhysicalDropDetected physicalDropDetected = (PhysicalDropDetected) obj;
        if (this.confidencePctg == physicalDropDetected.confidencePctg && this.accelPeak == physicalDropDetected.accelPeak && this.freefallDuration == physicalDropDetected.freefallDuration) {
            return true;
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(Byte.valueOf(this.confidencePctg))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.accelPeak))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.freefallDuration))));
    }

    public final String toString() {
        return "{.confidencePctg = " + ((int) this.confidencePctg) + ", .accelPeak = " + this.accelPeak + ", .freefallDuration = " + this.freefallDuration + "}";
    }

    public final void readFromParcel(HwParcel hwParcel) {
        readEmbeddedFromParcel(hwParcel, hwParcel.readBuffer(12L), 0L);
    }

    public static final ArrayList<PhysicalDropDetected> readVectorFromParcel(HwParcel hwParcel) {
        ArrayList<PhysicalDropDetected> arrayList = new ArrayList<>();
        HwBlob readBuffer = hwParcel.readBuffer(16L);
        int int32 = readBuffer.getInt32(8L);
        HwBlob readEmbeddedBuffer = hwParcel.readEmbeddedBuffer(int32 * 12, readBuffer.handle(), 0L, true);
        arrayList.clear();
        for (int i = 0; i < int32; i++) {
            PhysicalDropDetected physicalDropDetected = new PhysicalDropDetected();
            physicalDropDetected.readEmbeddedFromParcel(hwParcel, readEmbeddedBuffer, i * 12);
            arrayList.add(physicalDropDetected);
        }
        return arrayList;
    }

    public final void readEmbeddedFromParcel(HwParcel hwParcel, HwBlob hwBlob, long j) {
        this.confidencePctg = hwBlob.getInt8(0 + j);
        this.accelPeak = hwBlob.getInt32(4 + j);
        this.freefallDuration = hwBlob.getInt32(j + 8);
    }

    public final void writeToParcel(HwParcel hwParcel) {
        HwBlob hwBlob = new HwBlob(12);
        writeEmbeddedToBlob(hwBlob, 0L);
        hwParcel.writeBuffer(hwBlob);
    }

    public static final void writeVectorToParcel(HwParcel hwParcel, ArrayList<PhysicalDropDetected> arrayList) {
        HwBlob hwBlob = new HwBlob(16);
        int size = arrayList.size();
        hwBlob.putInt32(8L, size);
        hwBlob.putBool(12L, false);
        HwBlob hwBlob2 = new HwBlob(size * 12);
        for (int i = 0; i < size; i++) {
            arrayList.get(i).writeEmbeddedToBlob(hwBlob2, i * 12);
        }
        hwBlob.putBlob(0L, hwBlob2);
        hwParcel.writeBuffer(hwBlob);
    }

    public final void writeEmbeddedToBlob(HwBlob hwBlob, long j) {
        hwBlob.putInt8(0 + j, this.confidencePctg);
        hwBlob.putInt32(4 + j, this.accelPeak);
        hwBlob.putInt32(j + 8, this.freefallDuration);
    }
}
