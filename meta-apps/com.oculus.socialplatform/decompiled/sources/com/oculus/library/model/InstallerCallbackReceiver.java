package com.oculus.library.model;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.appmanager.info.model.InstallerResult;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public class InstallerCallbackReceiver implements Parcelable {
    public static final Parcelable.Creator<InstallerCallbackReceiver> CREATOR = new Parcelable.Creator<InstallerCallbackReceiver>() { // from class: com.oculus.library.model.InstallerCallbackReceiver.2
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public InstallerCallbackReceiver createFromParcel(Parcel parcel) {
            return new InstallerCallbackReceiver(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public InstallerCallbackReceiver[] newArray(int i) {
            return new InstallerCallbackReceiver[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ InstallerCallbackReceiver createFromParcel(Parcel parcel) {
            return new InstallerCallbackReceiver(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ InstallerCallbackReceiver[] newArray(int i) {
            return new InstallerCallbackReceiver[i];
        }
    };
    public static final String EXTRA_RESULT = "EXTRA_RESULT";
    public final InstallerCallback mCallback;
    public final ResultReceiver mReceiver;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mReceiver, i);
    }

    public InstallerCallbackReceiver(Parcel parcel) {
        this.mCallback = null;
        this.mReceiver = (ResultReceiver) C1Gc.A0L(parcel, ResultReceiver.class);
    }

    public ResultReceiver getReceiver() {
        return this.mReceiver;
    }

    public void sendResult(InstallerResult installerResult) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putParcelable(EXTRA_RESULT, installerResult);
        this.mReceiver.send(0, A00);
    }

    public InstallerCallbackReceiver(InstallerCallback installerCallback) {
        this.mCallback = installerCallback;
        this.mReceiver = new ResultReceiver(null) { // from class: com.oculus.library.model.InstallerCallbackReceiver.1
            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                bundle.setClassLoader(InstallerResult.class.getClassLoader());
                InstallerCallbackReceiver.this.mCallback.onInstallerResult((InstallerResult) bundle.getParcelable(InstallerCallbackReceiver.EXTRA_RESULT));
            }
        };
    }
}
