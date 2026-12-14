package com.oculus.presence.f.d;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class c implements Parcelable {
    public static final Parcelable.Creator e = new d();

    /* renamed from: a, reason: collision with root package name */
    public String f164a;
    public int b;
    public boolean c = false;
    public a d;

    @Override // android.os.Parcelable
    public final int describeContents() {
        a aVar = this.d;
        return ((aVar == null || !(aVar instanceof Parcelable)) ? 0 : aVar.describeContents()) | 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.f164a);
        parcel.writeInt(this.b);
        parcel.writeInt(this.c ? 1 : 0);
        if (this.d != null) {
            parcel.writeInt(1);
            this.d.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }
}
