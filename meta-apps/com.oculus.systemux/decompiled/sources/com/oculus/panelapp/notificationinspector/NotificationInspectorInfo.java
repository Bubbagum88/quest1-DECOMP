package com.oculus.panelapp.notificationinspector;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationInspectorInfo {
    private final AppPref mAppPref;
    private final CategoryPref mCategoryPref;
    private final String mId;
    private final String mNdid;
    private final String mNotificationPreferenceType;
    private final NotificationRequest mNotificationRequest;
    private final RenderedNotification mRenderedNotification;
    private final String mSeenState;
    private final Sender mSender;
    private final String mSentTime;
    private final String mUuid;
    private final String mXNotifType;

    public NotificationInspectorInfo(String str, String str2, String str3, String str4, String str5, String str6, String str7, RenderedNotification renderedNotification, CategoryPref categoryPref, Sender sender, AppPref appPref, NotificationRequest notificationRequest) {
        this.mId = str;
        this.mNdid = str2;
        this.mUuid = str3;
        this.mNotificationPreferenceType = str4;
        this.mSeenState = str5;
        this.mSentTime = str6;
        this.mXNotifType = str7;
        this.mRenderedNotification = renderedNotification;
        this.mCategoryPref = categoryPref;
        this.mSender = sender;
        this.mAppPref = appPref;
        this.mNotificationRequest = notificationRequest;
    }

    public static NotificationInspectorInfo fromJson(JSONObject jSONObject) {
        return new NotificationInspectorInfo(jSONObject.optString("id"), jSONObject.optString(VrNotifLoggingEvent.NDID_KEY), jSONObject.optString("uuid"), jSONObject.optString("notification_preference_type"), jSONObject.optString("seen_state"), jSONObject.optString("send_time"), jSONObject.optString("xnotif_type"), RenderedNotification.fromJson(jSONObject.optJSONObject("rendered_notification")), CategoryPref.fromJson(jSONObject.optJSONObject("category_pref")), Sender.fromJson(jSONObject.optJSONObject("sender")), AppPref.fromJson(jSONObject.optJSONObject("app_pref")), NotificationRequest.fromJson(jSONObject.optJSONObject("notification_request")));
    }

    public String getId() {
        return this.mId;
    }

    public String getNdid() {
        return this.mNdid;
    }

    public String getUuid() {
        return this.mUuid;
    }

    public String getNotificationPreferenceType() {
        return this.mNotificationPreferenceType;
    }

    public String getSeenState() {
        return this.mSeenState;
    }

    public String getSentTime() {
        return this.mSentTime;
    }

    public String getXNotifType() {
        return this.mXNotifType;
    }

    public RenderedNotification getRenderedNotification() {
        return this.mRenderedNotification;
    }

    public CategoryPref getCategoryPref() {
        return this.mCategoryPref;
    }

    public Sender getSender() {
        return this.mSender;
    }

    public AppPref getAppPref() {
        return this.mAppPref;
    }

    public NotificationRequest getNotificationRequest() {
        return this.mNotificationRequest;
    }

    public static class RenderedNotification {
        private final String mCategory;
        private final String mDeepLinkUri;
        private final String mExtraData;
        private final String mMessage;
        private final String mOncall;
        private final String mTitle;

        public RenderedNotification(String str, String str2, String str3, String str4, String str5, String str6) {
            this.mOncall = str;
            this.mTitle = str2;
            this.mMessage = str3;
            this.mCategory = str4;
            this.mExtraData = str5;
            this.mDeepLinkUri = str6;
        }

        public static RenderedNotification fromJson(@Nullable JSONObject jSONObject) {
            if (jSONObject == null) {
                return new RenderedNotification("", "", "", "", "", "");
            }
            return new RenderedNotification(jSONObject.optString("oncall"), jSONObject.optString("title"), jSONObject.optString("message"), jSONObject.optString("category"), jSONObject.optString("extra_data"), jSONObject.optString("deeplink_uri"));
        }

        public String getOncall() {
            return this.mOncall;
        }

        public String getTitle() {
            return this.mTitle;
        }

        public String getMessage() {
            return this.mMessage;
        }

        public String getCategory() {
            return this.mCategory;
        }

        public String getExtraData() {
            return this.mExtraData;
        }

        public String getDeepLinkUri() {
            return this.mDeepLinkUri;
        }
    }

    public static class CategoryPref {
        private final String mState;
        private final String mTitle;

        public CategoryPref(String str, String str2) {
            this.mTitle = str;
            this.mState = str2;
        }

        public static CategoryPref fromJson(@Nullable JSONObject jSONObject) {
            if (jSONObject == null) {
                return new CategoryPref("", "");
            }
            return new CategoryPref(jSONObject.optString("title"), jSONObject.optString("state"));
        }

        public String getTitle() {
            return this.mTitle;
        }

        public String getState() {
            return this.mState;
        }
    }

    public static class Sender {
        private final String mAlias;
        private final String mId;
        private final String mIdentitySource;
        private final String mName;

        public Sender(String str, String str2, String str3, String str4) {
            this.mId = str;
            this.mAlias = str2;
            this.mName = str3;
            this.mIdentitySource = str4;
        }

        public static Sender fromJson(@Nullable JSONObject jSONObject) {
            if (jSONObject == null) {
                return new Sender("", "", "", "");
            }
            return new Sender(jSONObject.optString("id"), jSONObject.optString("alias"), jSONObject.optString("name"), jSONObject.optString("identity_source"));
        }

        public String getId() {
            return this.mId;
        }

        public String getAlias() {
            return this.mAlias;
        }

        public String getName() {
            return this.mName;
        }

        public String getIdentitySource() {
            return this.mIdentitySource;
        }
    }

    public static class AppPref {
        private final String mState;

        public AppPref(String str) {
            this.mState = str;
        }

        public static AppPref fromJson(@Nullable JSONObject jSONObject) {
            if (jSONObject == null) {
                return new AppPref("");
            }
            return new AppPref(jSONObject.optString("state"));
        }

        public String getState() {
            return this.mState;
        }
    }

    public static class Application {
        private final String mId;
        private final String mPackageName;

        public Application(String str, String str2) {
            this.mId = str;
            this.mPackageName = str2;
        }

        public static Application fromJson(@Nullable JSONObject jSONObject) {
            if (jSONObject == null) {
                return new Application("", "");
            }
            return new Application(jSONObject.optString("id"), jSONObject.optString("package_name"));
        }

        public String getId() {
            return this.mId;
        }

        public String getPackageName() {
            return this.mPackageName;
        }
    }

    public static class NotificationRequest {
        private final Application mApplication;
        private final String mId;
        private final String mIntentCategory;
        private final String mSource;
        private final String mStatus;

        public NotificationRequest(String str, String str2, String str3, String str4, Application application) {
            this.mId = str;
            this.mIntentCategory = str2;
            this.mSource = str3;
            this.mStatus = str4;
            this.mApplication = application;
        }

        public static NotificationRequest fromJson(@Nullable JSONObject jSONObject) {
            if (jSONObject == null) {
                return new NotificationRequest("", "", "", "", new Application("", ""));
            }
            return new NotificationRequest(jSONObject.optString("id"), jSONObject.optString("intent_category"), jSONObject.optString("source"), jSONObject.optString(SocialPlatformContent.Parties3pApi.Out.STATUS), Application.fromJson(jSONObject.optJSONObject(CapabilitiesProviderContract.APPLICATION_PATH)));
        }

        public String getId() {
            return this.mId;
        }

        public String getIntentCategory() {
            return this.mIntentCategory;
        }

        public String getSource() {
            return this.mSource;
        }

        public String getStatus() {
            return this.mStatus;
        }

        public Application getApplication() {
            return this.mApplication;
        }
    }
}
