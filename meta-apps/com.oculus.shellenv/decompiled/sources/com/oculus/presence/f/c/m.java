package com.oculus.presence.f.c;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class m implements Parcelable {
    public static final Parcelable.Creator c = new n();

    /* renamed from: a, reason: collision with root package name */
    public String f161a;
    public com.oculus.presence.f.b b;

    @Override // android.os.Parcelable
    public final int describeContents() {
        com.oculus.presence.f.b bVar = this.b;
        return ((bVar == null || !(bVar instanceof Parcelable)) ? 0 : bVar.describeContents()) | 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.f161a);
        if (this.b != null) {
            parcel.writeInt(1);
            this.b.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }
}
