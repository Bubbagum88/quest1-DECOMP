package com.oculus.presence;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class UserAppDataPair implements Parcelable {
    public static final Parcelable.Creator<UserAppDataPair> CREATOR = new Parcelable.Creator<UserAppDataPair>() { // from class: com.oculus.presence.UserAppDataPair.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserAppDataPair createFromParcel(Parcel parcel) {
            UserAppDataPair userAppDataPair = new UserAppDataPair();
            userAppDataPair.readFromParcel(parcel);
            return userAppDataPair;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserAppDataPair[] newArray(int i) {
            return new UserAppDataPair[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ UserAppDataPair createFromParcel(Parcel parcel) {
            UserAppDataPair userAppDataPair = new UserAppDataPair();
            userAppDataPair.readFromParcel(parcel);
            return userAppDataPair;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ UserAppDataPair[] newArray(int i) {
            return new UserAppDataPair[i];
        }
    };
    public String appData;
    public long userId = 0;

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
            this.userId = parcel.readLong();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.appData = parcel.readString();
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
        parcel.writeLong(this.userId);
        parcel.writeString(this.appData);
        C1Gc.A1G(parcel, A03);
    }
}
