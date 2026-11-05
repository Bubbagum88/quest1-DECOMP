package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.grouping.IProviderEventListener;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes.dex */
public interface IProviderManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IProviderManager";

    public static class Default implements IProviderManager {
        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void addGroup(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void addUserToGroup(IGroup iGroup, User user) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeGroup(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void setGroupAlias(String str, IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException {
        }
    }

    void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException;

    void addGroup(IGroup iGroup) throws RemoteException;

    void addUserToGroup(IGroup iGroup, User user) throws RemoteException;

    void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException;

    void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException;

    void removeGroup(IGroup iGroup) throws RemoteException;

    void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException;

    void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException;

    void setGroupAlias(String str, IGroup iGroup) throws RemoteException;

    void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements IProviderManager {
        static final int TRANSACTION_addEventListener = 1;
        static final int TRANSACTION_addGroup = 2;
        static final int TRANSACTION_addUserToGroup = 4;
        static final int TRANSACTION_changeDestination = 6;
        static final int TRANSACTION_removeEventListener = 10;
        static final int TRANSACTION_removeGroup = 3;
        static final int TRANSACTION_removeUserFromGroup = 5;
        static final int TRANSACTION_removeUserFromGroupWithReason = 9;
        static final int TRANSACTION_setGroupAlias = 7;
        static final int TRANSACTION_setGroupOwner = 8;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IProviderManager.DESCRIPTOR);
        }

        public static IProviderManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IProviderManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IProviderManager)) {
                return (IProviderManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IProviderManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    addEventListener(IProviderEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    addGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    removeGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    addUserToGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    removeUserFromGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    changeDestination(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? DeeplinkTarget.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    setGroupAlias(parcel.readString(), IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    setGroupOwner(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    removeUserFromGroupWithReason(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    removeEventListener(IProviderEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IProviderManager {
            public static IProviderManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IProviderManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iProviderEventListener != null ? iProviderEventListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addEventListener(iProviderEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iProviderEventListener != null ? iProviderEventListener.asBinder() : null);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeEventListener(iProviderEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void addGroup(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addGroup(iGroup);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeGroup(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeGroup(iGroup);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void addUserToGroup(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addUserToGroup(iGroup, user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeUserFromGroupWithReason(iGroup, user, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeUserFromGroup(iGroup, user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (deeplinkTarget != null) {
                        parcelObtain.writeInt(1);
                        deeplinkTarget.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().changeDestination(iGroup, deeplinkTarget);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void setGroupAlias(String str, IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setGroupAlias(str, iGroup);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    int i = 1;
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!z) {
                        i = 0;
                    }
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setGroupOwner(iGroup, user, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IProviderManager iProviderManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iProviderManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iProviderManager;
            return true;
        }

        public static IProviderManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
