package com.oculus.vrshell.privateipc;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import horizonos.view.VolumetricWindowToken;

/* loaded from: classes.dex */
public final class IEnvironmentIPCService$Stub$Proxy implements IInterface {
    public IBinder A00;

    public final void A00(VolumetricWindowToken volumetricWindowToken, String str, int i) {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken("com.oculus.vrshell.privateipc.IEnvironmentIPCService");
            parcelObtain.writeInt(1);
            volumetricWindowToken.writeToParcel(parcelObtain, 0);
            parcelObtain.writeInt(i);
            parcelObtain.writeString(str);
            this.A00.transact(101, parcelObtain, parcelObtain2, 0);
            parcelObtain2.readException();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
