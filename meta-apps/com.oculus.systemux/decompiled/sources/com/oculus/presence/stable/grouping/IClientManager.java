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
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IClientManager";

    public static class Default implements IClientManager {
        @Override // com.oculus.presence.stable.grouping.IClientManager
        public void addEventListener(IClientEventListener iClientEventListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IClientManager
        public void kickUser(IGroup iGroup, User user) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientManager
        public void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException {
        }
    }

    void addEventListener(IClientEventListener iClientEventListener) throws RemoteException;

    void kickUser(IGroup iGroup, User user) throws RemoteException;

    void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IClientManager {
        static final int TRANSACTION_addEventListener = 1;
        static final int TRANSACTION_kickUser = 2;
        static final int TRANSACTION_removeEventListener = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IClientManager.DESCRIPTOR);
        }

        public static IClientManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IClientManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IClientManager)) {
                return (IClientManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IClientManager.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IClientManager.DESCRIPTOR);
                addEventListener(IClientEventListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IClientManager.DESCRIPTOR);
                kickUser(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IClientManager.DESCRIPTOR);
                removeEventListener(IClientEventListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IClientManager {
            public static IClientManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IClientManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public void addEventListener(IClientEventListener iClientEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iClientEventListener != null ? iClientEventListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addEventListener(iClientEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iClientEventListener != null ? iClientEventListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeEventListener(iClientEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public void kickUser(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().kickUser(iGroup, user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IClientManager iClientManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iClientManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iClientManager;
            return true;
        }

        public static IClientManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
