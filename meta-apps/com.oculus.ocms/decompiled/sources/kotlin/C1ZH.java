package kotlin;

import android.app.Notification;
import androidx.annotation.NonNull;

/* renamed from: X.1ZH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZH {
    public final int A00;
    public final int A01;
    public final Notification A02;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C1ZH c1zh = (C1ZH) obj;
            if (this.A01 == c1zh.A01 && this.A00 == c1zh.A00) {
                return this.A02.equals(c1zh.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return (((this.A01 * 31) + this.A00) * 31) + this.A02.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("ForegroundInfo{");
        sbA0Y.append("mNotificationId=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", mForegroundServiceType=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", mNotification=");
        sbA0Y.append(this.A02);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public C1ZH(int i, @NonNull Notification notification, int i2) {
        this.A01 = i;
        this.A02 = notification;
        this.A00 = i2;
    }
}
