package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IAudioCaptureServiceBinder extends IInterface {
    void onPcmData(Bundle bundle) throws RemoteException;

    public static abstract class Stub extends Binder implements IAudioCaptureServiceBinder {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.metacam.ipc.IAudioCaptureServiceBinder");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Bundle bundle;
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.metacam.ipc.IAudioCaptureServiceBinder");
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.metacam.ipc.IAudioCaptureServiceBinder");
            if (parcel.readInt() != 0) {
                bundle = (Bundle) Bundle.CREATOR.createFromParcel(parcel);
            } else {
                bundle = null;
            }
            onPcmData(bundle);
            return true;
        }
    }
}
