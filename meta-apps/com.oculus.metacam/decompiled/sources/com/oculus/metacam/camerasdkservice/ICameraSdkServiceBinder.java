package com.oculus.metacam.camerasdkservice;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICameraSdkServiceBinder extends IInterface {
    boolean isVrCameraModeEnabled() throws RemoteException;

    void sendVrCameraCommand(Bundle bundle) throws RemoteException;

    public static abstract class Stub extends Binder implements ICameraSdkServiceBinder {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Bundle bundle;
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder");
                boolean isVrCameraModeEnabled = isVrCameraModeEnabled();
                parcel2.writeNoException();
                parcel2.writeInt(isVrCameraModeEnabled ? 1 : 0);
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder");
            if (parcel.readInt() != 0) {
                bundle = (Bundle) Bundle.CREATOR.createFromParcel(parcel);
            } else {
                bundle = null;
            }
            sendVrCameraCommand(bundle);
            return true;
        }
    }
}
