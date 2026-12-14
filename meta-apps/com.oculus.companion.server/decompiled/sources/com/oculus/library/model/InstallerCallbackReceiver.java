package com.oculus.library.model;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import com.oculus.appmanager.info.model.InstallerResult;

/* loaded from: classes.dex */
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
    };
    private final InstallerCallback mCallback = null;
    private final ResultReceiver mReceiver;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    /* renamed from: com.oculus.library.model.InstallerCallbackReceiver$1, reason: invalid class name */
    class AnonymousClass1 extends ResultReceiver {
        final /* synthetic */ InstallerCallbackReceiver this$0;

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            bundle.setClassLoader(InstallerResult.class.getClassLoader());
            this.this$0.mCallback.onInstallerResult((InstallerResult) bundle.getParcelable("EXTRA_RESULT"));
        }
    }

    protected InstallerCallbackReceiver(Parcel parcel) {
        this.mReceiver = (ResultReceiver) parcel.readParcelable(ResultReceiver.class.getClassLoader());
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.mReceiver, i);
    }
}
