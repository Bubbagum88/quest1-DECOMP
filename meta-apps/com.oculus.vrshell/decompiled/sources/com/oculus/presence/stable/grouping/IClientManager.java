package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes.dex */
public interface IClientManager extends IInterface {
    void addEventListener(IClientEventListener iClientEventListener) throws RemoteException;

    void kickUser(IGroup iGroup, User user) throws RemoteException;

    void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IClientManager {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IClientManager");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientManager");
                addEventListener(IClientEventListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientManager");
                kickUser(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientManager");
                removeEventListener(IClientEventListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IClientManager {
            public static IClientManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public final void addEventListener(IClientEventListener iClientEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientManager");
                    parcelObtain.writeStrongBinder(iClientEventListener != null ? iClientEventListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addEventListener(iClientEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public final void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientManager");
                    parcelObtain.writeStrongBinder(iClientEventListener != null ? iClientEventListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeEventListener(iClientEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public final void kickUser(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.kickUser(iGroup, user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
