package com.oculus.presence.stable.user;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class ProfilePhoto implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.user.ProfilePhoto.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            ProfilePhoto profilePhoto = new ProfilePhoto();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        profilePhoto.name = parcel.readString();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            profilePhoto.uri = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                profilePhoto.width = parcel.readInt();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    profilePhoto.height = parcel.readInt();
                                }
                            }
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return profilePhoto;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new ProfilePhoto[i];
        }
    };
    public String name;
    public String uri;
    public int width = 0;
    public int height = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeString(this.name);
        parcel.writeString(this.uri);
        parcel.writeInt(this.width);
        parcel.writeInt(this.height);
        C02000zV.A11(parcel, A05);
    }
}
