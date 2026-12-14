package X;

import android.app.Notification;
import android.app.NotificationManager;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.debug.tracer.Tracer;
import com.oculus.assistant.R;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.os.Version;
import com.oculus.os.VoiceAssistantManager;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0qC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09910qC {
    public static C03170Ud A00;
    public static final C09910qC A01 = new C09910qC();

    public static final boolean A00() {
        try {
            return "running".equals(C0SF.A00("init.svc.voiceassistantserver"));
        } catch (C0TP e) {
            C0LX.A0M("WakeWordUtil", "Failed to get native service state", e);
            return false;
        }
    }

    public static final boolean A01() {
        return Version.CURRENT_SDK_VERSION >= 52 && AssistantDeviceSettings.INSTANCE.isWakeWordEnabled() && C0S9.A1O(C05420dw.A00.A00, "enable_assistant_wakeword");
    }

    public final void A03() {
        Tracer.A02("resetWakeWordRecognition");
        try {
            try {
                if (A05()) {
                    C0LX.A0F("WakeWordUtil", "Reset wakeword listening");
                    C03170Ud c03170Ud = A00;
                    if (c03170Ud != null) {
                        c03170Ud.A02();
                    }
                }
            } catch (Exception e) {
                C0LX.A0M("WakeWordUtil", "Failed to call resetWakeWordRecognition", e);
                C09740po.A00.logException("Failed to reset wakeword", e);
            }
        } finally {
            Tracer.A00();
        }
    }

    public final void A02() {
        if (A00()) {
            new VoiceAssistantManager().getMicData();
        }
    }

    public final void A04(Context context) {
        String str;
        if (!A00() || context == null) {
            return;
        }
        new VoiceAssistantManager().stopWakeWordRecognition();
        String A012 = C03310Vh.A01();
        C02940Rv.A03(A012);
        CharSequence string = context.getString(R.string.notif_title_wakeword_disabled, A012);
        CharSequence string2 = context.getString(R.string.notif_text_wakeword_disabled);
        Bundle bundle = null;
        ArrayList A0R = AnonymousClass000.A0R();
        ArrayList A0R2 = AnonymousClass000.A0R();
        ArrayList A0R3 = AnonymousClass000.A0R();
        Notification notification = new Notification();
        notification.when = System.currentTimeMillis();
        notification.audioStreamType = -1;
        ArrayList A0R4 = AnonymousClass000.A0R();
        if (string != null && string.length() > 5120) {
            string = string.subSequence(0, 5120);
        }
        if (string2 != null && string2.length() > 5120) {
            string2 = string2.subSequence(0, 5120);
        }
        notification.icon = R.drawable.ic_voice_assistant;
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        Bundle A0C = C0S9.A0C();
        Notification.Builder builder = new Notification.Builder(context, null);
        C0S9.A07(builder, notification).setOngoing(AnonymousClass000.A0g(notification.flags & 2)).setOnlyAlertOnce(AnonymousClass000.A0g(notification.flags & 8)).setAutoCancel(AnonymousClass000.A0g(notification.flags & 16)).setDefaults(notification.defaults).setContentTitle(string).setContentText(string2).setContentInfo(null).setContentIntent(null).setDeleteIntent(notification.deleteIntent).setFullScreenIntent(null, AnonymousClass000.A0g(notification.flags & 128)).setLargeIcon((Bitmap) null).setNumber(0).setProgress(0, 0, false);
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
                str = "toAndroidPerson";
                throw AnonymousClass000.A0B(str);
            }
            builder.setAllowSystemGeneratedContextualActions(true);
            builder.setBubbleMetadata(AbstractC003802o.A00());
            notificationManager.notify(1230, builder.build());
            return;
        }
        it.next();
        str = "getIconCompat";
        throw AnonymousClass000.A0B(str);
    }

    public final boolean A05() {
        return A00() && A01();
    }
}
