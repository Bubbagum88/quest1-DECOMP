package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.metacam.ipc.ILivestreamStateListener;

/* loaded from: classes.dex */
public interface ILivestreamingServiceBinder extends IInterface {
    void addLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException;

    boolean isLivestreaming() throws RemoteException;

    void removeLivestreamStateListener(ILivestreamStateListener iLivestreamStateListener) throws RemoteException;

    void startLivestreamToFacebook() throws RemoteException;

    void stopLivestreamToFacebook() throws RemoteException;

    public static abstract class Stub extends Binder implements ILivestreamingServiceBinder {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.metacam.ipc.ILivestreamingServiceBinder");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                startLivestreamToFacebook();
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                stopLivestreamToFacebook();
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                addLivestreamStateListener(ILivestreamStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                removeLivestreamStateListener(ILivestreamStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 5) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
            boolean isLivestreaming = isLivestreaming();
            parcel2.writeNoException();
            parcel2.writeInt(isLivestreaming ? 1 : 0);
            return true;
        }
    }
}
