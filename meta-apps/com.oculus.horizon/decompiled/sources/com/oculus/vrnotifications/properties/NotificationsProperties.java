package com.oculus.vrnotifications.properties;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.infer.annotation.SuppressLint;
import com.oculus.vrnotifications.actions.NotificationActionType;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C08540qd;
import kotlin.C0Qr;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class NotificationsProperties implements Parcelable {
    public static final String ACCEPTER_PHOTO_KEY = "accepter_photo";
    public static final String APPLICATION_PHOTO_KEY = "application_photo";
    public static final String AUI_NOTIFICATION_CTA = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    public static final Parcelable.Creator<NotificationsProperties> CREATOR = new Parcelable.Creator<NotificationsProperties>() { // from class: com.oculus.vrnotifications.properties.NotificationsProperties.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NotificationsProperties createFromParcel(Parcel parcel) {
            return new NotificationsProperties(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NotificationsProperties[] newArray(int i) {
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

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r1.equals(r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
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

    public enum DisplayDecision {
        FEED_AND_TOAST("feed_and_toast"),
        FEED("feed");

        public String mDecision;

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

        public String getDecisionString() {
            return this.mDecision;
        }
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    @Nullable
    public final Uri A00() {
        String str;
        if (!TextUtils.isEmpty(this.mDeeplink) && (str = this.mDeeplink) != null) {
            return Uri.parse(TextUtils.isEmpty(str) ? null : this.mDeeplink);
        }
        C0Qr.A0F(TAG, "No Deeplink sent from server, returning null");
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Boolean A01() throws org.json.JSONException {
        /*
            r6 = this;
            java.lang.String r5 = "is_in_feed"
            r4 = 1
            r3 = 0
            org.json.JSONObject r0 = r6.A03()     // Catch: org.json.JSONException -> L2a
            java.lang.String r1 = r0.getString(r5)     // Catch: org.json.JSONException -> L2a
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> L2a
            if (r0 == 0) goto L17
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)     // Catch: org.json.JSONException -> L2a
            return r0
        L17:
            int r0 = java.lang.Integer.parseInt(r1)     // Catch: org.json.JSONException -> L2a
            if (r0 == r4) goto L24
            boolean r1 = java.lang.Boolean.parseBoolean(r1)     // Catch: org.json.JSONException -> L2a
            r0 = 0
            if (r1 != r4) goto L25
        L24:
            r0 = 1
        L25:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: org.json.JSONException -> L2a
            return r0
        L2a:
            r0 = move-exception
            java.lang.String r2 = com.oculus.vrnotifications.properties.NotificationsProperties.TAG
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            r1[r3] = r5
            r1[r4] = r0
            java.lang.String r0 = "Error parsing custom JSON data for key %s"
            kotlin.C0Qr.A0Q(r2, r0, r1)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotifications.properties.NotificationsProperties.A01():java.lang.Boolean");
    }

    public final Boolean A02() {
        try {
            JSONObject jSONObjectA03 = A03();
            String strOptString = A03().optString("display_decision");
            DisplayDecision displayDecisionFromDecisionString = !TextUtils.isEmpty(strOptString) ? DisplayDecision.fromDecisionString(strOptString) : null;
            if (displayDecisionFromDecisionString == DisplayDecision.FEED_AND_TOAST) {
                return true;
            }
            if (displayDecisionFromDecisionString == DisplayDecision.FEED) {
                return C08540qd.A0f();
            }
            if (jSONObjectA03.has("high_priority")) {
                return Boolean.valueOf(jSONObjectA03.getBoolean("high_priority"));
            }
            return true;
        } catch (JSONException e) {
            C0Qr.A0H(TAG, "Notification priority and display decision not set", e);
            return true;
        }
    }

    public final JSONObject A03() {
        try {
            return C08540qd.A12(this.mCustomDataString);
        } catch (JSONException unused) {
            return AnonymousClass001.A05();
        }
    }

    public final JSONObject A04() {
        String str = this.mDestination;
        if (str != null) {
            try {
                return C08540qd.A12(str);
            } catch (JSONException e) {
                C0Qr.A0H(TAG, "Unable to parse JSON for destination", e);
            }
        }
        return AnonymousClass001.A05();
    }

    public final int hashCode() {
        int iA07 = ((((C08540qd.A07(this.mFBid) * 31) + C08540qd.A07(this.mUUID)) * 31) + C08540qd.A07(this.mType)) * 31;
        String str = this.mCustomDataString;
        return iA07 + (str != null ? str.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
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
