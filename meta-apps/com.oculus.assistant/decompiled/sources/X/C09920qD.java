package X;

import android.app.Notification;
import android.app.NotificationManager;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import com.oculus.assistant.R;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0qD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09920qD {
    public static void A00(Context context, String str, int i, int i2, int i3) {
        String str2;
        CharSequence charSequence = str;
        if (i2 == R.string.notif_title_listening) {
            C09740po.A00.logAttentionSystem("notification");
            C0UL.A00().A03();
        }
        Bundle bundle = null;
        ArrayList A0R = AnonymousClass000.A0R();
        ArrayList A0R2 = AnonymousClass000.A0R();
        ArrayList A0R3 = AnonymousClass000.A0R();
        Notification notification = new Notification();
        notification.when = System.currentTimeMillis();
        notification.audioStreamType = -1;
        ArrayList A0R4 = AnonymousClass000.A0R();
        CharSequence string = context.getString(R.string.notif_voice_commands);
        if (string != null && string.length() > 5120) {
            string = string.subSequence(0, 5120);
        }
        if (str != null && charSequence.length() > 5120) {
            charSequence = charSequence.subSequence(0, 5120);
        }
        notification.icon = i3;
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        Bundle A0C = C0S9.A0C();
        Notification.Builder builder = new Notification.Builder(context, null);
        C0S9.A07(builder, notification).setOngoing(AnonymousClass000.A0g(notification.flags & 2)).setOnlyAlertOnce(AnonymousClass000.A0g(notification.flags & 8)).setAutoCancel(AnonymousClass000.A0g(notification.flags & 16)).setDefaults(notification.defaults).setContentTitle(string).setContentText(charSequence).setContentInfo(null).setContentIntent(null).setDeleteIntent(notification.deleteIntent).setFullScreenIntent(null, AnonymousClass000.A0g(notification.flags & 128)).setLargeIcon((Bitmap) null).setNumber(0).setProgress(0, 0, false);
        builder.setSubText(null).setUsesChronometer(false).setPriority(1);
        Iterator it = A0R.iterator();
        if (!it.hasNext()) {
            builder.setShowWhen(true);
            builder.setLocalOnly(false).setGroup(null).setGroupSummary(false).setSortKey(null);
            builder.setCategory(null).setColor(0).setVisibility(0).setPublicVersion(null).setSound(notification.sound, notification.audioAttributes);
            if (!A0R4.isEmpty()) {
                Iterator it2 = A0R4.iterator();
                while (it2.hasNext()) {
                    builder.addPerson(AnonymousClass000.A0K(it2));
                }
            }
            if (A0R3.size() > 0) {
                bundle = C0S9.A0C();
                Bundle bundle2 = bundle.getBundle("android.car.EXTENSIONS");
                if (bundle2 == null) {
                    bundle2 = C0S9.A0C();
                }
                Bundle bundle3 = new Bundle(bundle2);
                Bundle A0C2 = C0S9.A0C();
                if (0 < A0R3.size()) {
                    A0R3.get(0);
                    new Bundle();
                } else {
                    bundle2.putBundle("invisible_actions", A0C2);
                    bundle3.putBundle("invisible_actions", A0C2);
                    bundle.putBundle("android.car.EXTENSIONS", bundle2);
                    A0C.putBundle("android.car.EXTENSIONS", bundle3);
                }
            }
            builder.setExtras(bundle).setRemoteInputHistory(null);
            builder.setBadgeIconType(0).setSettingsText(null).setShortcutId(null).setTimeoutAfter(0L).setGroupAlertBehavior(0);
            if (!TextUtils.isEmpty(null)) {
                builder.setSound(null).setDefaults(0).setLights(0, 0, 0).setVibrate(null);
            }
            Iterator it3 = A0R2.iterator();
            if (it3.hasNext()) {
                it3.next();
                str2 = "toAndroidPerson";
                throw AnonymousClass000.A0B(str2);
            }
            builder.setAllowSystemGeneratedContextualActions(true);
            builder.setBubbleMetadata(AbstractC003802o.A00());
            notificationManager.notify(i, builder.build());
            return;
        }
        it.next();
        str2 = "getIconCompat";
        throw AnonymousClass000.A0B(str2);
    }
}
