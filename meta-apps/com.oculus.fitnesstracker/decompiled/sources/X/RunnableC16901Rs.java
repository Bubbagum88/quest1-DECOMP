package X;

import android.app.Notification;
import android.os.Build;
import androidx.work.impl.foreground.SystemForegroundService;

/* renamed from: X.1Rs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC16901Rs implements Runnable {
    public static final String __redex_internal_original_name = "SystemForegroundService$1";
    public final /* synthetic */ int A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ Notification A02;
    public final /* synthetic */ SystemForegroundService A03;

    public RunnableC16901Rs(final Notification this$0, final SystemForegroundService val$notificationId, final int val$notification, final int val$notificationType) {
        this.A03 = val$notificationId;
        this.A00 = val$notification;
        this.A02 = this$0;
        this.A01 = val$notificationType;
    }

    @Override // java.lang.Runnable
    public final void run() {
        int i = Build.VERSION.SDK_INT;
        SystemForegroundService systemForegroundService = this.A03;
        int i2 = this.A00;
        Notification notification = this.A02;
        if (i >= 29) {
            systemForegroundService.startForeground(i2, notification, this.A01);
        } else {
            systemForegroundService.startForeground(i2, notification);
        }
    }
}
