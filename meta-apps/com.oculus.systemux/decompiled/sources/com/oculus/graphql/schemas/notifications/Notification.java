package com.oculus.graphql.schemas.notifications;

import androidx.annotation.Nullable;
import com.oculus.graphql.annotations.Alias;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;

/* loaded from: classes.dex */
public class Notification {
    public long id;
    public String ndid;
    public NotificationRequest notificationRequest;
    public String notificationSeenState;
    public String notificationType;
    public RenderedNotification renderedNotification;
    public long sendTime;
    public String uuid;
    public String xnotifType;

    public static class Action {
        public ActionHandler actionHandler;
        public String actionType;
        public String extraData;
        public String icon;
        public String title;
    }

    public static class ActionHandler {
        public String actionName;
        public String componentName;
        public String packageMinimumVersion;
        public String packageName;
    }

    public static class ApplicationInfo {
        public long id;
        public String packageName;
    }

    public static class Destination {
        public String launchParams;

        @Alias(name = "package")
        public String packageName;
    }

    public static class NotificationRequest {
        public ApplicationInfo application;
        public long id;
    }

    public static class RenderedNotification {
        private static final HashSet<String> IMAGE_KEYS = new HashSet<>(Arrays.asList(NotificationsProperties.IMAGE_URI_KEY, NotificationsProperties.SENDER_PHOTO_KEY, NotificationsProperties.ACCEPTER_PHOTO_KEY, NotificationsProperties.FRIEND_PHOTO_KEY, NotificationsProperties.APPLICATION_PHOTO_KEY, "user_photo"));
        private static final String TAG = "RenderedNotification";

        @Nullable
        public String actionDisplayType;
        public ArrayList<Action> actions;
        public String category;
        public String deeplinkUri;
        public Destination destination;
        public String displayDecision;
        public String extraData;
        public String message;
        public String title;

        /* JADX WARN: Code restructure failed: missing block: B:10:0x002a, code lost:
        
            r0 = r1.getString(r3);
         */
        @androidx.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public java.lang.String getIconUri() {
            /*
                r5 = this;
                r0 = 0
                org.json.JSONObject r1 = new org.json.JSONObject     // Catch: org.json.JSONException -> L2f
                java.lang.String r2 = r5.extraData     // Catch: org.json.JSONException -> L2f
                r1.<init>(r2)     // Catch: org.json.JSONException -> L2f
                java.util.HashSet<java.lang.String> r2 = com.oculus.graphql.schemas.notifications.Notification.RenderedNotification.IMAGE_KEYS     // Catch: org.json.JSONException -> L2f
                java.util.Iterator r2 = r2.iterator()     // Catch: org.json.JSONException -> L2f
            Le:
                boolean r3 = r2.hasNext()     // Catch: org.json.JSONException -> L2f
                if (r3 == 0) goto L37
                java.lang.Object r3 = r2.next()     // Catch: org.json.JSONException -> L2f
                java.lang.String r3 = (java.lang.String) r3     // Catch: org.json.JSONException -> L2f
                boolean r4 = r1.has(r3)     // Catch: org.json.JSONException -> L2f
                if (r4 == 0) goto Le
                java.lang.String r4 = r1.getString(r3)     // Catch: org.json.JSONException -> L2f
                boolean r4 = android.text.TextUtils.isEmpty(r4)     // Catch: org.json.JSONException -> L2f
                if (r4 != 0) goto Le
                java.lang.String r0 = r1.getString(r3)     // Catch: org.json.JSONException -> L2f
                goto L37
            L2f:
                r1 = move-exception
                java.lang.String r2 = com.oculus.graphql.schemas.notifications.Notification.RenderedNotification.TAG
                java.lang.String r3 = "Error loading the application photo icon"
                android.util.Log.e(r2, r3, r1)
            L37:
                java.lang.String r1 = com.oculus.graphql.schemas.notifications.Notification.RenderedNotification.TAG
                java.util.Locale r2 = java.util.Locale.ROOT
                r3 = 1
                java.lang.Object[] r3 = new java.lang.Object[r3]
                r4 = 0
                r3[r4] = r0
                java.lang.String r4 = "Icon uri is %s"
                java.lang.String r2 = java.lang.String.format(r2, r4, r3)
                android.util.Log.v(r1, r2)
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.graphql.schemas.notifications.Notification.RenderedNotification.getIconUri():java.lang.String");
        }
    }
}
