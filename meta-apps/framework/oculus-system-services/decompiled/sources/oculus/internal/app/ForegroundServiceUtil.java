package oculus.internal.app;

import android.R;
import android.app.Notification;
import android.app.Service;
import android.os.Bundle;
import android.support.v4.app.NotificationCompat;
import oculus.internal.NotificationChannelCompat;

/* loaded from: classes.dex */
public class ForegroundServiceUtil {
    public static final Integer DEFAULT_SMALL_ICON = Integer.valueOf(R.drawable.btn_star);

    public static void startForeground(Service service, String str) {
        startForeground(service, str, null);
    }

    public static void startForeground(Service service, String str, Integer num) {
        startForeground(service, service.getPackageName() + ".notif_channel", str, "Foreground Service for " + service.getPackageName(), 1, num);
    }

    public static void startForeground(Service service, String str, String str2, String str3, int i) {
        startForeground(service, str, str2, str3, i, null);
    }

    public static void startForeground(Service service, String str, String str2, String str3, int i, Integer num) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("vrshell_aui_persist", false);
        Notification.Builder extras = new Notification.Builder(service, str).setOngoing(true).setCategory(NotificationCompat.CATEGORY_SERVICE).setExtras(bundle);
        if (num != null) {
            extras = extras.setSmallIcon(num.intValue());
        }
        NotificationChannelCompat notificationChannelCompat = new NotificationChannelCompat();
        notificationChannelCompat.setupNotificationChannel(service, str, str2, str2);
        notificationChannelCompat.setChannelIdForNotification(str, extras);
        service.startForeground(i, extras.build());
    }
}
