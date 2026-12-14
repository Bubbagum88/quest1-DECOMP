package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import android.annotation.SuppressLint;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Co;
import kotlin.DA;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0007\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ1\u0010\u0016\u001a\u00020\u00122\u0006\u0010\u0002\u001a\u00020\b2\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0087 R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0006\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\u0010R\u0010\u0010\u0011\u001a\u00020\u00128\u0002X\u0083\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000fR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015¨\u0006\u0017"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/runtime_ipc/WifiSignalHybrid;", "", "bssid", "", "rssiDbm", "", "frequencyMhz", "timestampUs", "", "isConnected", "", "(Ljava/lang/String;IIJZ)V", "getBssid", "()Ljava/lang/String;", "getFrequencyMhz", "()I", "()Z", "mHybridData", "Lcom/facebook/jni/HybridData;", "getRssiDbm", "getTimestampUs", "()J", "initHybrid", "fbandroid.java.com.facebook.wearable.system.location.service.vros.runtime_ipc.server"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class WifiSignalHybrid {

    @NotNull
    public final String bssid;
    public final int frequencyMhz;
    public final boolean isConnected;

    @DoNotStrip
    @SuppressLint({"NoHungarianNotation"})
    @NotNull
    public final HybridData mHybridData;
    public final int rssiDbm;
    public final long timestampUs;

    @DoNotStrip
    @NotNull
    public final native HybridData initHybrid(long bssid, int rssiDbm, int frequencyMhz, long timestampUs, boolean isConnected);

    public WifiSignalHybrid(@NotNull String str, int i, int i2, long j, boolean z) {
        this.bssid = str;
        this.rssiDbm = i;
        this.frequencyMhz = i2;
        this.timestampUs = j;
        this.isConnected = z;
        StringBuilder sb = new StringBuilder();
        for (int i3 = 0; i3 < str.length(); i3++) {
            char charAt = str.charAt(i3);
            if (charAt != ':') {
                sb.append(charAt);
            }
        }
        String sb2 = sb.toString();
        DA.A02(sb2);
        Co.A00(16);
        this.mHybridData = initHybrid(Long.parseLong(sb2, 16), this.rssiDbm, this.frequencyMhz, this.timestampUs, this.isConnected);
    }
}
