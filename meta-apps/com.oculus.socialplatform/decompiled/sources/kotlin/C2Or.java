package kotlin;

import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationManager;
import android.content.Context;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Iterator;
import java.util.Queue;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.2Or, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Or {
    public Notification.Builder A01;
    public Queue<String> A03;
    public final int A04;
    public final NotificationManager A05;
    public final Context A06;
    public final boolean A07;
    public final String A08;
    public String A02 = "";
    public int A00 = 0;

    @TargetApi(16)
    public static Notification.InboxStyle A00(C2Or c2Or) {
        Notification.InboxStyle summaryText = new Notification.InboxStyle().setBigContentTitle(C03K.A0C("[", "MqttSimpleClient", "]")).setSummaryText(c2Or.A08);
        Iterator<String> it = c2Or.A03.iterator();
        while (it.hasNext()) {
            summaryText.addLine(it.next());
        }
        return summaryText;
    }

    @TargetApi(16)
    public final void A01(String str) {
        if (!this.A07) {
            try {
                this.A05.cancel("MqttDiagnosticNotification", this.A04);
                return;
            } catch (RuntimeException unused) {
                return;
            }
        }
        if (this.A01 != null) {
            synchronized (this) {
                Notification.Builder builder = this.A01;
                int i = this.A00 + 1;
                this.A00 = i;
                builder.setSubText(String.valueOf(i));
                String A0C = C03K.A0C(new SimpleDateFormat("h:mm:ss a").format(new Date()), HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, str);
                Queue<String> queue = this.A03;
                queue.add(A0C);
                if (queue.size() > 8) {
                    queue.poll();
                }
                this.A01.setContentText(this.A02);
                this.A01.setStyle(A00(this));
                this.A05.notify("MqttDiagnosticNotification", this.A04, this.A01.getNotification());
            }
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(16:0|1|(2:2|3)|(2:5|(11:7|8|9|10|(3:13|(2:15|16)(1:29)|11)|30|31|17|(1:27)|21|(2:23|24)(1:26)))|34|8|9|10|(1:11)|30|31|17|(1:19)|27|21|(0)(0)) */
    /* JADX WARN: Removed duplicated region for block: B:13:0x003f A[Catch: all -> 0x0050, TryCatch #0 {all -> 0x0050, blocks: (B:10:0x0023, B:11:0x0039, B:13:0x003f, B:16:0x0049), top: B:9:0x0023 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:26:? A[RETURN, SYNTHETIC] */
    @android.annotation.TargetApi(26)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2Or(android.content.Context r7, kotlin.C2MO r8, boolean r9) {
        /*
            r6 = this;
            r6.<init>()
            java.lang.String r0 = ""
            r6.A02 = r0
            r2 = 0
            r6.A00 = r2
            r6.A06 = r7
            java.lang.Class<android.app.NotificationManager> r0 = android.app.NotificationManager.class
            java.lang.String r4 = "notification"
            java.lang.Object r1 = r7.getSystemService(r4)     // Catch: java.lang.Exception -> L1e
            if (r1 == 0) goto L1e
            boolean r0 = r0.isInstance(r1)     // Catch: java.lang.Exception -> L1e
            if (r0 == 0) goto L1e
            goto L1f
        L1e:
            r1 = 0
        L1f:
            android.app.NotificationManager r1 = (android.app.NotificationManager) r1
            r6.A05 = r1
            int r5 = android.os.Process.myPid()     // Catch: java.lang.Throwable -> L50
            android.content.Context r1 = r6.A06     // Catch: java.lang.Throwable -> L50
            java.lang.String r0 = "activity"
            java.lang.Object r0 = r1.getSystemService(r0)     // Catch: java.lang.Throwable -> L50
            android.app.ActivityManager r0 = (android.app.ActivityManager) r0     // Catch: java.lang.Throwable -> L50
            java.util.List r0 = r0.getRunningAppProcesses()     // Catch: java.lang.Throwable -> L50
            java.util.Iterator r3 = r0.iterator()     // Catch: java.lang.Throwable -> L50
        L39:
            boolean r0 = r3.hasNext()     // Catch: java.lang.Throwable -> L50
            if (r0 == 0) goto L50
            java.lang.Object r1 = r3.next()     // Catch: java.lang.Throwable -> L50
            android.app.ActivityManager$RunningAppProcessInfo r1 = (android.app.ActivityManager.RunningAppProcessInfo) r1     // Catch: java.lang.Throwable -> L50
            int r0 = r1.pid     // Catch: java.lang.Throwable -> L50
            if (r0 != r5) goto L39
            java.lang.String r0 = r1.processName     // Catch: java.lang.Throwable -> L50
            int r0 = r0.hashCode()     // Catch: java.lang.Throwable -> L50
            goto L52
        L50:
            r0 = 42
        L52:
            r6.A04 = r0
            java.lang.String r3 = "Started on "
            java.lang.String r0 = "M/d h:mm:ss a"
            java.text.SimpleDateFormat r1 = new java.text.SimpleDateFormat
            r1.<init>(r0)
            java.util.Date r0 = new java.util.Date
            r0.<init>()
            java.lang.String r0 = r1.format(r0)
            java.lang.String r0 = kotlin.C03K.A05(r3, r0)
            r6.A08 = r0
            java.util.LinkedList r0 = new java.util.LinkedList
            r0.<init>()
            r6.A03 = r0
            X.2MQ r0 = kotlin.C2MQ.DEBUG
            X.2MT r0 = r8.A00(r0)
            if (r9 != 0) goto L85
            java.lang.String r1 = "is_on"
            android.content.SharedPreferences r0 = r0.A00
            boolean r0 = r0.getBoolean(r1, r2)
            if (r0 == 0) goto L86
        L85:
            r2 = 1
        L86:
            r6.A07 = r2
            if (r2 == 0) goto L9d
            r3 = 2
            java.lang.String r2 = "debug_channel"
            java.lang.String r0 = "Debugging Information"
            android.app.NotificationChannel r1 = new android.app.NotificationChannel
            r1.<init>(r2, r0, r3)
            java.lang.Object r0 = r7.getSystemService(r4)
            android.app.NotificationManager r0 = (android.app.NotificationManager) r0
            r0.createNotificationChannel(r1)
        L9d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Or.<init>(android.content.Context, X.2MO, boolean):void");
    }
}
