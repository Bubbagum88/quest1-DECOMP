package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class UserMicStatePair implements Parcelable {
    public static final Parcelable.Creator<UserMicStatePair> CREATOR = new Parcelable.Creator<UserMicStatePair>() { // from class: com.oculus.presence.grouping.capabilities.audiocall.UserMicStatePair.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserMicStatePair createFromParcel(Parcel parcel) {
            UserMicStatePair userMicStatePair = new UserMicStatePair();
            userMicStatePair.readFromParcel(parcel);
            return userMicStatePair;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UserMicStatePair[] newArray(int i) {
            return new UserMicStatePair[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ UserMicStatePair createFromParcel(Parcel parcel) {
            UserMicStatePair userMicStatePair = new UserMicStatePair();
            userMicStatePair.readFromParcel(parcel);
            return userMicStatePair;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ UserMicStatePair[] newArray(int i) {
            return new UserMicStatePair[i];
        }
    };
    public int micState;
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
                this.micState = parcel.readInt();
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
        parcel.writeInt(this.micState);
        C1Gc.A1G(parcel, A03);
    }
}
