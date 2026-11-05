package com.facebook.push.fbns.ipc;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.push.fbns.ipc.FbnsAIDLRequest;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbnsAIDLRequest extends FbnsAIDLResult {
    public static final Parcelable.Creator<FbnsAIDLRequest> CREATOR = new Parcelable.Creator<FbnsAIDLRequest>() { // from class: X.0XO
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FbnsAIDLRequest createFromParcel(Parcel parcel) {
            return new FbnsAIDLRequest(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FbnsAIDLRequest[] newArray(int i) {
            return new FbnsAIDLRequest[i];
        }
    };
    public int A00;

    public FbnsAIDLRequest(Parcel parcel) {
        super(parcel);
        this.A00 = parcel.readInt();
    }

    @Override // com.facebook.push.fbns.ipc.FbnsAIDLResult
    public final void A00(Parcel parcel, int i) {
        super.A00(parcel, i);
        parcel.writeInt(this.A00);
    }

    public FbnsAIDLRequest(int i, Bundle bundle) {
        super(bundle);
        this.A00 = i;
    }
}
