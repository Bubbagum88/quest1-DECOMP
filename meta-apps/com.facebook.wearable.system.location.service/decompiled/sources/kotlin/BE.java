package kotlin;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0018\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B?\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\b\u001a\u00020\u0005\u0012\b\u0010\t\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\nJ\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0003HÆ\u0003¢\u0006\u0002\u0010\fJ\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010\u000fJ\u0010\u0010\u0015\u001a\u0004\u0018\u00010\u0003HÆ\u0003¢\u0006\u0002\u0010\fJ\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010\u000fJ\t\u0010\u0017\u001a\u00020\u0005HÆ\u0003J\u0010\u0010\u0018\u001a\u0004\u0018\u00010\u0003HÆ\u0003¢\u0006\u0002\u0010\fJT\u0010\u0019\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00052\b\b\u0002\u0010\b\u001a\u00020\u00052\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\u0003HÆ\u0001¢\u0006\u0002\u0010\u001aJ\u0013\u0010\u001b\u001a\u00020\u00052\b\u0010\u001c\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001d\u001a\u00020\u001eHÖ\u0001J\t\u0010\u001f\u001a\u00020 HÖ\u0001R\u0015\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\n\n\u0002\u0010\r\u001a\u0004\b\u000b\u0010\fR\u0015\u0010\t\u001a\u0004\u0018\u00010\u0003¢\u0006\n\n\u0002\u0010\r\u001a\u0004\b\u000e\u0010\fR\u0015\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010\u0010\u001a\u0004\b\u0004\u0010\u000fR\u0011\u0010\b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0011R\u0015\u0010\u0007\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010\u0010\u001a\u0004\b\u0007\u0010\u000fR\u0015\u0010\u0006\u001a\u0004\u0018\u00010\u0003¢\u0006\n\n\u0002\u0010\r\u001a\u0004\b\u0012\u0010\f¨\u0006!"}, d2 = {"Lcom/facebook/location/platform/analytics/events/WifiScanEvent;", "", "apCount", "", "isConnected", "", "latencyMs", "isFirstScanAfterBoot", "isError", "elapsedTimestampMsSinceBootFirstScan", "(Ljava/lang/Long;Ljava/lang/Boolean;Ljava/lang/Long;Ljava/lang/Boolean;ZLjava/lang/Long;)V", "getApCount", "()Ljava/lang/Long;", "Ljava/lang/Long;", "getElapsedTimestampMsSinceBootFirstScan", "()Ljava/lang/Boolean;", "Ljava/lang/Boolean;", "()Z", "getLatencyMs", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "(Ljava/lang/Long;Ljava/lang/Boolean;Ljava/lang/Long;Ljava/lang/Boolean;ZLjava/lang/Long;)Lcom/facebook/location/platform/analytics/events/WifiScanEvent;", "equals", "other", "hashCode", "", "toString", "", "fbandroid.java.com.facebook.location.platform.analytics.events.events"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DataClassGenerate
/* loaded from: classes.dex */
public final /* data */ class BE extends MQ {

    @Nullable
    public final Boolean A00;

    @Nullable
    public final Boolean A01;

    @Nullable
    public final Long A02;

    @Nullable
    public final Long A03;

    @Nullable
    public final Long A04;
    public final boolean A05;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof BE) {
                BE be = (BE) other;
                if (!DA.A09(this.A02, be.A02) || !DA.A09(this.A00, be.A00) || !DA.A09(this.A04, be.A04) || !DA.A09(this.A01, be.A01) || this.A05 != be.A05 || !DA.A09(this.A03, be.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int A00 = ((((((AnonymousClass00.A00(this.A02) * 31) + AnonymousClass00.A00(this.A00)) * 31) + AnonymousClass00.A00(this.A04)) * 31) + AnonymousClass00.A00(this.A01)) * 31;
        boolean z = this.A05;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (A00 + i) * 31;
        Long l = this.A03;
        return i2 + (l != null ? l.hashCode() : 0);
    }

    public BE(@Nullable Boolean bool, @Nullable Boolean bool2, @Nullable Long l, @Nullable Long l2, Long l3, @Nullable boolean z) {
        this.A02 = l;
        this.A00 = bool;
        this.A04 = l2;
        this.A01 = bool2;
        this.A05 = z;
        this.A03 = l3;
    }
}
