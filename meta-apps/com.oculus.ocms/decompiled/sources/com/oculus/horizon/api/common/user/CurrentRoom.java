package com.oculus.horizon.api.common.user;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.horizon.api.common.Room;
import com.oculus.util.annotations.UsedByGson;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class CurrentRoom implements Parcelable {
    public static final Parcelable.Creator<CurrentRoom> CREATOR = new Parcelable.Creator<CurrentRoom>() { // from class: com.oculus.horizon.api.common.user.CurrentRoom.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CurrentRoom createFromParcel(Parcel parcel) {
            return new CurrentRoom(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CurrentRoom[] newArray(int i) {
            return new CurrentRoom[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CurrentRoom createFromParcel(Parcel parcel) {
            return new CurrentRoom(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CurrentRoom[] newArray(int i) {
            return new CurrentRoom[i];
        }
    };
    public List<Room> nodes;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeTypedList(this.nodes);
    }

    public CurrentRoom(Parcel parcel) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        this.nodes = arrayListA0c;
        parcel.readTypedList(arrayListA0c, Room.CREATOR);
    }

    @UsedByGson
    public CurrentRoom() {
    }
}
