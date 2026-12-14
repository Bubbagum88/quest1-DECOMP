package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICaptureServiceBinder extends IInterface {
    void broadcastCaptureState() throws RemoteException;

    boolean isCapturing() throws RemoteException;

    boolean startAbuseCapture(String str) throws RemoteException;

    boolean startCapturingToDisk(boolean z, String str) throws RemoteException;

    boolean stopCapturing() throws RemoteException;

    public static abstract class Stub extends Binder implements ICaptureServiceBinder {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.metacam.ipc.ICaptureServiceBinder");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.metacam.ipc.ICaptureServiceBinder");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ICaptureServiceBinder");
                boolean isCapturing = isCapturing();
                parcel2.writeNoException();
                parcel2.writeInt(isCapturing ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ICaptureServiceBinder");
                boolean startCapturingToDisk = startCapturingToDisk(parcel.readInt() != 0, parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(startCapturingToDisk ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ICaptureServiceBinder");
                boolean stopCapturing = stopCapturing();
                parcel2.writeNoException();
                parcel2.writeInt(stopCapturing ? 1 : 0);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ICaptureServiceBinder");
                broadcastCaptureState();
                parcel2.writeNoException();
                return true;
            }
            if (i != 5) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.metacam.ipc.ICaptureServiceBinder");
            boolean startAbuseCapture = startAbuseCapture(parcel.readString());
            parcel2.writeNoException();
            parcel2.writeInt(startAbuseCapture ? 1 : 0);
            return true;
        }
    }
}
