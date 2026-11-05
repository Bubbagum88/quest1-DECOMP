package com.oculus.mediaupload.io;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.os.Bundle;
import androidx.core.app.NotificationCompat$InboxStyle;
import androidx.core.graphics.drawable.IconCompat;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.R;
import com.oculus.mediaupload.model.NotificationRequest;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C04K;
import kotlin.C04T;
import kotlin.C08520qb;
import kotlin.C08540qd;

@Dependencies({})
/* loaded from: classes2.dex */
public class MediaUploaderNotifications {
    public static final String ACTION_ACCEPT = "accept";
    public static final String CATEGORY_SOCIAL = "social";
    public static final String EXTRA_DISMISS_FLAG = "hide_dismiss";
    public static final String EXTRA_DOWNLOAD_IN_PROGRESS = "download_in_progress";
    public static final String EXTRA_IS_DOWNLOAD = "is_download";
    public static final String EXTRA_OCULUS_CATEGORY = "oculus_category";
    public static final String EXTRA_PERSIST_FLAG = "vrshell_aui_persist";
    public static final String EXTRA_PROGRESS_BAR_RATIO = "progress_bar_ratio";
    public static final String EXTRA_SHOW_TITLE_IN_TOAST = "title_as_description_in_toast";
    public static final int FB_UPLOAD_NOTIFICATION_ID = 500000;
    public static final ImmutableMap<IconType, Integer> ICONS;
    public static final int OCULUS_UPLOAD_NOTIFICATION_ID = 500500;
    public static final int REQUEST_FACEBOOK_GAMING_LOGIN_PENDING_INTENT_ID = 500700;
    public static final int REQUEST_FB_GAMING_LOGIN_NOTIFICATION_ID = 500600;
    public static int mMessengerUploadNotificationId = 500800;

    public enum IconType {
        OCULUS,
        FACEBOOK,
        MESSENGER
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002f  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.mediaupload.io.MediaUploaderNotifications.MediaUploaderNotification A01(android.content.Context r12, com.oculus.mediaupload.model.MediaUploaderBatchInfo r13, com.oculus.mediaupload.model.NotificationRequest r14, @javax.annotation.Nullable java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 404
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.mediaupload.io.MediaUploaderNotifications.A01(android.content.Context, com.oculus.mediaupload.model.MediaUploaderBatchInfo, com.oculus.mediaupload.model.NotificationRequest, java.lang.String):com.oculus.mediaupload.io.MediaUploaderNotifications$MediaUploaderNotification");
    }

    /* renamed from: com.oculus.mediaupload.io.MediaUploaderNotifications$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$NotificationRequest$Type;

        static {
            int[] iArr = new int[NotificationRequest.Type.values().length];
            $SwitchMap$com$oculus$mediaupload$model$NotificationRequest$Type = iArr;
            try {
                iArr[NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_STARTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_SUCCESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_FAILURE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_PROGRESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[NotificationRequest.Type.FACEBOOK_SCREENSHOT_UPLOAD_SUCCESS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[NotificationRequest.Type.FACEBOOK_SCREENSHOT_UPLOAD_FAILURE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[NotificationRequest.Type.MESSENGER_VIDEO_UPLOAD_FAILURE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[NotificationRequest.Type.MESSENGER_SCREENSHOT_UPLOAD_FAILURE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[NotificationRequest.Type.OCULUS_VIDEO_UPLOAD_STARTED.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[NotificationRequest.Type.OCULUS_VIDEO_UPLOAD_SUCCESS.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[NotificationRequest.Type.OCULUS_VIDEO_UPLOAD_PROGRESS.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[NotificationRequest.Type.OCULUS_VIDEO_UPLOAD_FAILURE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[NotificationRequest.Type.OCULUS_SCREENSHOT_UPLOAD_SUCCESS.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[NotificationRequest.Type.OCULUS_SCREENSHOT_UPLOAD_FAILURE.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr[NotificationRequest.Type.REQUEST_FACEBOOK_GAMING_LOGIN.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
        }
    }

    public static class MediaUploaderNotification {
        public final C04T builder;
        public final int notificationId;

        public MediaUploaderNotification(C04T c04t, int i) {
            this.builder = c04t;
            this.notificationId = i;
        }
    }

    static {
        Object[] objArr = new Object[8];
        IconType iconType = IconType.OCULUS;
        Integer numValueOf = Integer.valueOf(R.drawable.status_icon);
        C04550ex.A01(iconType, numValueOf);
        AnonymousClass000.A1I(objArr, iconType, numValueOf);
        IconType iconType2 = IconType.FACEBOOK;
        Integer numValueOf2 = Integer.valueOf(R.drawable.facebook);
        C04550ex.A01(iconType2, numValueOf2);
        objArr[2] = iconType2;
        objArr[3] = numValueOf2;
        C08520qb.A1Y(objArr, IconType.MESSENGER, Integer.valueOf(R.drawable.messenger));
        ICONS = RegularImmutableMap.A00(objArr, 3);
    }

    public static MediaUploaderNotification A00(PendingIntent pendingIntent, Context context, IconType iconType, Integer num, @Nullable String str, String str2, @Nullable int i) {
        C04T c04t = new C04T(context, "social");
        NotificationCompat$InboxStyle notificationCompat$InboxStyle = new NotificationCompat$InboxStyle();
        notificationCompat$InboxStyle.addLine(str);
        PendingIntent broadcast = PendingIntent.getBroadcast(context, i, C08540qd.A0B(), 1140850688);
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("oculus_category", "social");
        bundleA06.putBoolean(EXTRA_DISMISS_FLAG, true);
        bundleA06.putBoolean("vrshell_aui_persist", true);
        bundleA06.putBoolean(EXTRA_SHOW_TITLE_IN_TOAST, true);
        if (num != null) {
            int iIntValue = num.intValue();
            c04t.A04 = 100;
            c04t.A03 = iIntValue;
            float f = iIntValue / 100.0f;
            if (f > 1.0f) {
                f = 1.0f;
            }
            bundleA06.putFloat(EXTRA_PROGRESS_BAR_RATIO, f);
            bundleA06.putBoolean(EXTRA_DOWNLOAD_IN_PROGRESS, true);
        }
        if (pendingIntent != null) {
            c04t.A0C.add(new C04K(pendingIntent, AnonymousClass000.A06(), IconCompat.A04(null, "", -1), ACTION_ACCEPT, null, 0, true, true, false));
        }
        Bundle bundle = c04t.A08;
        if (bundle == null) {
            c04t.A08 = new Bundle(bundleA06);
        } else {
            bundle.putAll(bundleA06);
        }
        Integer numValueOf = ICONS.get(iconType);
        if (numValueOf == null) {
            numValueOf = Integer.valueOf(R.drawable.facebook);
        }
        int iIntValue2 = numValueOf.intValue();
        Notification notification = c04t.A05;
        notification.icon = iIntValue2;
        notification.tickerText = C04T.A00(str2);
        c04t.A0B = C04T.A00(str2);
        if (c04t.A09 != notificationCompat$InboxStyle) {
            c04t.A09 = notificationCompat$InboxStyle;
            notificationCompat$InboxStyle.setBuilder(c04t);
        }
        c04t.A06 = broadcast;
        notification.flags |= 16;
        return new MediaUploaderNotification(c04t, i);
    }

    @Inject
    public MediaUploaderNotifications() {
    }
}
