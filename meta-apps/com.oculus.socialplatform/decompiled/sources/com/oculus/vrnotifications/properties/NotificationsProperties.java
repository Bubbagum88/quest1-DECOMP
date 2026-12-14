package com.oculus.vrnotifications.properties;

import android.content.Context;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.infer.annotation.SuppressLint;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import com.oculus.vrnotifications.actions.NotificationActionType;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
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

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ NotificationsProperties createFromParcel(Parcel parcel) {
            return new NotificationsProperties(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ NotificationsProperties[] newArray(int i) {
            return new NotificationsProperties[i];
        }
    };
    public static final String CUSTOM_DATA_APK_TO_SEND_PAYLOAD = "apk_to_send_payload";
    public static final String CUSTOM_DATA_APP_PACKAGE_NAME = "app_package_name";
    public static final String CUSTOM_DATA_DATA_ONLY = "data_only";
    public static final String DEEPLINK_URI_KEY = "uri";
    public static final String EXTRA_ACTION_ON_CLICK_KEY = "action_on_click";
    public static final String EXTRA_CUSTOM_DATA_KEY = "extra_custom_data";
    public static final String EXTRA_NOTIFICATION_CATEGORY_KEY = "category";
    public static final String EXTRA_NOTIFICATION_DISPLAY_DECISION = "display_decision";
    public static final String EXTRA_NOTIFICATION_FBID_KEY = "oculus_notification_fbid";
    public static final String EXTRA_NOTIFICATION_HIGH_PRI = "high_priority";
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
    public static final String TAG = "NotificationsProperties";
    public static final String VR_NOTIFICATION_TAG = "vr_notification";

    @Nullable
    public String mActionDisplayType;

    @Nullable
    public String mActions;
    public String mCustomDataString;

    @Nullable
    public String mDeeplink;

    @Nullable
    public String mDestination;
    public String mFBid;

    @Nullable
    public String mNDID;
    public String mType;
    public String mUUID;

    public enum DisplayDecision {
        FEED_AND_TOAST("feed_and_toast"),
        FEED(FriendRequestCancelRefValue.FEED);

        public String mDecision;

        public String getDecisionString() {
            return this.mDecision;
        }

        DisplayDecision(String str) {
            this.mDecision = str;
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

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r1.equals(r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L80
            r2 = 0
            if (r5 == 0) goto L1e
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L1e
            com.oculus.vrnotifications.properties.NotificationsProperties r5 = (com.oculus.vrnotifications.properties.NotificationsProperties) r5
            java.lang.String r1 = r4.mFBid
            java.lang.String r0 = r5.mFBid
            if (r1 == 0) goto L1f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L22
        L1e:
            return r2
        L1f:
            if (r0 == 0) goto L22
            return r2
        L22:
            java.lang.String r1 = r4.mUUID
            java.lang.String r0 = r5.mUUID
            if (r1 == 0) goto L2f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L32
            return r2
        L2f:
            if (r0 == 0) goto L32
            return r2
        L32:
            java.lang.String r1 = r4.mCustomDataString
            java.lang.String r0 = r5.mCustomDataString
            if (r1 == 0) goto L3f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L42
            return r2
        L3f:
            if (r0 == 0) goto L42
            return r2
        L42:
            java.lang.String r1 = r4.mDestination
            java.lang.String r0 = r5.mDestination
            if (r1 == 0) goto L4f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L52
            return r2
        L4f:
            if (r0 == 0) goto L52
            return r2
        L52:
            java.lang.String r1 = r4.mActionDisplayType
            java.lang.String r0 = r5.mActionDisplayType
            if (r1 == 0) goto L5f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L62
            return r2
        L5f:
            if (r0 == 0) goto L62
            return r2
        L62:
            java.lang.String r1 = r4.mActions
            java.lang.String r0 = r5.mActions
            if (r1 == 0) goto L6f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L72
            return r2
        L6f:
            if (r0 == 0) goto L72
            return r2
        L72:
            java.lang.String r1 = r4.mType
            java.lang.String r0 = r5.mType
            if (r1 == 0) goto L7d
            boolean r3 = r1.equals(r0)
            return r3
        L7d:
            if (r0 == 0) goto L80
            r3 = 0
        L80:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.properties.NotificationsProperties.equals(java.lang.Object):boolean");
    }

    /* renamed from: com.oculus.vrnotifications.properties.NotificationsProperties$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType;

        static {
            int[] iArr = new int[NotificationActionType.values().length];
            $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType = iArr;
            try {
                iArr[NotificationActionType.DISMISS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[NotificationActionType.DEEPLINK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[NotificationActionType.DESTINATION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[NotificationActionType.RAW.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    @Nullable
    public String getActionDisplayType() {
        return this.mActionDisplayType;
    }

    public boolean getActionOnClick() {
        boolean z = false;
        try {
            String string = getCustomDataJson().getString(EXTRA_ACTION_ON_CLICK_KEY);
            if (string.isEmpty()) {
                return false;
            }
            z = Boolean.parseBoolean(string);
            return z;
        } catch (JSONException e) {
            C0P1.A0A(TAG, "Error parsing custom JSON data for key %s", EXTRA_ACTION_ON_CLICK_KEY, e);
            return z;
        }
    }

    @Nullable
    public String getActions() {
        return this.mActions;
    }

    public JSONArray getActionsJSON() {
        String str = this.mActions;
        if (str == null) {
            return new JSONArray();
        }
        try {
            return new JSONArray(str);
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to parse JSON for actions", e);
            return new JSONArray();
        }
    }

    @Nullable
    public String getAppPackageName() {
        String str = null;
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (!customDataJson.has(CUSTOM_DATA_APP_PACKAGE_NAME)) {
                return null;
            }
            str = customDataJson.getString(CUSTOM_DATA_APP_PACKAGE_NAME);
            return str;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to find app package name in custom data", e);
            return str;
        }
    }

    @Nullable
    public String getCategory() {
        try {
            return getCustomDataJson().getString("category");
        } catch (JSONException e) {
            C0P1.A0A(TAG, "Error parsing custom JSON data for key %s", "category", e);
            return null;
        }
    }

    public JSONObject getCustomDataJson() {
        try {
            return C1Ge.A0t(this.mCustomDataString);
        } catch (JSONException unused) {
            return C1Gd.A11();
        }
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

    public JSONObject getDestinationJson() {
        String str = this.mDestination;
        if (str != null) {
            try {
                return C1Ge.A0t(str);
            } catch (JSONException e) {
                C0P1.A04(TAG, "Unable to parse JSON for destination", e);
            }
        }
        return C1Gd.A11();
    }

    public String getFBid() {
        return this.mFBid;
    }

    @Nullable
    public List<NotificationAction> getIconableActions(Context context) {
        String str = this.mActionDisplayType;
        if (TextUtils.isEmpty(str)) {
            C0P1.A01(TAG, "Unable to get action display type");
            return null;
        }
        if (!str.equals(NotificationActionConstants.ICONABLE) && !str.equals(NotificationActionConstants.ICONABLE_COLORLESS) && !str.equals(NotificationActionConstants.ICONABLE_PRIMARY)) {
            C0P1.A0A(TAG, "action display type (%s) is not ICONABLE nor ICONABLE_COLORLESS nor ICONABLE_PRIMARY", str);
            return null;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        try {
            JSONArray actionsJSON = getActionsJSON();
            for (int i = 0; i < actionsJSON.length(); i++) {
                JSONObject jSONObject = actionsJSON.getJSONObject(i);
                if (jSONObject != null) {
                    A0m.add(buildIconableAction(context, jSONObject));
                }
            }
            return A0m;
        } catch (NotificationActionInvalidException e) {
            C0P1.A05(TAG, "one or more actions are found invalid, dropping all actions.", e);
            return null;
        } catch (JSONException e2) {
            C0P1.A04(TAG, "Unable to parse JSON for action", e2);
            return null;
        }
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    @Nullable
    public Uri getImageUri() {
        HashSet A12 = C1Gc.A12(new String[]{IMAGE_URI_KEY, APPLICATION_PHOTO_KEY});
        Uri uri = null;
        try {
            JSONObject customDataJson = getCustomDataJson();
            Iterator it = A12.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                if (customDataJson.has(A0d)) {
                    uri = Uri.parse(customDataJson.getString(A0d));
                    return uri;
                }
            }
            return null;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to find key for any image uris in custom data", e);
            return uri;
        }
    }

    @Nullable
    public Uri getMediaAttachmentUri() {
        Uri uri = null;
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (!customDataJson.has("media_attachment_uri")) {
                return null;
            }
            uri = Uri.parse(customDataJson.getString("media_attachment_uri"));
            return uri;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to find media attachment URI in custom data", e);
            return uri;
        }
    }

    @Nullable
    public String getNDID() {
        return this.mNDID;
    }

    public String getType() {
        return this.mType;
    }

    public String getUUID() {
        return this.mUUID;
    }

    public int hashCode() {
        int A09 = ((((C1Gc.A09(this.mFBid) * 31) + C1Gc.A09(this.mUUID)) * 31) + C1Gc.A09(this.mType)) * 31;
        String str = this.mCustomDataString;
        return A09 + (str != null ? str.hashCode() : 0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0022, code lost:
    
        if (java.lang.Boolean.parseBoolean(r1) == true) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Boolean isFeedNotif() {
        /*
            r5 = this;
            java.lang.String r4 = "is_in_feed"
            r2 = 1
            r3 = 0
            org.json.JSONObject r0 = r5.getCustomDataJson()     // Catch: org.json.JSONException -> L2a
            java.lang.String r1 = r0.getString(r4)     // Catch: org.json.JSONException -> L2a
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> L2a
            if (r0 == 0) goto L17
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)     // Catch: org.json.JSONException -> L2a
            return r0
        L17:
            int r0 = java.lang.Integer.parseInt(r1)     // Catch: org.json.JSONException -> L2a
            if (r0 == r2) goto L24
            boolean r1 = java.lang.Boolean.parseBoolean(r1)     // Catch: org.json.JSONException -> L2a
            r0 = 0
            if (r1 != r2) goto L25
        L24:
            r0 = 1
        L25:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: org.json.JSONException -> L2a
            return r0
        L2a:
            r0 = move-exception
            java.lang.String r2 = com.oculus.vrnotifications.properties.NotificationsProperties.TAG
            java.lang.Object[] r1 = new java.lang.Object[]{r4, r0}
            java.lang.String r0 = "Error parsing custom JSON data for key %s"
            kotlin.C0P1.A0A(r2, r0, r1)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.properties.NotificationsProperties.isFeedNotif():java.lang.Boolean");
    }

    public Boolean isHighPri() {
        try {
            JSONObject customDataJson = getCustomDataJson();
            DisplayDecision displayDecision = getDisplayDecision();
            if (displayDecision == DisplayDecision.FEED_AND_TOAST) {
                return true;
            }
            if (displayDecision == DisplayDecision.FEED) {
                return C1Gc.A0h();
            }
            if (customDataJson.has(EXTRA_NOTIFICATION_HIGH_PRI)) {
                return Boolean.valueOf(customDataJson.getBoolean(EXTRA_NOTIFICATION_HIGH_PRI));
            }
            return true;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Notification priority and display decision not set", e);
            return true;
        }
    }

    public void setCustomDataString(@Nullable String str) {
        if (str == null) {
            str = "";
        }
        this.mCustomDataString = str;
    }

    public void setFBid(String str) {
        this.mFBid = str;
    }

    public void setType(@Nullable String str) {
        this.mType = str;
    }

    public void setUUID(String str) {
        this.mUUID = str;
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

    private NotificationAction buildIconableAction(Context context, JSONObject jSONObject) throws NotificationActionInvalidException {
        try {
            String string = jSONObject.getString("title");
            String string2 = jSONObject.getString("action_type");
            String string3 = jSONObject.getString("icon");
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
            switch (NotificationActionType.valueOf(string2).ordinal()) {
                case 0:
                    return NotificationActionFactory.getDeeplinkAction(string, actionIconResourceID);
                case 1:
                    return NotificationActionFactory.getDestinationAction(string, actionIconResourceID);
                case 2:
                    return NotificationActionFactory.getDismissAction(string, actionIconResourceID);
                case 3:
                    JSONObject jSONObject2 = jSONObject.getJSONObject(NotificationActionConstants.ACTION_HANDLER_KEY);
                    if (jSONObject2 != null) {
                        return NotificationActionFactory.getRawAction(context, string, actionIconResourceID, jSONObject2.getString(NotificationActionConstants.ACTION_NAME_KEY), jSONObject2.getString(NotificationActionConstants.COMPONENT_NAME_KEY), jSONObject2.getString("package_name"), jSONObject2.getString(NotificationActionConstants.PACKAGE_MINIMUM_VERSION_KEY), jSONObject.optString("extra_data"));
                    }
                    C0P1.A01(TAG, "ActionHandler is missing.");
                    throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS, "Action handler is missing");
                default:
                    throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.UNHANDLED_ACTION_TYPE, C03K.A0C("NotificationActionType: ", string2, " is not supported"));
            }
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to parse JSON for action", e);
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.JSON_PARSE_FAILURE, "Unable to parse JSON for action");
        }
    }

    public Set<String> getCustomDataKeys() {
        Iterator<String> keys = getCustomDataJson().keys();
        HashSet A0q = AnonymousClass001.A0q();
        while (keys.hasNext()) {
            A0q.add(keys.next());
        }
        return A0q;
    }

    @Nullable
    public String getDataOnlyApk() {
        return getCustomDataJson().optString(CUSTOM_DATA_APK_TO_SEND_PAYLOAD);
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    @Nullable
    public Uri getDeeplinkUri() {
        if (getDeeplink() != null) {
            return Uri.parse(getDeeplink());
        }
        C0P1.A02(TAG, "No Deeplink sent from server, returning null");
        return null;
    }

    @Nullable
    public DisplayDecision getDisplayDecision() {
        String optString = getCustomDataJson().optString(EXTRA_NOTIFICATION_DISPLAY_DECISION);
        if (TextUtils.isEmpty(optString)) {
            return null;
        }
        return DisplayDecision.fromDecisionString(optString);
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    @Nullable
    public Uri getIndividualPersonUri() {
        HashSet A12 = C1Gc.A12(new String[]{"sender_photo", ACCEPTER_PHOTO_KEY, FRIEND_PHOTO_KEY});
        Uri uri = null;
        try {
            JSONObject customDataJson = getCustomDataJson();
            Iterator it = A12.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                if (customDataJson.has(A0d)) {
                    uri = Uri.parse(customDataJson.getString(A0d));
                    return uri;
                }
            }
            return null;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to find key for any image uris in custom data", e);
            return uri;
        }
    }

    @Nullable
    public String getOculusButtonOverrideUri() {
        String str = null;
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (!customDataJson.has("oculus_button_override_uri")) {
                return null;
            }
            str = customDataJson.getString("oculus_button_override_uri");
            return str;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to find key for any image uris in custom data", e);
            return str;
        }
    }

    @Nullable
    public JSONArray getPersonUrisArray() {
        JSONArray jSONArray = null;
        try {
            JSONObject customDataJson = getCustomDataJson();
            if (!customDataJson.has(PERSON_URIS_KEY)) {
                return null;
            }
            jSONArray = customDataJson.getJSONArray(PERSON_URIS_KEY);
            return jSONArray;
        } catch (JSONException e) {
            C0P1.A04(TAG, "Unable to find person URIs in custom data", e);
            return jSONArray;
        }
    }

    public boolean isDataOnly() {
        return getCustomDataJson().optBoolean(CUSTOM_DATA_DATA_ONLY);
    }

    public NotificationsProperties(String str, @Nullable String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7) {
        this(str, str2, str3, str4, str5, str6, str7, null, null);
    }

    public NotificationsProperties(String str, @Nullable String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9) {
        this.mFBid = str;
        this.mUUID = str2;
        this.mType = str3;
        this.mCustomDataString = str4 == null ? "" : str4;
        this.mNDID = str5;
        this.mDeeplink = str6;
        this.mDestination = str7;
        this.mActions = str8;
        this.mActionDisplayType = str9;
    }
}
