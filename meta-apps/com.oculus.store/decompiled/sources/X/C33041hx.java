package X;

import android.app.Notification;

/* renamed from: X.1hx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33041hx {
    public final int A00;
    public final int A01;
    public final Notification A02;

    public C33041hx(int notificationId, Notification notification, int foregroundServiceType) {
        this.A01 = notificationId;
        this.A02 = notification;
        this.A00 = foregroundServiceType;
    }

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o != null && getClass() == o.getClass()) {
            C33041hx c33041hx = (C33041hx) o;
            if (this.A01 == c33041hx.A01 && this.A00 == c33041hx.A00) {
                return this.A02.equals(c33041hx.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A02, ((this.A01 * 31) + this.A00) * 31);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ForegroundInfo{mNotificationId=");
        sbA0o.append(this.A01);
        sbA0o.append(", mForegroundServiceType=");
        sbA0o.append(this.A00);
        sbA0o.append(", mNotification=");
        sbA0o.append(this.A02);
        return AnonymousClass002.A0q(sbA0o);
    }
}
