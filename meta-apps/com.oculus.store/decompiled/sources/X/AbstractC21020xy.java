package X;

import X.AbstractC21020xy;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Person;
import android.content.Context;
import android.text.TextUtils;
import com.oculus.store.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0xy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21020xy<T extends AbstractC21020xy<T>> {
    public int A00;
    public PendingIntent A02;
    public Integer A03;
    public String A04;
    public String A05;
    public String A06;
    public String A07;
    public String A08;
    public String A09;
    public boolean A0A;
    public boolean A0B;
    public final Context A0C;
    public int A01 = -1;
    public final List<Notification.Action> A0D = new ArrayList();
    public final List<Person> A0E = new ArrayList();

    public AbstractC21020xy(Context context) {
        this.A0C = context;
    }

    public Notification.Builder A00() {
        NotificationChannel notificationChannel;
        int i;
        C21030xz c21030xz = new C21030xz(0);
        Context context = this.A0C;
        Notification.Builder builder = new Notification.Builder(context, this.A0B ? "vr_notifications_toast" : "vr_notifications");
        if (!TextUtils.isEmpty(this.A09)) {
            builder.setContentTitle(this.A09);
            builder.setTicker(this.A09);
        }
        if (!TextUtils.isEmpty(this.A06)) {
            builder.setStyle(new Notification.BigTextStyle().bigText(this.A06));
            builder.setContentText(this.A06);
        }
        if (this.A0B) {
            c21030xz.A05 = true;
            builder.setPriority(1);
        }
        builder.getExtras().putBoolean("vrshell_aui_persist", false);
        builder.getExtras().putBoolean("system_can_auto_group", true);
        if (this.A0A) {
            c21030xz.A04 = true;
        } else {
            c21030xz.A04 = false;
            builder.getExtras().putBoolean("prevent_sound", true);
        }
        if (this.A08 != null && (!TextUtils.isEmpty(r0))) {
            c21030xz.A03 = this.A08;
            builder.getExtras().putString("oculus_notification_type", this.A08);
        }
        Integer num = this.A03;
        if (num != null) {
            c21030xz.A00 = num;
            builder.getExtras().putString("aui_notif_duration", AbstractC21070y3.A00(this.A03));
        }
        int i2 = this.A01;
        if (i2 != -1) {
            builder.setSmallIcon(i2);
            builder.getExtras().putBoolean("has_small_icon", true);
        } else {
            builder.setSmallIcon(R.drawable.oc_icon_notifications_filled_24);
            builder.getExtras().putBoolean("has_small_icon", false);
        }
        if (!TextUtils.isEmpty(null)) {
            builder.getExtras().putString("custom_app_attribution_name", null);
        }
        PendingIntent pendingIntent = this.A02;
        if (pendingIntent != null) {
            builder.setContentIntent(pendingIntent);
        }
        if (!TextUtils.isEmpty(null)) {
            builder.getExtras().putString("oculus_notification_action_display_type", null);
        }
        Iterator<Notification.Action> it = this.A0D.iterator();
        while (it.hasNext()) {
            builder.addAction(it.next());
        }
        Iterator<Person> it2 = this.A0E.iterator();
        while (it2.hasNext()) {
            builder.addPerson(it2.next());
        }
        String str = this.A05;
        if (str != null) {
            c21030xz.A02 = str;
        }
        String str2 = this.A04;
        if (str2 != null) {
            c21030xz.A01 = str2;
        }
        builder.extend(c21030xz);
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        if (notificationManager != null) {
            if (this.A0B) {
                notificationChannel = new NotificationChannel("vr_notifications_toast", context.getString(R.string._name_removed__res_0x7f100052), 4);
                i = R.string._name_removed__res_0x7f100053;
            } else {
                notificationChannel = new NotificationChannel("vr_notifications", context.getString(R.string._name_removed__res_0x7f100050), 3);
                i = R.string._name_removed__res_0x7f100051;
            }
            notificationChannel.setDescription(context.getString(i));
            notificationManager.createNotificationChannel(notificationChannel);
        }
        return builder;
    }

    public final void A01() {
        Notification.Builder builderA00 = A00();
        NotificationManager notificationManager = (NotificationManager) this.A0C.getSystemService("notification");
        if (notificationManager == null) {
            C18D.A00("AbstractVrNotifBuilder", "Notification manager is could not be returned, can not toast!");
            return;
        }
        Notification notificationBuild = builderA00.build();
        int iIncrementAndGet = this.A00;
        if (iIncrementAndGet == 0) {
            iIncrementAndGet = AbstractC21080y4.A00.incrementAndGet();
        }
        notificationManager.notify(this.A07, iIncrementAndGet, notificationBuild);
    }

    /* JADX WARN: Incorrect return type in method signature: (Landroid/app/Notification$Action;)TT; */
    public final void A02(Notification.Action action) {
        this.A0D.add(action);
    }
}
