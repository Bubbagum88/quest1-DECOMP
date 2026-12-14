package X;

import java.io.Serializable;

/* renamed from: X.0jJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00710jJ implements Serializable {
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

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C00710jJ c00710jJ = (C00710jJ) obj;
            if (this.connectedCount != c00710jJ.connectedCount || this.disconnectedCount != c00710jJ.disconnectedCount || this.sendBytes != c00710jJ.sendBytes || this.sendCount != c00710jJ.sendCount || this.receiveBytes != c00710jJ.receiveBytes || this.receiveCount != c00710jJ.receiveCount || this.connectedDuration != c00710jJ.connectedDuration || this.misfiredEventCounts != c00710jJ.misfiredEventCounts || this.chatdActiveRadioTimeS != c00710jJ.chatdActiveRadioTimeS || this.chatdTailRadioTimeS != c00710jJ.chatdTailRadioTimeS || this.chatdRadioWakeupCount != c00710jJ.chatdRadioWakeupCount) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        long j = this.connectedCount;
        int A0A = AnonymousClass002.A0A(AnonymousClass002.A0A(AnonymousClass002.A0A(AnonymousClass002.A0A(AnonymousClass002.A0A(AnonymousClass002.A0A(AnonymousClass002.A0A(((int) (j ^ (j >>> 32))) * 31, this.disconnectedCount), this.sendBytes), this.sendCount), this.receiveBytes), this.receiveCount), this.connectedDuration), this.misfiredEventCounts);
        int i = this.chatdActiveRadioTimeS;
        int i2 = (A0A + (i ^ (i >>> 32))) * 31;
        int i3 = this.chatdTailRadioTimeS;
        int i4 = (i2 + (i3 ^ (i3 >>> 32))) * 31;
        int i5 = this.chatdRadioWakeupCount;
        return i4 + (i5 ^ (i5 >>> 32));
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("ChatdMetrics{connectedCount=");
        A0o.append(this.connectedCount);
        A0o.append(", disconnectedCount=");
        A0o.append(this.disconnectedCount);
        A0o.append(", sendBytes=");
        A0o.append(this.sendBytes);
        A0o.append(", sendCount=");
        A0o.append(this.sendCount);
        A0o.append(", receieveBytes=");
        A0o.append(this.receiveBytes);
        A0o.append(", receiveCount=");
        A0o.append(this.receiveCount);
        A0o.append(", connectedDuration=");
        A0o.append(this.connectedDuration);
        A0o.append(", misfiredEventCount=");
        A0o.append(this.misfiredEventCounts);
        A0o.append(", chatdActiveRadioTimeS=");
        A0o.append(this.chatdActiveRadioTimeS);
        A0o.append(", chatdTailRadioTimeS=");
        A0o.append(this.chatdTailRadioTimeS);
        A0o.append(", chatdRadioWakeupCount=");
        A0o.append(this.chatdRadioWakeupCount);
        return AnonymousClass000.A0l(A0o, '}');
    }

    public C00710jJ(int i) {
    }

    public C00710jJ() {
    }
}
