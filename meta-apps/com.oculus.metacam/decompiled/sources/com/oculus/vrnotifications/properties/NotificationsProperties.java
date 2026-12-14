package com.oculus.vrnotifications.properties;

import android.os.Parcel;
import android.os.Parcelable;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class NotificationsProperties implements Parcelable {
    public static final Parcelable.Creator<NotificationsProperties> CREATOR = new Parcelable.Creator<NotificationsProperties>() { // from class: com.oculus.vrnotifications.properties.NotificationsProperties.1
        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ NotificationsProperties createFromParcel(Parcel parcel) {
            return new NotificationsProperties(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ NotificationsProperties[] newArray(int i) {
            return new NotificationsProperties[i];
        }
    };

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
    public int describeContents() {
        return 0;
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

    public NotificationsProperties(String str, @Nullable String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7) {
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

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        NotificationsProperties notificationsProperties = (NotificationsProperties) obj;
        String str = this.mFBid;
        if (str != null) {
            if (!str.equals(notificationsProperties.mFBid)) {
                return false;
            }
        } else if (notificationsProperties.mFBid != null) {
            return false;
        }
        String str2 = this.mUUID;
        if (str2 != null) {
            if (!str2.equals(notificationsProperties.mUUID)) {
                return false;
            }
        } else if (notificationsProperties.mUUID != null) {
            return false;
        }
        String str3 = this.mCustomDataString;
        if (str3 != null) {
            if (!str3.equals(notificationsProperties.mCustomDataString)) {
                return false;
            }
        } else if (notificationsProperties.mCustomDataString != null) {
            return false;
        }
        String str4 = this.mDestination;
        if (str4 != null) {
            if (!str4.equals(notificationsProperties.mDestination)) {
                return false;
            }
        } else if (notificationsProperties.mDestination != null) {
            return false;
        }
        String str5 = this.mActionDisplayType;
        if (str5 != null) {
            if (!str5.equals(notificationsProperties.mActionDisplayType)) {
                return false;
            }
        } else if (notificationsProperties.mActionDisplayType != null) {
            return false;
        }
        String str6 = this.mActions;
        if (str6 != null) {
            if (!str6.equals(notificationsProperties.mActions)) {
                return false;
            }
        } else if (notificationsProperties.mActions != null) {
            return false;
        }
        String str7 = this.mType;
        String str8 = notificationsProperties.mType;
        return str7 != null ? str7.equals(str8) : str8 == null;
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
