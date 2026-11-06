package com.oculus.library.model;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.appmanager.info.model.InstallerResult;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class InstallerCallbackReceiver implements Parcelable {
    public static final Parcelable.Creator<InstallerCallbackReceiver> CREATOR = new Parcelable.Creator<InstallerCallbackReceiver>() { // from class: com.oculus.library.model.InstallerCallbackReceiver.2
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerCallbackReceiver createFromParcel(Parcel parcel) {
            return new InstallerCallbackReceiver(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerCallbackReceiver[] newArray(int i) {
            return new InstallerCallbackReceiver[i];
        }
    };
    public static final String EXTRA_RESULT = "EXTRA_RESULT";
    public final InstallerCallback mCallback;
    public final ResultReceiver mReceiver;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mReceiver, i);
    }

    public InstallerCallbackReceiver(Parcel parcel) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) C04780kz.A0F(parcel, ResultReceiver.class);
    }

    public InstallerCallbackReceiver(InstallerCallback installerCallback) {
        this.mCallback = installerCallback;
        this.mReceiver = new ResultReceiver() { // from class: com.oculus.library.model.InstallerCallbackReceiver.1
            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(InstallerResult.class.getClassLoader());
                InstallerCallbackReceiver.this.mCallback.A4e((InstallerResult) bundle.getParcelable(InstallerCallbackReceiver.EXTRA_RESULT));
            }
        };
    }
}
