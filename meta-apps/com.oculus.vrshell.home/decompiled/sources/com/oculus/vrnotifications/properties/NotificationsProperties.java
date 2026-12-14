package com.oculus.vrnotifications.properties;

import android.content.Context;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.oculus.common.build.BuildConfig;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import com.oculus.vrnotifications.actions.NotificationActionType;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class NotificationsProperties implements Parcelable {
    public static final String ACCEPTER_PHOTO_KEY = "accepter_photo";
    public static final String APPLICATION_PHOTO_KEY = "application_photo";
    public static final String AUI_NOTIFICATION_CTA = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    public static final Parcelable.Creator<NotificationsProperties> CREATOR = new Parcelable.Creator<NotificationsProperties>() { // from class: com.oculus.vrnotifications.properties.NotificationsProperties.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public NotificationsProperties createFromParcel(Parcel parcel) {
            return new NotificationsProperties(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public NotificationsProperties[] newArray(int i) {
            return new NotificationsProperties[i];
        }
    };
    private static final String CUSTOM_DATA_APK_TO_SEND_PAYLOAD = "apk_to_send_payload";
    private static final String CUSTOM_DATA_APP_PACKAGE_NAME = "app_package_name";
    private static final String CUSTOM_DATA_DATA_ONLY = "data_only";
    public static final String DEEPLINK_URI_KEY = "uri";
    public static final String EXTRA_ACTION_ON_CLICK_KEY = "action_on_click";
    public static final String EXTRA_CUSTOM_DATA_KEY = "extra_custom_data";
    public static final String EXTRA_NOTIFICATION_CATEGORY_KEY = "category";
    private static final String EXTRA_NOTIFICATION_DISPLAY_DECISION = "display_decision";
    public static final String EXTRA_NOTIFICATION_FBID_KEY = "oculus_notification_fbid";
    private static final String EXTRA_NOTIFICATION_HIGH_PRI = "high_priority";
    public static final String EXTRA_NOTIFICATION_NDID_KEY = "oculus_notification_ndid";
    public static final String EXTRA_NOTIFICATION_TYPE_KEY = "oculus_notification_type";
    public static final String EXTRA_NOTIFICATION_UUID_KEY = "oculus_notification_uuid";
    public static final String FRIEND_PHOTO_KEY = "friend_photo";
    public static final String HORIZON_PACKAGE = "com.oculus.horizon";
    public static final String IMAGE_URI_KEY = "imageUri";
    public static final String INTENT_DATA_EXTRA_KEY = "intent_data";
    public static final String INTENT_DATA_URI_KEY = "uri";
    public static final String MEDIA_ATTACHMENT_URI_KEY = "media_attachment_uri";
    public static final String MSG_NOTIFICATION_FEED_KEY = "is_in_feed";
    public static final String NOTIFICATION_PROPERTIES = "notification_properties";
    public static final String PERSON_URIS_KEY = "person_uris";
    public static final String SENDER_PHOTO_KEY = "sender_photo";
    private static final String TAG = "NotificationsProperties";
    public static final String VR_NOTIFICATION_TAG = "vr_notification";

    @Nullable
    private String mActionDisplayType;

    @Nullable
    private String mActions;
    private String mCustomDataString;

    @Nullable
    private String mDeeplink;

    @Nullable
    private String mDestination;
    private String mFBid;

    @Nullable
    private String mNDID;
    private String mType;
    private String mUUID;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            NotificationsProperties notificationsProperties = (NotificationsProperties) obj;
            String str = this.mFBid;
            if (str == null ? notificationsProperties.mFBid != null : !str.equals(notificationsProperties.mFBid)) {
                return false;
            }
            String str2 = this.mUUID;
            if (str2 == null ? notificationsProperties.mUUID != null : !str2.equals(notificationsProperties.mUUID)) {
                return false;
            }
            String str3 = this.mCustomDataString;
            if (str3 == null ? notificationsProperties.mCustomDataString != null : !str3.equals(notificationsProperties.mCustomDataString)) {
                return false;
            }
            String str4 = this.mDestination;
            if (str4 == null ? notificationsProperties.mDestination != null : !str4.equals(notificationsProperties.mDestination)) {
                return false;
            }
            String str5 = this.mActionDisplayType;
            if (str5 == null ? notificationsProperties.mActionDisplayType != null : !str5.equals(notificationsProperties.mActionDisplayType)) {
                return false;
            }
            String str6 = this.mActions;
            if (str6 == null ? notificationsProperties.mActions != null : !str6.equals(notificationsProperties.mActions)) {
                return false;
            }
            String str7 = this.mType;
            String str8 = notificationsProperties.mType;
            if (str7 != null) {
                return str7.equals(str8);
            }
            if (str8 == null) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        String str = this.mFBid;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.mUUID;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.mType;
        int hashCode3 = (hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String str4 = this.mCustomDataString;
        return hashCode3 + (str4 != null ? str4.hashCode() : 0);
    }

    public NotificationsProperties(String str, @Nullable String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7) {
        this(str, str2, str3, str4, str5, str6, str7, null, null);
    }

    public NotificationsProperties(String str, @Nullable String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9) {
        this.mFBid = str;
        this.mUUID = str2;
        this.mType = str3;
        this.mCustomDataString = str4 == null ? BuildConfig.PROVIDER_SUFFIX : str4;
        this.mNDID = str5;
        this.mDeeplink = str6;
        this.mDestination = str7;
        this.mActions = str8;
        this.mActionDisplayType = str9;
    }

    public NotificationsProperties(Parcel parcel) {
        this.mFBid = parcel.readString();
        this.mUUID = parcel.readString();
        this.mType = parcel.readString();
        this.mCustomDataString = parcel.readString();
        this.mNDID = parcel.readString();
        this.mDeeplink = parcel.readString();
        this.mDestination = parcel.readString();
        this.mActionDisplayType = parcel.readString();
        this.mActions = parcel.readString();
    }

    public void setFBid(String str) {
        this.mFBid = str;
    }

    public void setUUID(String str) {
        this.mUUID = str;
    }

    public void setType(@Nullable String str) {
        this.mType = str;
    }

    public void setCustomDataString(@Nullable String str) {
        if (str == null) {
            str = BuildConfig.PROVIDER_SUFFIX;
        }
        this.mCustomDataString = str;
    }

    public String getFBid() {
        return this.mFBid;
    }

    public String getUUID() {
        return this.mUUID;
    }

    public String getType() {
        return this.mType;
    }

    public String getCustomDataString() {
        return this.mCustomDataString;
    }

    @Nullable
    public String getDeeplink() {
        if (TextUtils.isEmpty(this.mDeeplink)) {
            return null;
        }
        return this.mDeeplink;
    }

    @Nullable
    public String getDestination() {
        return this.mDestination;
    }

    @Nullable
    public String getActions() {
        return this.mActions;
    }

    @Nullable
    public String getActionDisplayType() {
        return this.mActionDisplayType;
    }

    public JSONObject getDestinationJson() {
        String str = this.mDestination;
        if (str != null) {
            try {
                return new JSONObject(str);
            } catch (JSONException e) {
                BLog.e(TAG, "Unable to parse JSON for destination", e);
            }
        }
        return new JSONObject();
    }

    public JSONObject getCustomDataJson() {
        try {
            return new JSONObject(this.mCustomDataString);
        } catch (JSONException unused) {
            return new JSONObject();
        }
    }

    public JSONArray getActionsJSON() {
        String str = this.mActions;
        if (str != null) {
            try {
                return new JSONArray(str);
            } catch (JSONException e) {
                BLog.e(TAG, "Unable to parse JSON for actions", e);
                return new JSONArray();
            }
        }
        return new JSONArray();
    }

    private NotificationAction buildIconableAction(Context context, JSONObject jSONObject) throws NotificationActionInvalidException {
        try {
            String string = jSONObject.getString(NotificationActionConstants.TITLE_KEY);
            String string2 = jSONObject.getString("action_type");
            String string3 = jSONObject.getString(NotificationActionConstants.ICON_KEY);
            if (TextUtils.isEmpty(string)) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "title is missing for iconable action");
            }
            if (TextUtils.isEmpty(string3)) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "icon is null");
            }
            if (TextUtils.isEmpty(string2)) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.UNHANDLED_ACTION_TYPE, "actionType is null");
            }
            int actionIconResourceID = NotificationActionFactory.getActionIconResourceID(string3);
            int i = AnonymousClass2.$SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.valueOf(string2).ordinal()];
            if (i == 1) {
                return NotificationActionFactory.getDismissAction(string, actionIconResourceID);
            }
            if (i == 2) {
                return NotificationActionFactory.getDeeplinkAction(string, actionIconResourceID);
            }
            if (i == 3) {
                return NotificationActionFactory.getDestinationAction(string, actionIconResourceID);
            }
            if (i == 4) {
                JSONObject jSONObject2 = jSONObject.getJSONObject(NotificationActionConstants.ACTION_HANDLER_KEY);
                if (jSONObject2 == null) {
                    BLog.e(TAG, "ActionHandler is missing.");
                    throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS, "Action handler is missing");
                }
                return NotificationActionFactory.getRawAction(context, string, actionIconResourceID, jSONObject2.getString(NotificationActionConstants.ACTION_NAME_KEY), jSONObject2.getString(NotificationActionConstants.COMPONENT_NAME_KEY), jSONObject2.getString("package_name"), jSONObject2.getString(NotificationActionConstants.PACKAGE_MINIMUM_VERSION_KEY), jSONObject.optString("extra_data"));
            }
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.UNHANDLED_ACTION_TYPE, "NotificationActionType: " + string2 + " is not supported");
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to parse JSON for action", e);
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.JSON_PARSE_FAILURE, "Unable to parse JSON for action");
        }
    }

    /* renamed from: com.oculus.vrnotifications.properties.NotificationsProperties$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType = new int[NotificationActionType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.DISMISS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.DEEPLINK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.DESTINATION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.RAW.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    @Nullable
    public List<NotificationAction> getIconableActions(Context context) {
        String actionDisplayType = getActionDisplayType();
        if (TextUtils.isEmpty(actionDisplayType)) {
            BLog.e(TAG, "Unable to get action display type");
            return null;
        }
        if (!actionDisplayType.equals(NotificationActionConstants.ICONABLE) && !actionDisplayType.equals(NotificationActionConstants.ICONABLE_COLORLESS) && !actionDisplayType.equals(NotificationActionConstants.ICONABLE_PRIMARY)) {
            BLog.e(TAG, "action display type (%s) is not ICONABLE nor ICONABLE_COLORLESS nor ICONABLE_PRIMARY", actionDisplayType);
            return null;
        }
        ArrayList arrayList = new ArrayList();
        try {
            JSONArray actionsJSON = getActionsJSON();
            for (int i = 0; i < actionsJSON.length(); i++) {
                JSONObject jSONObject = actionsJSON.getJSONObject(i);
                if (jSONObject != null) {
                    arrayList.add(buildIconableAction(context, jSONObject));
                }
            }
            return arrayList;
        } catch (NotificationActionInvalidException e) {
            BLog.e(TAG, e, "one or more actions are found invalid, dropping all actions.");
            return null;
        } catch (JSONException e2) {
            BLog.e(TAG, "Unable to parse JSON for action", e2);
            return null;
        }
    }

    public Set<String> getCustomDataKeys() {
        Iterator<String> keys = getCustomDataJson().keys();
        HashSet hashSet = new HashSet();
        while (keys.hasNext()) {
            hashSet.add(keys.next());
        }
        return hashSet;
    }

    @Nullable
    public String getNDID() {
        return this.mNDID;
    }

    @Nullable
    public Uri getDeeplinkUri() {
        if (getDeeplink() != null) {
            return Uri.parse(getDeeplink());
        }
        BLog.w(TAG, "No Deeplink sent from server, returning null");
        return null;
    }

    public Boolean isHighPri() {
        try {
            JSONObject customDataJson = getCustomDataJson();
            DisplayDecision displayDecision = getDisplayDecision();
            if (displayDecision == DisplayDecision.FEED_AND_TOAST) {
                return Boolean.TRUE;
            }
            if (displayDecision == DisplayDecision.FEED) {
                return Boolean.FALSE;
            }
            if (customDataJson.has(EXTRA_NOTIFICATION_HIGH_PRI)) {
                return Boolean.valueOf(customDataJson.getBoolean(EXTRA_NOTIFICATION_HIGH_PRI));
            }
            return Boolean.TRUE;
        } catch (JSONException e) {
            BLog.e(TAG, "Notification priority and display decision not set", e);
            return Boolean.TRUE;
        }
    }

    @Nullable
    public DisplayDecision getDisplayDecision() {
        String optString = getCustomDataJson().optString(EXTRA_NOTIFICATION_DISPLAY_DECISION);
        if (TextUtils.isEmpty(optString)) {
            return null;
        }
        return DisplayDecision.fromDecisionString(optString);
    }

    @Nullable
    public String getOculusButtonOverrideUri() {
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (customDataJson.has(AbstractVrNotifBuilder.EXTRA_OCULUS_BUTTON_OVERRIDE_URI)) {
                return customDataJson.getString(AbstractVrNotifBuilder.EXTRA_OCULUS_BUTTON_OVERRIDE_URI);
            }
            return null;
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to find key for any image uris in custom data", e);
            return null;
        }
    }

    @Nullable
    public Uri getImageUri() {
        HashSet hashSet = new HashSet(Arrays.asList(IMAGE_URI_KEY, APPLICATION_PHOTO_KEY));
        try {
            JSONObject customDataJson = getCustomDataJson();
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                String str = (String) it.next();
                if (customDataJson.has(str)) {
                    return Uri.parse(customDataJson.getString(str));
                }
            }
            return null;
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to find key for any image uris in custom data", e);
            return null;
        }
    }

    @Nullable
    public Uri getIndividualPersonUri() {
        HashSet hashSet = new HashSet(Arrays.asList(SENDER_PHOTO_KEY, ACCEPTER_PHOTO_KEY, FRIEND_PHOTO_KEY));
        try {
            JSONObject customDataJson = getCustomDataJson();
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                String str = (String) it.next();
                if (customDataJson.has(str)) {
                    return Uri.parse(customDataJson.getString(str));
                }
            }
            return null;
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to find key for any image uris in custom data", e);
            return null;
        }
    }

    @Nullable
    public JSONArray getPersonUrisArray() {
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (customDataJson.has(PERSON_URIS_KEY)) {
                return customDataJson.getJSONArray(PERSON_URIS_KEY);
            }
            return null;
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to find person URIs in custom data", e);
            return null;
        }
    }

    @Nullable
    public Uri getMediaAttachmentUri() {
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (customDataJson.has(MEDIA_ATTACHMENT_URI_KEY)) {
                return Uri.parse(customDataJson.getString(MEDIA_ATTACHMENT_URI_KEY));
            }
            return null;
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to find media attachment URI in custom data", e);
            return null;
        }
    }

    public Boolean isFeedNotif() {
        boolean z;
        try {
            String string = getCustomDataJson().getString(MSG_NOTIFICATION_FEED_KEY);
            if (string.isEmpty()) {
                return Boolean.FALSE;
            }
            if (Integer.parseInt(string) != 1 && !Boolean.parseBoolean(string)) {
                z = false;
                return Boolean.valueOf(z);
            }
            z = true;
            return Boolean.valueOf(z);
        } catch (JSONException e) {
            BLog.e(TAG, "Error parsing custom JSON data for key %s", MSG_NOTIFICATION_FEED_KEY, e);
            return Boolean.FALSE;
        }
    }

    public boolean isDataOnly() {
        return getCustomDataJson().optBoolean(CUSTOM_DATA_DATA_ONLY);
    }

    @Nullable
    public String getDataOnlyApk() {
        return getCustomDataJson().optString(CUSTOM_DATA_APK_TO_SEND_PAYLOAD);
    }

    @Nullable
    public String getAppPackageName() {
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (customDataJson.has(CUSTOM_DATA_APP_PACKAGE_NAME)) {
                return customDataJson.getString(CUSTOM_DATA_APP_PACKAGE_NAME);
            }
            return null;
        } catch (JSONException e) {
            BLog.e(TAG, "Unable to find app package name in custom data", e);
            return null;
        }
    }

    public boolean getActionOnClick() {
        try {
            String string = getCustomDataJson().getString(EXTRA_ACTION_ON_CLICK_KEY);
            if (string.isEmpty()) {
                return false;
            }
            return Boolean.parseBoolean(string);
        } catch (JSONException e) {
            BLog.e(TAG, "Error parsing custom JSON data for key %s", EXTRA_ACTION_ON_CLICK_KEY, e);
            return false;
        }
    }

    @Nullable
    public String getCategory() {
        try {
            return getCustomDataJson().getString(EXTRA_NOTIFICATION_CATEGORY_KEY);
        } catch (JSONException e) {
            BLog.e(TAG, "Error parsing custom JSON data for key %s", EXTRA_NOTIFICATION_CATEGORY_KEY, e);
            return null;
        }
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mFBid);
        parcel.writeString(this.mUUID);
        parcel.writeString(this.mType);
        parcel.writeString(this.mCustomDataString);
        parcel.writeString(this.mNDID);
        parcel.writeString(this.mDeeplink);
        parcel.writeString(this.mDestination);
        parcel.writeString(this.mActionDisplayType);
        parcel.writeString(this.mActions);
    }

    enum DisplayDecision {
        FEED_AND_TOAST("feed_and_toast"),
        FEED("feed");

        private String mDecision;

        DisplayDecision(String str) {
            this.mDecision = str;
        }

        public final String getDecisionString() {
            return this.mDecision;
        }

        @Nullable
        public static DisplayDecision fromDecisionString(String str) {
            for (DisplayDecision displayDecision : values()) {
                if (displayDecision.mDecision.equals(str)) {
                    return displayDecision;
                }
            }
            return null;
        }
    }
}
