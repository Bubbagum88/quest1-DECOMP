package kotlin;

import androidx.annotation.Nullable;
import com.facebook.battery.metrics.core.SystemMetrics;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2vJ extends SystemMetrics<C2vJ> implements Serializable {
    public int chatdActiveRadioTimeS;
    public int chatdRadioWakeupCount;
    public int chatdTailRadioTimeS;
    public long connectedCount;
    public long connectedDuration;
    public long disconnectedCount;
    public long misfiredEventCounts;
    public long receiveBytes;
    public long receiveCount;
    public long sendBytes;
    public long sendCount;

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C2vJ c2vJ = (C2vJ) obj;
            if (this.connectedCount != c2vJ.connectedCount || this.disconnectedCount != c2vJ.disconnectedCount || this.sendBytes != c2vJ.sendBytes || this.sendCount != c2vJ.sendCount || this.receiveBytes != c2vJ.receiveBytes || this.receiveCount != c2vJ.receiveCount || this.connectedDuration != c2vJ.connectedDuration || this.misfiredEventCounts != c2vJ.misfiredEventCounts || this.chatdActiveRadioTimeS != c2vJ.chatdActiveRadioTimeS || this.chatdTailRadioTimeS != c2vJ.chatdTailRadioTimeS || this.chatdRadioWakeupCount != c2vJ.chatdRadioWakeupCount) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        long j = this.connectedCount;
        int A01 = C1Gc.A01(C1Gc.A01(C1Gc.A01(C1Gc.A01(C1Gc.A01(C1Gc.A01(C1Gc.A01(((int) (j ^ (j >>> 32))) * 31, this.disconnectedCount), this.sendBytes), this.sendCount), this.receiveBytes), this.receiveCount), this.connectedDuration), this.misfiredEventCounts);
        int i = this.chatdActiveRadioTimeS;
        int i2 = (A01 + (i ^ (i >>> 32))) * 31;
        int i3 = this.chatdTailRadioTimeS;
        int i4 = (i2 + (i3 ^ (i3 >>> 32))) * 31;
        int i5 = this.chatdRadioWakeupCount;
        return i4 + (i5 ^ (i5 >>> 32));
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ChatdMetrics{connectedCount=");
        A0j.append(this.connectedCount);
        A0j.append(", disconnectedCount=");
        A0j.append(this.disconnectedCount);
        A0j.append(", sendBytes=");
        A0j.append(this.sendBytes);
        A0j.append(", sendCount=");
        A0j.append(this.sendCount);
        A0j.append(", receieveBytes=");
        A0j.append(this.receiveBytes);
        A0j.append(", receiveCount=");
        A0j.append(this.receiveCount);
        A0j.append(", connectedDuration=");
        A0j.append(this.connectedDuration);
        A0j.append(", misfiredEventCount=");
        A0j.append(this.misfiredEventCounts);
        A0j.append(", chatdActiveRadioTimeS=");
        A0j.append(this.chatdActiveRadioTimeS);
        A0j.append(", chatdTailRadioTimeS=");
        A0j.append(this.chatdTailRadioTimeS);
        A0j.append(", chatdRadioWakeupCount=");
        A0j.append(this.chatdRadioWakeupCount);
        return AnonymousClass001.A0c(A0j);
    }

    public C2vJ(int i) {
    }

    public C2vJ() {
    }
}
