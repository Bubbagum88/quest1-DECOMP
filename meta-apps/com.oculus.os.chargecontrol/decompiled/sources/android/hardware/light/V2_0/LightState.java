package android.hardware.light.V2_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.Objects;

/* loaded from: classes.dex */
public final class LightState {
    public int brightnessMode;
    public int color;
    public int flashMode;
    public int flashOffMs;
    public int flashOnMs;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || obj.getClass() != LightState.class) {
            return false;
        }
        LightState lightState = (LightState) obj;
        return this.color == lightState.color && this.flashMode == lightState.flashMode && this.flashOnMs == lightState.flashOnMs && this.flashOffMs == lightState.flashOffMs && this.brightnessMode == lightState.brightnessMode;
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.color))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.flashMode))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.flashOnMs))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.flashOffMs))), Integer.valueOf(HidlSupport.deepHashCode(Integer.valueOf(this.brightnessMode))));
    }

    public final String toString() {
        return "{.color = " + this.color + ", .flashMode = " + Flash.toString(this.flashMode) + ", .flashOnMs = " + this.flashOnMs + ", .flashOffMs = " + this.flashOffMs + ", .brightnessMode = " + Brightness.toString(this.brightnessMode) + "}";
    }

    public final void writeToParcel(HwParcel hwParcel) {
        HwBlob hwBlob = new HwBlob(20);
        writeEmbeddedToBlob(hwBlob, 0L);
        hwParcel.writeBuffer(hwBlob);
    }

    public final void writeEmbeddedToBlob(HwBlob hwBlob, long j) {
        hwBlob.putInt32(0 + j, this.color);
        hwBlob.putInt32(4 + j, this.flashMode);
        hwBlob.putInt32(8 + j, this.flashOnMs);
        hwBlob.putInt32(12 + j, this.flashOffMs);
        hwBlob.putInt32(j + 16, this.brightnessMode);
    }
}
