package android.hardware.health.V2_0;

import android.os.HidlSupport;
import android.os.HwBlob;
import android.os.HwParcel;
import java.util.Objects;

/* loaded from: classes.dex */
public final class DiskStats {
    public StorageAttribute attr = new StorageAttribute();
    public long ioInFlight;
    public long ioInQueue;
    public long ioTicks;
    public long readMerges;
    public long readSectors;
    public long readTicks;
    public long reads;
    public long writeMerges;
    public long writeSectors;
    public long writeTicks;
    public long writes;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || obj.getClass() != DiskStats.class) {
            return false;
        }
        DiskStats diskStats = (DiskStats) obj;
        return this.reads == diskStats.reads && this.readMerges == diskStats.readMerges && this.readSectors == diskStats.readSectors && this.readTicks == diskStats.readTicks && this.writes == diskStats.writes && this.writeMerges == diskStats.writeMerges && this.writeSectors == diskStats.writeSectors && this.writeTicks == diskStats.writeTicks && this.ioInFlight == diskStats.ioInFlight && this.ioTicks == diskStats.ioTicks && this.ioInQueue == diskStats.ioInQueue && HidlSupport.deepEquals(this.attr, diskStats.attr);
    }

    public final int hashCode() {
        return Objects.hash(Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.reads))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.readMerges))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.readSectors))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.readTicks))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.writes))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.writeMerges))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.writeSectors))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.writeTicks))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.ioInFlight))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.ioTicks))), Integer.valueOf(HidlSupport.deepHashCode(Long.valueOf(this.ioInQueue))), Integer.valueOf(HidlSupport.deepHashCode(this.attr)));
    }

    public final String toString() {
        return "{.reads = " + this.reads + ", .readMerges = " + this.readMerges + ", .readSectors = " + this.readSectors + ", .readTicks = " + this.readTicks + ", .writes = " + this.writes + ", .writeMerges = " + this.writeMerges + ", .writeSectors = " + this.writeSectors + ", .writeTicks = " + this.writeTicks + ", .ioInFlight = " + this.ioInFlight + ", .ioTicks = " + this.ioTicks + ", .ioInQueue = " + this.ioInQueue + ", .attr = " + this.attr + "}";
    }

    public final void readEmbeddedFromParcel(HwParcel hwParcel, HwBlob hwBlob, long j) {
        this.reads = hwBlob.getInt64(0 + j);
        this.readMerges = hwBlob.getInt64(8 + j);
        this.readSectors = hwBlob.getInt64(16 + j);
        this.readTicks = hwBlob.getInt64(24 + j);
        this.writes = hwBlob.getInt64(32 + j);
        this.writeMerges = hwBlob.getInt64(40 + j);
        this.writeSectors = hwBlob.getInt64(48 + j);
        this.writeTicks = hwBlob.getInt64(56 + j);
        this.ioInFlight = hwBlob.getInt64(64 + j);
        this.ioTicks = hwBlob.getInt64(72 + j);
        this.ioInQueue = hwBlob.getInt64(80 + j);
        this.attr.readEmbeddedFromParcel(hwParcel, hwBlob, j + 88);
    }
}
