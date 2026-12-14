package com.oculus.presence.stable.user;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class ProfilePhoto implements Parcelable {
    public static final Parcelable.Creator<ProfilePhoto> CREATOR = new Parcelable.Creator<ProfilePhoto>() { // from class: com.oculus.presence.stable.user.ProfilePhoto.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ProfilePhoto createFromParcel(Parcel parcel) {
            ProfilePhoto profilePhoto = new ProfilePhoto();
            profilePhoto.readFromParcel(parcel);
            return profilePhoto;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ProfilePhoto[] newArray(int i) {
            return new ProfilePhoto[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ ProfilePhoto createFromParcel(Parcel parcel) {
            ProfilePhoto profilePhoto = new ProfilePhoto();
            profilePhoto.readFromParcel(parcel);
            return profilePhoto;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ ProfilePhoto[] newArray(int i) {
            return new ProfilePhoto[i];
        }
    };
    public String name;
    public String uri;
    public int width = 0;
    public int height = 0;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public final void readFromParcel(Parcel parcel) {
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
        } finally {
            if (dataPosition <= i) {
            }
            throw C1Gd.A0H("Overflow in the size of parcelable");
        }
        if (readInt < 4) {
            throw C1Gd.A0H("Parcelable too small");
        }
        if (C1Gc.A04(parcel, dataPosition) < readInt) {
            this.name = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.uri = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.width = parcel.readInt();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.height = parcel.readInt();
                    }
                }
            }
        }
        if (dataPosition <= Integer.MAX_VALUE - readInt) {
            parcel.setDataPosition(dataPosition + readInt);
            return;
        }
        throw C1Gd.A0H("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A03 = C1Gd.A03(parcel);
        parcel.writeString(this.name);
        parcel.writeString(this.uri);
        parcel.writeInt(this.width);
        parcel.writeInt(this.height);
        C1Gc.A1G(parcel, A03);
    }
}
