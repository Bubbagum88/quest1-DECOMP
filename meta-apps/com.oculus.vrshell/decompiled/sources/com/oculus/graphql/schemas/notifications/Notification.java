package com.oculus.graphql.schemas.notifications;

import android.text.TextUtils;
import android.util.Log;
import com.oculus.graphql.annotations.Alias;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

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
        private static final HashSet<String> IMAGE_KEYS = new HashSet<>(Arrays.asList("imageUri", "sender_photo", "accepter_photo", "friend_photo", "application_photo", "user_photo"));
        private static final String TAG = "RenderedNotification";
        public String actionDisplayType;
        public ArrayList<Action> actions;
        public String category;
        public String deeplinkUri;
        public Destination destination;
        public String displayDecision;
        public String extraData;
        public String message;
        public String title;

        public String getIconUri() throws JSONException {
            String string;
            try {
                JSONObject jSONObject = new JSONObject(this.extraData);
                Iterator<String> it = IMAGE_KEYS.iterator();
                while (it.hasNext()) {
                    String next = it.next();
                    if (jSONObject.has(next) && !TextUtils.isEmpty(jSONObject.getString(next))) {
                        string = jSONObject.getString(next);
                        break;
                    }
                }
            } catch (JSONException e) {
                Log.e(TAG, "Error loading the application photo icon", e);
            }
            string = null;
            Log.v(TAG, String.format(Locale.ROOT, "Icon uri is %s", string));
            return string;
        }
    }
}
