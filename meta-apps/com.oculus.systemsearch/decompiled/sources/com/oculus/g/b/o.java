package com.oculus.g.b;

import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;

/* loaded from: classes.dex */
public final class o implements Parcelable {
    public static final Parcelable.Creator CREATOR = new q();
    public final ResultReceiver a;
    private final n b;

    protected o(Parcel parcel) {
        this.b = null;
        this.a = (ResultReceiver) parcel.readParcelable(ResultReceiver.class.getClassLoader());
    }

    public o(n nVar) {
        this.b = nVar;
        this.a = new p(this, null);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.a, i);
    }
}
