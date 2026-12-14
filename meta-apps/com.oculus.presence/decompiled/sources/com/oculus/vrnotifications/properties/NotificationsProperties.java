package com.oculus.vrnotifications.properties;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.vrnotifications.actions.NotificationActionType;

/* loaded from: classes2.dex */
public class NotificationsProperties implements Parcelable {
    public static final String ACCEPTER_PHOTO_KEY = "accepter_photo";
    public static final String APPLICATION_PHOTO_KEY = "application_photo";
    public static final String AUI_NOTIFICATION_CTA = "com.oculus.horizon.AUI_NOTIFICATION_CTA";
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.vrnotifications.properties.NotificationsProperties.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new NotificationsProperties(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
    public String mActionDisplayType;
    public String mActions;
    public String mCustomDataString;
    public String mDeeplink;
    public String mDestination;
    public String mFBid;
    public String mNDID;
    public String mType;
    public String mUUID;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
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
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType;

        static {
            int[] iArr = new int[NotificationActionType.values().length];
            $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType = iArr;
            try {
                iArr[NotificationActionType.DISMISS.ordinal()] = 1;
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

    public enum DisplayDecision {
        FEED_AND_TOAST("feed_and_toast"),
        FEED("feed");

        public String mDecision;

        DisplayDecision(String str) {
            this.mDecision = str;
        }
    }

    public final int hashCode() {
        String str = this.mFBid;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.mUUID;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.mType;
        int hashCode3 = (hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String str4 = this.mCustomDataString;
        return hashCode3 + (str4 != null ? str4.hashCode() : 0);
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

    public NotificationsProperties(String str) {
        this.mFBid = "0";
        this.mUUID = str;
        this.mType = "oculus_party_user_left_toast";
        this.mCustomDataString = "";
        this.mNDID = null;
        this.mDeeplink = null;
        this.mDestination = null;
        this.mActions = null;
        this.mActionDisplayType = null;
    }
}
