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
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IProviderManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    addEventListener(IProviderEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    addGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    removeGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    addUserToGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    removeUserFromGroup(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    changeDestination(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? DeeplinkTarget.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    setGroupAlias(parcel.readString(), IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    setGroupOwner(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    removeUserFromGroupWithReason(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    removeEventListener(IProviderEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements IProviderManager {
            public static IProviderManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iProviderEventListener != null ? iProviderEventListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addEventListener(iProviderEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iProviderEventListener != null ? iProviderEventListener.asBinder() : null);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeEventListener(iProviderEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void addGroup(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addGroup(iGroup);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void removeGroup(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeGroup(iGroup);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void addUserToGroup(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addUserToGroup(iGroup, user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeUserFromGroupWithReason(iGroup, user, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeUserFromGroup(iGroup, user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (deeplinkTarget != null) {
                        parcelObtain.writeInt(1);
                        deeplinkTarget.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.changeDestination(iGroup, deeplinkTarget);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void setGroupAlias(String str, IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setGroupAlias(str, iGroup);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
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
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setGroupOwner(iGroup, user, z);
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
