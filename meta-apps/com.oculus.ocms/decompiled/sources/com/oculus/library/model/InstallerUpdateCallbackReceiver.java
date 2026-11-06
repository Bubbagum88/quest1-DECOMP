package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class InstallerUpdateCallbackReceiver implements Parcelable {
    public static final Parcelable.Creator<InstallerUpdateCallbackReceiver> CREATOR = new Parcelable.Creator<InstallerUpdateCallbackReceiver>() { // from class: com.oculus.library.model.InstallerUpdateCallbackReceiver.2
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerUpdateCallbackReceiver createFromParcel(Parcel parcel) {
            return new InstallerUpdateCallbackReceiver(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerUpdateCallbackReceiver[] newArray(int i) {
            return new InstallerUpdateCallbackReceiver[i];
        }
    };
    public static final String EXTRA_RESULT = "EXTRA_UPDATE_RESULT";
    public final InstallerUpdateCallback mCallback = null;
    public final ResultReceiver mReceiver;

    /* renamed from: com.oculus.library.model.InstallerUpdateCallbackReceiver$1, reason: invalid class name */
    public class AnonymousClass1 extends ResultReceiver {
        public final /* synthetic */ InstallerUpdateCallbackReceiver this$0;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mReceiver, i);
    }

    public InstallerUpdateCallbackReceiver(Parcel parcel) {
        this.mReceiver = (ResultReceiver) C04780kz.A0F(parcel, ResultReceiver.class);
    }
}
