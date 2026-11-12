package com.oculus.horizon.api.common.user;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.util.annotations.UsedByGson;

/* loaded from: classes2.dex */
public class MutualFriends implements Parcelable {
    public static final Parcelable.Creator<MutualFriends> CREATOR = new Parcelable.Creator<MutualFriends>() { // from class: com.oculus.horizon.api.common.user.MutualFriends.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MutualFriends createFromParcel(Parcel parcel) {
            return new MutualFriends(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MutualFriends[] newArray(int i) {
            return new MutualFriends[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ MutualFriends createFromParcel(Parcel parcel) {
            return new MutualFriends(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ MutualFriends[] newArray(int i) {
            return new MutualFriends[i];
        }
    };
    public int count;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.count);
    }

    public MutualFriends(Parcel parcel) {
        this.count = parcel.readInt();
    }

    @UsedByGson
    public MutualFriends() {
    }
}
