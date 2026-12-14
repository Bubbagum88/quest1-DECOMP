package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.SystemClock;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.ConcurrentLinkedQueue;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\t\n\u0002\b\u0005\u0018\u00002\u00020\u0001:\u0001\u0016B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J'\u0010\r\u001a\u00020\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0013\u001a\u00020\u0010¢\u0006\u0002\u0010\u0014J\u0006\u0010\u0015\u001a\u00020\u000eR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0007\u001a\n \t*\u0004\u0018\u00010\b0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/analytics/WifiScanAnalytics;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "logger", "Lcom/facebook/wearable/system/location/service/vros/analytics/AnalyticsLogger;", "sharedPreferences", "Landroid/content/SharedPreferences;", "kotlin.jvm.PlatformType", "wifiEventTracker", "Ljava/util/concurrent/ConcurrentLinkedQueue;", "Lcom/facebook/wearable/system/location/service/vros/analytics/WifiScanAnalytics$StartWifiScan;", "endWifiScan", "", "isConnected", "", "apCount", "", "error", "(Ljava/lang/Boolean;Ljava/lang/Long;Z)V", "startWifiScan", "StartWifiScan", "fbandroid.java.com.facebook.wearable.system.location.service.vros.analytics.analytics"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes.dex */
public final class Hz {

    @NotNull
    public final Context A00;
    public final SharedPreferences A01;

    @NotNull
    public final Hs A02;

    @NotNull
    public final ConcurrentLinkedQueue<Hu> A03 = new ConcurrentLinkedQueue<>();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0015, code lost:
    
        if (r4 > r2) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            r9 = this;
            android.content.SharedPreferences r8 = r9.A01
            r6 = -1
            java.lang.String r1 = "last_scan_since_boot"
            long r4 = r8.getLong(r1, r6)
            long r2 = android.os.SystemClock.elapsedRealtime()
            int r0 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r0 == 0) goto L17
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            r4 = 0
            if (r0 <= 0) goto L18
        L17:
            r4 = 1
        L18:
            android.content.SharedPreferences$Editor r0 = r8.edit()
            android.content.SharedPreferences$Editor r0 = r0.putLong(r1, r2)
            r0.apply()
            java.util.concurrent.ConcurrentLinkedQueue<X.Hu> r1 = r9.A03
            X.Hu r0 = new X.Hu
            r0.<init>(r2, r4)
            r1.add(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Hz.A00():void");
    }

    public final void A01(@Nullable Boolean bool, @Nullable Long l, boolean z) {
        Hu poll = this.A03.poll();
        if (poll != null) {
            long elapsedRealtime = SystemClock.elapsedRealtime();
            long j = poll.A00;
            long j2 = elapsedRealtime - j;
            boolean z2 = poll.A01;
            this.A02.A00(new BE(bool, Boolean.valueOf(z2), l, Long.valueOf(j2), z2 ? Long.valueOf(j) : null, z));
        }
    }

    public Hz(@NotNull Context context) {
        this.A00 = context;
        this.A02 = new Hs(context);
        this.A01 = this.A00.getSharedPreferences("vros_location_sdk", 0);
    }
}
