package kotlin;

import android.R;
import android.annotation.TargetApi;
import android.app.ActivityManager;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.Process;
import com.facebook.acra.AppComponentStats;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Queue;

/* renamed from: X.0ij, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ij {
    public Notification.Builder A01;
    public Queue<String> A03;
    public final Context A04;
    public final int A05;
    public final NotificationManager A06;
    public final String A07;
    public final String A08;
    public final boolean A09;
    public String A02 = "";
    public int A00 = 0;

    @TargetApi(16)
    private Notification.InboxStyle A00() {
        Notification.InboxStyle summaryText = new Notification.InboxStyle().setBigContentTitle(C003303x.A09("[", this.A07, "]")).setSummaryText(this.A08);
        Iterator<String> it = this.A03.iterator();
        while (it.hasNext()) {
            summaryText.addLine(it.next());
        }
        return summaryText;
    }

    @TargetApi(26)
    public final void A01(String str) {
        if (Build.VERSION.SDK_INT >= 26) {
            if (!this.A09) {
                try {
                    this.A06.cancel("MqttDiagnosticNotification", this.A05);
                    return;
                } catch (RuntimeException unused) {
                    return;
                }
            }
            synchronized (this) {
                this.A00 = 0;
                this.A02 = str;
                boolean zEquals = "CONNECTED".equals(str);
                int i = -65536;
                int i2 = R.drawable.presence_busy;
                if (zEquals) {
                    i2 = R.drawable.presence_online;
                    i = -16711936;
                } else if ("CONNECTING".equals(str)) {
                    i2 = R.drawable.presence_away;
                    i = -256;
                }
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putBoolean("vrshell_aui_persist", false);
                Context context = this.A04;
                Notification.Builder smallIcon = new Notification.Builder(context).setChannelId("debug_channel").setSmallIcon(i2);
                C0m1 c0m1 = new C0m1();
                c0m1.A0C = true;
                Notification.Builder extras = smallIcon.setContentIntent(PendingIntent.getActivity(context, 0, C0m1.A01(context, c0m1), C0m1.A00(c0m1, 0))).setContentTitle(C003303x.A09("[", this.A07, "]")).setContentText(str).setExtras(bundleA06);
                this.A01 = extras;
                extras.setColor(i);
                this.A01.setStyle(A00());
                this.A06.notify("MqttDiagnosticNotification", this.A05, this.A01.getNotification());
            }
        }
    }

    @TargetApi(16)
    public final void A02(String str) {
        if (!this.A09) {
            try {
                this.A06.cancel("MqttDiagnosticNotification", this.A05);
                return;
            } catch (RuntimeException unused) {
                return;
            }
        }
        if (this.A01 != null) {
            synchronized (this) {
                if (Build.VERSION.SDK_INT >= 24) {
                    Notification.Builder builder = this.A01;
                    int i = this.A00 + 1;
                    this.A00 = i;
                    builder.setSubText(String.valueOf(i));
                } else {
                    Notification.Builder builder2 = this.A01;
                    int i2 = this.A00 + 1;
                    this.A00 = i2;
                    builder2.setContentInfo(String.valueOf(i2));
                }
                String strA09 = C003303x.A09(new SimpleDateFormat("h:mm:ss a").format(new Date()), " ", str);
                Queue<String> queue = this.A03;
                queue.add(strA09);
                if (queue.size() > 8) {
                    queue.poll();
                }
                this.A01.setContentText(this.A02);
                this.A01.setStyle(A00());
                this.A06.notify("MqttDiagnosticNotification", this.A05, this.A01.getNotification());
            }
        }
    }

    @TargetApi(26)
    public C0ij(Context context, InterfaceC02450Qd interfaceC02450Qd, String str, boolean z) {
        int iHashCode;
        this.A07 = str;
        if (Build.VERSION.SDK_INT < 26) {
            this.A04 = null;
            return;
        }
        this.A04 = context;
        this.A06 = (NotificationManager) C04050dl.A00.A00(context, NotificationManager.class, "notification");
        try {
            int iMyPid = Process.myPid();
            for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : ((ActivityManager) this.A04.getSystemService(AppComponentStats.TAG_ACTIVITY)).getRunningAppProcesses()) {
                if (runningAppProcessInfo.pid == iMyPid) {
                    iHashCode = runningAppProcessInfo.processName.hashCode();
                    break;
                }
            }
        } catch (Throwable unused) {
        }
        iHashCode = 42;
        this.A05 = iHashCode;
        this.A08 = AnonymousClass000.A0U(new SimpleDateFormat("M/d h:mm:ss a").format(new Date()), AnonymousClass000.A0e("Started on "));
        this.A03 = new LinkedList();
        boolean z2 = z || ((C0Yu) interfaceC02450Qd.A2V(EnumC02530Qo.DEBUG)).A00.getBoolean("is_on", false);
        this.A09 = z2;
        if (z2) {
            ((NotificationManager) this.A04.getSystemService("notification")).createNotificationChannel(new NotificationChannel("debug_channel", "Debugging Information", 2));
        }
    }
}
