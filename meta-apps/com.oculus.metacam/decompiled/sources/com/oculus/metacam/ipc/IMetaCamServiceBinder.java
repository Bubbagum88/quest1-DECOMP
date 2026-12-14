package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.metacam.ipc.ICastStateListener;

/* loaded from: classes.dex */
public interface IMetaCamServiceBinder extends IInterface {
    @Deprecated
    String addCastStateListener(ICastStateListener iCastStateListener) throws RemoteException;

    void addCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException;

    boolean isCasting() throws RemoteException;

    boolean isVrCameraModeAllowed() throws RemoteException;

    void logOnStartCasting(String str) throws RemoteException;

    @Deprecated
    void removeCastStateListener(String str) throws RemoteException;

    void removeCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException;

    void sendVrCameraCommand(Bundle bundle) throws RemoteException;

    void startCastingToInternalFbDebugger() throws RemoteException;

    void startCastingToTwilight() throws RemoteException;

    void stopCasting() throws RemoteException;

    public static abstract class Stub extends Binder implements IMetaCamServiceBinder {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.metacam.ipc.IMetaCamServiceBinder");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Bundle bundle;
            if (i != 1598968902) {
                switch (i) {
                    case 1:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        String addCastStateListener = addCastStateListener(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        parcel2.writeString(addCastStateListener);
                        return true;
                    case 2:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        removeCastStateListener(parcel.readString());
                        parcel2.writeNoException();
                        return true;
                    case 3:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        boolean isCasting = isCasting();
                        parcel2.writeNoException();
                        parcel2.writeInt(isCasting ? 1 : 0);
                        return true;
                    case 4:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        startCastingToInternalFbDebugger();
                        parcel2.writeNoException();
                        return true;
                    case 5:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        startCastingToTwilight();
                        parcel2.writeNoException();
                        return true;
                    case 6:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        stopCasting();
                        parcel2.writeNoException();
                        return true;
                    case 7:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        logOnStartCasting(parcel.readString());
                        parcel2.writeNoException();
                        return true;
                    case 8:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        boolean isVrCameraModeAllowed = isVrCameraModeAllowed();
                        parcel2.writeNoException();
                        parcel2.writeInt(isVrCameraModeAllowed ? 1 : 0);
                        return true;
                    case 9:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        if (parcel.readInt() != 0) {
                            bundle = (Bundle) Bundle.CREATOR.createFromParcel(parcel);
                        } else {
                            bundle = null;
                        }
                        sendVrCameraCommand(bundle);
                        return true;
                    case 10:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        addCastStateListenerV2(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        return true;
                    case 11:
                        parcel.enforceInterface("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                        removeCastStateListenerV2(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        return true;
                    default:
                        return super.onTransact(i, parcel, parcel2, i2);
                }
            }
            parcel2.writeString("com.oculus.metacam.ipc.IMetaCamServiceBinder");
            return true;
        }
    }
}
