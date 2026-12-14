package X;

import android.app.Notification;

/* renamed from: X.1Ov, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16701Ov {
    public final int A00;
    public final int A01;
    public final Notification A02;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o != null && getClass() == o.getClass()) {
            C16701Ov c16701Ov = (C16701Ov) o;
            if (this.A01 == c16701Ov.A01 && this.A00 == c16701Ov.A00) {
                return this.A02.equals(c16701Ov.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C06920gn.A08(this.A02, ((this.A01 * 31) + this.A00) * 31);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ForegroundInfo{");
        A0h.append("mNotificationId=");
        A0h.append(this.A01);
        A0h.append(", mForegroundServiceType=");
        A0h.append(this.A00);
        A0h.append(", mNotification=");
        A0h.append(this.A02);
        return C06910gm.A0o(A0h, '}');
    }

    public C16701Ov(int notificationId, Notification notification, int foregroundServiceType) {
        this.A01 = notificationId;
        this.A02 = notification;
        this.A00 = foregroundServiceType;
    }
}
