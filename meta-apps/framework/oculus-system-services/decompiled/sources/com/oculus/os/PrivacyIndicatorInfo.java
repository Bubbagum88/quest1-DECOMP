package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Objects;

/* loaded from: classes.dex */
public final class PrivacyIndicatorInfo implements Parcelable {
    public static final Parcelable.Creator<PrivacyIndicatorInfo> CREATOR = new Parcelable.Creator<PrivacyIndicatorInfo>() { // from class: com.oculus.os.PrivacyIndicatorInfo.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PrivacyIndicatorInfo createFromParcel(Parcel parcel) {
            PrivacyIndicatorInfo privacyIndicatorInfo = new PrivacyIndicatorInfo(parcel.readInt(), parcel.readInt(), parcel.readString(), parcel.readBoolean());
            privacyIndicatorInfo.setDisabled(parcel.readBoolean());
            return privacyIndicatorInfo;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PrivacyIndicatorInfo[] newArray(int i) {
            return new PrivacyIndicatorInfo[i];
        }
    };
    public static final int PRIVACY_INDICATOR_EYE_TRACKING = 2;
    public static final int PRIVACY_INDICATOR_FACE_TRACKING = 1;
    public static final int PRIVACY_INDICATOR_MIC = 0;
    private final boolean mActive;
    private boolean mIsDisabled;
    private final String mPackageName;
    private final int mPrivacyIndicator;
    private final int mUid;

    @Retention(RetentionPolicy.SOURCE)
    public @interface PrivacyIndicator {
    }

    public PrivacyIndicatorInfo(int i, int i2, String str, boolean z) {
        this.mPrivacyIndicator = i;
        this.mUid = i2;
        this.mPackageName = str;
        this.mActive = z;
    }

    public void setDisabled(boolean z) {
        this.mIsDisabled = z;
    }

    public int getPrivacyIndicator() {
        return this.mPrivacyIndicator;
    }

    public int getUid() {
        return this.mUid;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public boolean isActive() {
        return this.mActive;
    }

    public boolean isDisabled() {
        return this.mIsDisabled;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.mPrivacyIndicator);
        parcel.writeInt(this.mUid);
        parcel.writeString(this.mPackageName);
        parcel.writeBoolean(this.mActive);
        parcel.writeBoolean(this.mIsDisabled);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        PrivacyIndicatorInfo privacyIndicatorInfo = (PrivacyIndicatorInfo) obj;
        if (this.mPrivacyIndicator == privacyIndicatorInfo.mPrivacyIndicator && this.mUid == privacyIndicatorInfo.mUid && this.mActive == privacyIndicatorInfo.mActive && this.mIsDisabled == privacyIndicatorInfo.mIsDisabled && this.mPackageName.equals(privacyIndicatorInfo.mPackageName)) {
            return true;
        }
        return false;
    }

    public int hashCode() {
        return Objects.hash(Integer.valueOf(this.mPrivacyIndicator), Integer.valueOf(this.mUid), this.mPackageName, Boolean.valueOf(this.mActive), Boolean.valueOf(this.mIsDisabled));
    }

    public String toString() {
        return "PrivacyIndicatorInfo{mPrivacyIndicator=" + this.mPrivacyIndicator + ", mUid=" + this.mUid + ", mPackageName='" + this.mPackageName + "', mActive=" + this.mActive + ", mIsDisabled=" + this.mIsDisabled + '}';
    }
}
