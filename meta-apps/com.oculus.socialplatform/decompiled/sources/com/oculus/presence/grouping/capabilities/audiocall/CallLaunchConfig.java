package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class CallLaunchConfig implements Parcelable {
    public static final Parcelable.Creator<CallLaunchConfig> CREATOR = new Parcelable.Creator<CallLaunchConfig>() { // from class: com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CallLaunchConfig createFromParcel(Parcel parcel) {
            CallLaunchConfig callLaunchConfig = new CallLaunchConfig();
            callLaunchConfig.readFromParcel(parcel);
            return callLaunchConfig;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CallLaunchConfig[] newArray(int i) {
            return new CallLaunchConfig[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CallLaunchConfig createFromParcel(Parcel parcel) {
            CallLaunchConfig callLaunchConfig = new CallLaunchConfig();
            callLaunchConfig.readFromParcel(parcel);
            return callLaunchConfig;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CallLaunchConfig[] newArray(int i) {
            return new CallLaunchConfig[i];
        }
    };
    public String appRoute;
    public String uri;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public final void readFromParcel(Parcel parcel) {
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
        } finally {
            if (dataPosition <= i) {
            }
            throw C1Gd.A0H("Overflow in the size of parcelable");
        }
        if (readInt < 4) {
            throw C1Gd.A0H("Parcelable too small");
        }
        if (C1Gc.A04(parcel, dataPosition) < readInt) {
            this.appRoute = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.uri = parcel.readString();
            }
        }
        if (dataPosition <= Integer.MAX_VALUE - readInt) {
            parcel.setDataPosition(dataPosition + readInt);
            return;
        }
        throw C1Gd.A0H("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A03 = C1Gd.A03(parcel);
        parcel.writeString(this.appRoute);
        parcel.writeString(this.uri);
        C1Gc.A1G(parcel, A03);
    }
}
