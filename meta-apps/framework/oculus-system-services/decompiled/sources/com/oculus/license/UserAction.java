package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum UserAction implements Parcelable {
    INSTALL("INSTALL"),
    LAUNCH("LAUNCH");

    public static final Parcelable.Creator<UserAction> CREATOR = new Parcelable.Creator<UserAction>() { // from class: com.oculus.license.UserAction.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserAction createFromParcel(Parcel parcel) {
            return UserAction.from(parcel.readString());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserAction[] newArray(int i) {
            return new UserAction[i];
        }
    };
    private final String mAction;

    UserAction(String str) {
        this.mAction = str;
    }

    public static UserAction from(String str) {
        for (UserAction userAction : values()) {
            if (userAction.mAction.equals(str)) {
                return userAction;
            }
        }
        throw new IllegalArgumentException("Unrecognized user action: " + str);
    }

    public String getValue() {
        return this.mAction;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mAction);
    }
}
