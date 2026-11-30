package com.oculus.vrnotifications.properties;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class NotificationsProperties implements Parcelable {
    public static final Parcelable.Creator<NotificationsProperties> CREATOR = new Parcelable.Creator<NotificationsProperties>() { // from class: com.oculus.vrnotifications.properties.NotificationsProperties.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NotificationsProperties[] newArray(int i) {
            return new NotificationsProperties[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NotificationsProperties createFromParcel(Parcel parcel) {
            return new NotificationsProperties(parcel);
        }
    };
    private static final String TAG = "NotificationsProperties";
    private String mActionDisplayType;
    private String mActions;
    public String mCustomDataString;
    private String mDeeplink;
    private String mDestination;
    private String mFBid;
    private String mNDID;
    public String mType;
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
        int iHashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.mUUID;
        int iHashCode2 = (iHashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.mType;
        int iHashCode3 = (iHashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String str4 = this.mCustomDataString;
        return iHashCode3 + (str4 != null ? str4.hashCode() : 0);
    }

    public NotificationsProperties(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        this(str, str2, str3, str4, str5, str6, str7, null, null);
    }

    private NotificationsProperties(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9) {
        this.mFBid = str;
        this.mUUID = str2;
        this.mType = str3;
        this.mCustomDataString = str4 == null ? "" : str4;
        this.mNDID = str5;
        this.mDeeplink = str6;
        this.mDestination = str7;
        this.mActions = null;
        this.mActionDisplayType = null;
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
}
