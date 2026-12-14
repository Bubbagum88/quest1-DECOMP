package android.frameworks.stats.V1_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.ArrayList;
import java.util.Objects;

/* loaded from: classes.dex */
public final class UsbPortOverheatEvent {
    public int maxTemperatureDeciC;
    public int plugTemperatureDeciC;
    public int timeToHysteresis;
    public int timeToInactive;
    public int timeToOverheat;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || obj.getClass() != UsbPortOverheatEvent.class) {
            return false;
        }
        UsbPortOverheatEvent usbPortOverheatEvent = (UsbPortOverheatEvent) obj;
        if (this.plugTemperatureDeciC == usbPortOverheatEvent.plugTemperatureDeciC && this.maxTemperatureDeciC == usbPortOverheatEvent.maxTemperatureDeciC && this.timeToOverheat == usbPortOverheatEvent.timeToOverheat && this.timeToHysteresis == usbPortOverheatEvent.timeToHysteresis && this.timeToInactive == usbPortOverheatEvent.timeToInactive) {
            return true;
        }
        return false;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.plugTemperatureDeciC))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.maxTemperatureDeciC))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.timeToOverheat))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.timeToHysteresis))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.timeToInactive))));
    }

    public final String toString() {
        return "{.plugTemperatureDeciC = " + this.plugTemperatureDeciC + ", .maxTemperatureDeciC = " + this.maxTemperatureDeciC + ", .timeToOverheat = " + this.timeToOverheat + ", .timeToHysteresis = " + this.timeToHysteresis + ", .timeToInactive = " + this.timeToInactive + "}";
    }

    public final void readFromParcel(HwParcel hwParcel) {
        readEmbeddedFromParcel(hwParcel, hwParcel.readBuffer(20L), 0L);
    }

    public static final ArrayList<UsbPortOverheatEvent> readVectorFromParcel(HwParcel hwParcel) {
        ArrayList<UsbPortOverheatEvent> arrayList = new ArrayList<>();
        HwBlob readBuffer = hwParcel.readBuffer(16L);
        int int32 = readBuffer.getInt32(8L);
        HwBlob readEmbeddedBuffer = hwParcel.readEmbeddedBuffer(int32 * 20, readBuffer.handle(), 0L, true);
        arrayList.clear();
        for (int i = 0; i < int32; i++) {
            UsbPortOverheatEvent usbPortOverheatEvent = new UsbPortOverheatEvent();
            usbPortOverheatEvent.readEmbeddedFromParcel(hwParcel, readEmbeddedBuffer, i * 20);
            arrayList.add(usbPortOverheatEvent);
        }
        return arrayList;
    }

    public final void readEmbeddedFromParcel(HwParcel hwParcel, HwBlob hwBlob, long j) {
        this.plugTemperatureDeciC = hwBlob.getInt32(0 + j);
        this.maxTemperatureDeciC = hwBlob.getInt32(4 + j);
        this.timeToOverheat = hwBlob.getInt32(8 + j);
        this.timeToHysteresis = hwBlob.getInt32(12 + j);
        this.timeToInactive = hwBlob.getInt32(j + 16);
    }

    public final void writeToParcel(HwParcel hwParcel) {
        HwBlob hwBlob = new HwBlob(20);
        writeEmbeddedToBlob(hwBlob, 0L);
        hwParcel.writeBuffer(hwBlob);
    }

    public static final void writeVectorToParcel(HwParcel hwParcel, ArrayList<UsbPortOverheatEvent> arrayList) {
        HwBlob hwBlob = new HwBlob(16);
        int size = arrayList.size();
        hwBlob.putInt32(8L, size);
        hwBlob.putBool(12L, false);
        HwBlob hwBlob2 = new HwBlob(size * 20);
        for (int i = 0; i < size; i++) {
            arrayList.get(i).writeEmbeddedToBlob(hwBlob2, i * 20);
        }
        hwBlob.putBlob(0L, hwBlob2);
        hwParcel.writeBuffer(hwBlob);
    }

    public final void writeEmbeddedToBlob(HwBlob hwBlob, long j) {
        hwBlob.putInt32(0 + j, this.plugTemperatureDeciC);
        hwBlob.putInt32(4 + j, this.maxTemperatureDeciC);
        hwBlob.putInt32(8 + j, this.timeToOverheat);
        hwBlob.putInt32(12 + j, this.timeToHysteresis);
        hwBlob.putInt32(j + 16, this.timeToInactive);
    }
}
