package com.oculus.notifications;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum NotificationsType {
    ALL,
    APPS,
    DEVICE,
    DOWNLOADS,
    DOWNLOAD_IN_PROGRESS,
    PHONE,
    SOCIAL,
    STORE,
    SYSTEM;

    public static final String TAG = LoggingUtil.tag(NotificationsType.class);
    public static final String URI_ALL = "all";
    public static final String URI_APPS = "apps";
    public static final String URI_DEVICE = "device";
    public static final String URI_DOWNLOADS = "downloads";
    public static final String URI_PHONE = "phone";
    public static final String URI_SOCIAL = "social";
    public static final String URI_STORE = "store";
    public static final String URI_SYSTEM = "system";

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x005c  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.notifications.NotificationsType mapFromUri(java.lang.String r1) {
        /*
            int r0 = r1.hashCode()
            switch(r0) {
                case -1335157162: goto L52;
                case -897050771: goto L47;
                case -887328209: goto L3c;
                case 96673: goto L32;
                case 3000946: goto L28;
                case 106642798: goto L1d;
                case 109770977: goto L12;
                case 1312704747: goto L8;
                default: goto L7;
            }
        L7:
            goto L5c
        L8:
            java.lang.String r0 = "downloads"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 3
            goto L5d
        L12:
            java.lang.String r0 = "store"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 6
            goto L5d
        L1d:
            java.lang.String r0 = "phone"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 4
            goto L5d
        L28:
            java.lang.String r0 = "apps"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 1
            goto L5d
        L32:
            java.lang.String r0 = "all"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 0
            goto L5d
        L3c:
            java.lang.String r0 = "system"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 7
            goto L5d
        L47:
            java.lang.String r0 = "social"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 5
            goto L5d
        L52:
            java.lang.String r0 = "device"
            boolean r1 = r1.equals(r0)
            if (r1 == 0) goto L5c
            r1 = 2
            goto L5d
        L5c:
            r1 = -1
        L5d:
            switch(r1) {
                case 0: goto L7e;
                case 1: goto L7b;
                case 2: goto L78;
                case 3: goto L75;
                case 4: goto L72;
                case 5: goto L6f;
                case 6: goto L6c;
                case 7: goto L69;
                default: goto L60;
            }
        L60:
            java.lang.String r1 = com.oculus.notifications.NotificationsType.TAG
            java.lang.String r0 = "Unknown notification uri"
            android.util.Log.e(r1, r0)
            r1 = 0
            return r1
        L69:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.SYSTEM
            return r1
        L6c:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.STORE
            return r1
        L6f:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.SOCIAL
            return r1
        L72:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.PHONE
            return r1
        L75:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.DOWNLOADS
            return r1
        L78:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.DEVICE
            return r1
        L7b:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.APPS
            return r1
        L7e:
            com.oculus.notifications.NotificationsType r1 = com.oculus.notifications.NotificationsType.ALL
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.notifications.NotificationsType.mapFromUri(java.lang.String):com.oculus.notifications.NotificationsType");
    }
}
