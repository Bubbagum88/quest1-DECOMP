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
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IClientEventListener";

    public static class Default implements IClientEventListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void initialEnumerationFinished() throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onDestinationChanged(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupAliasChanged(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupAliasChangedByGroup(String str, IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupCreated(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupDestroyed(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupOwnerModified(IGroup iGroup, User user, boolean z) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onUserJoined(IGroup iGroup, User user) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException {
        }
    }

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
        static final int TRANSACTION_initialEnumerationFinished = 6;
        static final int TRANSACTION_onDestinationChanged = 5;
        static final int TRANSACTION_onGroupAliasChanged = 7;
        static final int TRANSACTION_onGroupAliasChangedByGroup = 9;
        static final int TRANSACTION_onGroupCreated = 1;
        static final int TRANSACTION_onGroupDestroyed = 2;
        static final int TRANSACTION_onGroupOwnerModified = 8;
        static final int TRANSACTION_onUserJoined = 3;
        static final int TRANSACTION_onUserLeft = 4;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IClientEventListener.DESCRIPTOR);
        }

        public static IClientEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IClientEventListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IClientEventListener)) {
                return (IClientEventListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IClientEventListener.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onGroupCreated(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 2:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onGroupDestroyed(IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                case 3:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onUserJoined(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onUserLeft(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt());
                    return true;
                case 5:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onDestinationChanged(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? DeeplinkTarget.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 6:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    initialEnumerationFinished();
                    return true;
                case 7:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onGroupAliasChanged(parcel.readString(), parcel.readString());
                    return true;
                case 8:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onGroupOwnerModified(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    return true;
                case 9:
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    onGroupAliasChangedByGroup(parcel.readString(), IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IClientEventListener {
            public static IClientEventListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IClientEventListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupCreated(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onGroupCreated(iGroup);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupDestroyed(IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onGroupDestroyed(iGroup);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupAliasChanged(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (this.mRemote.transact(7, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onGroupAliasChanged(str, str2);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupAliasChangedByGroup(String str, IGroup iGroup) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (this.mRemote.transact(9, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onGroupAliasChangedByGroup(str, iGroup);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupOwnerModified(IGroup iGroup, User user, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(8, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onGroupOwnerModified(iGroup, user, z);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onUserJoined(IGroup iGroup, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onUserJoined(iGroup, user);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    parcelObtain.writeInt(i);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onUserLeft(iGroup, user, i);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onDestinationChanged(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (deeplinkTarget != null) {
                        parcelObtain.writeInt(1);
                        deeplinkTarget.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(5, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onDestinationChanged(iGroup, deeplinkTarget);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void initialEnumerationFinished() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    if (this.mRemote.transact(6, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().initialEnumerationFinished();
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IClientEventListener iClientEventListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iClientEventListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iClientEventListener;
            return true;
        }

        public static IClientEventListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
