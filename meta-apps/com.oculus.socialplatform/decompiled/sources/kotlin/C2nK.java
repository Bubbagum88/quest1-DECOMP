package kotlin;

import android.app.Notification;
import androidx.annotation.NonNull;

/* renamed from: X.2nK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2nK {
    public final int A00;
    public final int A01;
    public final Notification A02;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o != null && getClass() == o.getClass()) {
            C2nK c2nK = (C2nK) o;
            if (this.A01 == c2nK.A01 && this.A00 == c2nK.A00) {
                return this.A02.equals(c2nK.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C1Gf.A04(this.A02, ((this.A01 * 31) + this.A00) * 31);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ForegroundInfo{");
        A0j.append("mNotificationId=");
        A0j.append(this.A01);
        A0j.append(", mForegroundServiceType=");
        A0j.append(this.A00);
        A0j.append(", mNotification=");
        A0j.append(this.A02);
        return AnonymousClass001.A0c(A0j);
    }

    public C2nK(int notificationId, @NonNull Notification notification, int foregroundServiceType) {
        this.A01 = notificationId;
        this.A02 = notification;
        this.A00 = foregroundServiceType;
    }
}
