package com.oculus.library.model;

import X.C06920gn;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.appmanager.info.model.InstallerUpdateResult;

/* loaded from: classes2.dex */
public class InstallerUpdateCallbackReceiver implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.library.model.InstallerUpdateCallbackReceiver.2
        @Override // android.os.Parcelable.Creator
        public InstallerUpdateCallbackReceiver createFromParcel(Parcel parcel) {
            return new InstallerUpdateCallbackReceiver(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public InstallerUpdateCallbackReceiver[] newArray(int i) {
            return new InstallerUpdateCallbackReceiver[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new InstallerUpdateCallbackReceiver(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new InstallerUpdateCallbackReceiver[i];
        }
    };
    public static final String EXTRA_RESULT = "EXTRA_UPDATE_RESULT";
    public final InstallerUpdateCallback mCallback;
    public final ResultReceiver mReceiver;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mReceiver, i);
    }

    public InstallerUpdateCallbackReceiver(Parcel parcel) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) parcel.readParcelable(ResultReceiver.class.getClassLoader());
    }

    public ResultReceiver getReceiver() {
        return this.mReceiver;
    }

    public void sendResult(InstallerUpdateResult installerUpdateResult) {
        Bundle A0G = C06920gn.A0G();
        A0G.putParcelable(EXTRA_RESULT, installerUpdateResult);
        this.mReceiver.send(0, A0G);
    }

    public InstallerUpdateCallbackReceiver(InstallerUpdateCallback installerUpdateCallback) {
        this.mCallback = installerUpdateCallback;
        this.mReceiver = new ResultReceiver(null) { // from class: com.oculus.library.model.InstallerUpdateCallbackReceiver.1
            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(InstallerUpdateResult.class.getClassLoader());
                InstallerUpdateCallbackReceiver.this.mCallback.onDownloaderResult((InstallerUpdateResult) bundle.getParcelable(InstallerUpdateCallbackReceiver.EXTRA_RESULT));
            }
        };
    }
}
