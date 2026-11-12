package X;

import com.facebook.tigon.iface.TigonSamplingPolicy;
import java.io.Serializable;

/* renamed from: X.08m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C019008m implements Serializable {
    public static final long serialVersionUID = 8153954923060974396L;
    public final int wifiMinLowWaterMarkMs = 0;
    public final int wifiMaxLowWaterMarkMs = 0;
    public final float wifiLowWaterMarkMultiplier = 0.0f;
    public final int wifiHighWaterMarkDeltaMs = 0;
    public final int cellMinLowWaterMarkMs = 0;
    public final int cellMaxLowWaterMarkMs = 0;
    public final float cellLowWaterMarkMultiplier = 0.0f;
    public final int cellHighWaterMarkDeltaMs = 0;
    public final float waterMarkLowMultiplier = 0.0f;
    public final float waterMarkHighMultiplier = 0.0f;
    public final boolean enableTuningOnCellExcellent = false;
    public final int cellExcellentMinLowWaterMarkMs = 4000;
    public final int cellExcellentMaxLowWaterMarkMs = 7000;
    public final float cellExcellentLowWaterMarkMultiplier = 1.5f;
    public final int cellExcellentMinHighWaterMarkMs = TigonSamplingPolicy.CERT_DATA_WEIGHT;
    public final int cellExcellentMaxHighWaterMarkMs = 8000;
    public final float cellExcellentHighWaterMarkMultiplier = 1.5f;

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("WifiMinLowWaterMarkMs=");
        sbA0o.append(this.wifiMinLowWaterMarkMs);
        sbA0o.append(",WifiMaxLowWaterMarkMs=");
        sbA0o.append(this.wifiMaxLowWaterMarkMs);
        sbA0o.append(",WifiLowWaterMarkMultiplier=");
        sbA0o.append(this.wifiLowWaterMarkMultiplier);
        sbA0o.append(",WifiHighWaterMarkDeltaMs=");
        sbA0o.append(this.wifiHighWaterMarkDeltaMs);
        sbA0o.append(",CellMinLowWaterMarkMs=");
        sbA0o.append(this.cellMinLowWaterMarkMs);
        sbA0o.append(",CellMaxLowWaterMarkMs=");
        sbA0o.append(this.cellMaxLowWaterMarkMs);
        sbA0o.append(",CellLowWaterMarkMultiplier=");
        sbA0o.append(this.cellLowWaterMarkMultiplier);
        sbA0o.append(",CellHighWaterMarkDeltaMs=");
        sbA0o.append(this.cellHighWaterMarkDeltaMs);
        sbA0o.append(",WaterMarkLowMultipler=");
        sbA0o.append(this.waterMarkLowMultiplier);
        sbA0o.append(",WaterMarkHighMultipler=");
        sbA0o.append(this.waterMarkHighMultiplier);
        return sbA0o.toString();
    }
}
