package kotlin;

import android.app.Notification;
import androidx.annotation.NonNull;

/* renamed from: X.2CB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CB {
    public final int A00;
    public final int A01;
    public final Notification A02;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C2CB c2cb = (C2CB) obj;
            if (this.A01 == c2cb.A01 && this.A00 == c2cb.A00) {
                return this.A02.equals(c2cb.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C08540qd.A05(this.A02, ((this.A01 * 31) + this.A00) * 31);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("ForegroundInfo{");
        sbA0f.append("mNotificationId=");
        sbA0f.append(this.A01);
        sbA0f.append(", mForegroundServiceType=");
        sbA0f.append(this.A00);
        sbA0f.append(", mNotification=");
        sbA0f.append(this.A02);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C2CB(int i, @NonNull Notification notification, int i2) {
        this.A01 = i;
        this.A02 = notification;
        this.A00 = i2;
    }
}
