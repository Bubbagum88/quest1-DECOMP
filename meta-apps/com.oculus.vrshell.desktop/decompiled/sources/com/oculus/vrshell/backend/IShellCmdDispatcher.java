package com.oculus.vrshell.backend;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IShellCmdDispatcher extends IInterface {
    void dispatchCommand(String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IShellCmdDispatcher {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.vrshell.backend.IShellCmdDispatcher");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.vrshell.backend.IShellCmdDispatcher");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.vrshell.backend.IShellCmdDispatcher");
                dispatchCommand(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }
    }
}
