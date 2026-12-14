package android.hardware.health.V2_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.Objects;

/* loaded from: classes.dex */
public final class StorageInfo {
    public short eol;
    public short lifetimeA;
    public short lifetimeB;
    public StorageAttribute attr = new StorageAttribute();
    public String version = new String();

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || obj.getClass() != StorageInfo.class) {
            return false;
        }
        StorageInfo storageInfo = (StorageInfo) obj;
        return HidlSupport.deepEquals(this.attr, storageInfo.attr) && this.eol == storageInfo.eol && this.lifetimeA == storageInfo.lifetimeA && this.lifetimeB == storageInfo.lifetimeB && HidlSupport.deepEquals(this.version, storageInfo.version);
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(this.attr)), Integer.valueOf(HidlSupport.deepHashCode(Short.valueOf(this.eol))), Integer.valueOf(HidlSupport.deepHashCode(Short.valueOf(this.lifetimeA))), Integer.valueOf(HidlSupport.deepHashCode(Short.valueOf(this.lifetimeB))), Integer.valueOf(HidlSupport.deepHashCode(this.version)));
    }

    public final String toString() {
        return "{.attr = " + this.attr + ", .eol = " + ((int) this.eol) + ", .lifetimeA = " + ((int) this.lifetimeA) + ", .lifetimeB = " + ((int) this.lifetimeB) + ", .version = " + this.version + "}";
    }

    public final void readEmbeddedFromParcel(HwParcel hwParcel, HwBlob hwBlob, long j) {
        this.attr.readEmbeddedFromParcel(hwParcel, hwBlob, j + 0);
        this.eol = hwBlob.getInt16(24 + j);
        this.lifetimeA = hwBlob.getInt16(26 + j);
        this.lifetimeB = hwBlob.getInt16(28 + j);
        long j2 = j + 32;
        this.version = hwBlob.getString(j2);
        hwParcel.readEmbeddedBuffer(this.version.getBytes().length + 1, hwBlob.handle(), j2 + 0, false);
    }
}
