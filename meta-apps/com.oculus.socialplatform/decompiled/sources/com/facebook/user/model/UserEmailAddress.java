package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.UserEmailAddress;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public final class UserEmailAddress implements Parcelable {
    public static final Parcelable.Creator<UserEmailAddress> CREATOR = new Parcelable.Creator<UserEmailAddress>() { // from class: X.1mj
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserEmailAddress createFromParcel(Parcel parcel) {
            return new UserEmailAddress(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserEmailAddress[] newArray(int i) {
            return new UserEmailAddress[i];
        }
    };
    public final String A00;
    public final int A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A00);
        parcel.writeInt(this.A01);
    }

    public UserEmailAddress(Parcel parcel) {
        this.A00 = parcel.readString();
        this.A01 = parcel.readInt();
    }
}
