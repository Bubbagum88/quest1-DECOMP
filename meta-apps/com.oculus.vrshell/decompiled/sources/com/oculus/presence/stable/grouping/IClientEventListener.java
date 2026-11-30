package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes.dex */
public interface IClientEventListener extends IInterface {
    void initialEnumerationFinished() throws RemoteException;

    void onDestinationChanged(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException;

    void onGroupAliasChanged(String str, String str2) throws RemoteException;

    void onGroupAliasChangedByGroup(String str, IGroup iGroup) throws RemoteException;

    void onGroupCreated(IGroup iGroup) throws RemoteException;

    void onGroupDestroyed(IGroup iGroup) throws RemoteException;

    void onGroupOwnerModified(IGroup iGroup, User user, boolean z) throws RemoteException;

    void onUserJoined(IGroup iGroup, User user) throws RemoteException;

    void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException;

    public static abstract class Stub extends Binder implements IClientEventListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.presence.stable.grouping.IClientEventListener");
        }

        public static IClientEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IClientEventListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IClientEventListener)) {
                return (IClientEventListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IClientEventListener");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onGroupCreated(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onGroupDestroyed(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onUserJoined(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onUserLeft(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt());
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onDestinationChanged(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? DeeplinkTarget.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    initialEnumerationFinished();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onGroupAliasChanged(parcel.readString(), parcel.readString());
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onGroupOwnerModified(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    onGroupAliasChangedByGroup(parcel.readString(), IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements IClientEventListener {
            public static IClientEventListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onGroupCreated(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onGroupCreated(iGroup);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onGroupDestroyed(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onGroupDestroyed(iGroup);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onGroupAliasChanged(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (this.mRemote.transact(7, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onGroupAliasChanged(str, str2);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onGroupAliasChangedByGroup(String str, IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (this.mRemote.transact(9, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onGroupAliasChangedByGroup(str, iGroup);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onGroupOwnerModified(IGroup iGroup, User user, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(8, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onGroupOwnerModified(iGroup, user, z);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onUserJoined(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onUserJoined(iGroup, user);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    parcelObtain.writeInt(i);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onUserLeft(iGroup, user, i);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void onDestinationChanged(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (deeplinkTarget != null) {
                        parcelObtain.writeInt(1);
                        deeplinkTarget.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(5, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onDestinationChanged(iGroup, deeplinkTarget);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public final void initialEnumerationFinished() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    if (this.mRemote.transact(6, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.initialEnumerationFinished();
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
