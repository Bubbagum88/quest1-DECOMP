package com.oculus.library.model;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.appmanager.info.model.InstallerResult;

/* loaded from: classes.dex */
public final class InstallerCallbackReceiver implements Parcelable {
    public static final Parcelable.Creator<InstallerCallbackReceiver> CREATOR = new Parcelable.Creator<InstallerCallbackReceiver>() { // from class: com.oculus.library.model.InstallerCallbackReceiver.2
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerCallbackReceiver[] newArray(int i) {
            return new InstallerCallbackReceiver[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerCallbackReceiver createFromParcel(Parcel parcel) {
            return new InstallerCallbackReceiver(parcel);
        }
    };
    final InstallerCallback mCallback;
    public final ResultReceiver mReceiver;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public InstallerCallbackReceiver(InstallerCallback installerCallback) {
        this.mCallback = installerCallback;
        this.mReceiver = new ResultReceiver(null) { // from class: com.oculus.library.model.InstallerCallbackReceiver.1
            {
                super(null);
            }

            @Override // android.os.ResultReceiver
            protected final void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(InstallerResult.class.getClassLoader());
                InstallerCallbackReceiver.this.mCallback.onInstallerResult((InstallerResult) bundle.getParcelable("EXTRA_RESULT"));
            }
        };
    }

    protected InstallerCallbackReceiver(Parcel parcel) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) parcel.readParcelable(ResultReceiver.class.getClassLoader());
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mReceiver, i);
    }
}
