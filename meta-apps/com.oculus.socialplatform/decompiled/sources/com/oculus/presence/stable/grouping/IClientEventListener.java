package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.stable.User;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IClientEventListener {
        public static final int TRANSACTION_initialEnumerationFinished = 6;
        public static final int TRANSACTION_onDestinationChanged = 5;
        public static final int TRANSACTION_onGroupAliasChanged = 7;
        public static final int TRANSACTION_onGroupAliasChangedByGroup = 9;
        public static final int TRANSACTION_onGroupCreated = 1;
        public static final int TRANSACTION_onGroupDestroyed = 2;
        public static final int TRANSACTION_onGroupOwnerModified = 8;
        public static final int TRANSACTION_onUserJoined = 3;
        public static final int TRANSACTION_onUserLeft = 4;

        public static class Proxy implements IClientEventListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IClientEventListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void initialEnumerationFinished() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    C1Gc.A1E(this.mRemote, obtain, 6);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onDestinationChanged(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1H(obtain, deeplinkTarget, 0);
                    C1Gc.A1E(this.mRemote, obtain, 5);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupAliasChanged(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, IClientEventListener.DESCRIPTOR, str, str2);
                    C1Gc.A1E(this.mRemote, obtain, 7);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupAliasChangedByGroup(String str, IGroup iGroup) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1E(this.mRemote, obtain, 9);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupCreated(IGroup iGroup) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupDestroyed(IGroup iGroup) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupOwnerModified(IGroup iGroup, User user, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1H(obtain, user, 0);
                    obtain.writeInt(z ? 1 : 0);
                    this.mRemote.transact(8, obtain, null, 1);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onUserJoined(IGroup iGroup, User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1H(obtain, user, 0);
                    C1Gc.A1E(this.mRemote, obtain, 3);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientEventListener
            public void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientEventListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1H(obtain, user, 0);
                    obtain.writeInt(i);
                    C1Gc.A1E(this.mRemote, obtain, 4);
                } finally {
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IClientEventListener.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            onGroupCreated(C1Gd.A0X(parcel));
                            return true;
                        case 2:
                            onGroupDestroyed(C1Gd.A0X(parcel));
                            return true;
                        case 3:
                            onUserJoined(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR));
                            return true;
                        case 4:
                            onUserLeft(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR), parcel.readInt());
                            return true;
                        case 5:
                            onDestinationChanged(C1Gd.A0X(parcel), (DeeplinkTarget) C1Gc.A0n(parcel, DeeplinkTarget.CREATOR));
                            return true;
                        case 6:
                            initialEnumerationFinished();
                            return true;
                        case 7:
                            onGroupAliasChanged(parcel.readString(), parcel.readString());
                            return true;
                        case 8:
                            onGroupOwnerModified(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR), AnonymousClass001.A1O(parcel.readInt()));
                            return true;
                        case 9:
                            onGroupAliasChangedByGroup(parcel.readString(), C1Gd.A0X(parcel));
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IClientEventListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IClientEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IClientEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IClientEventListener)) ? new Proxy(iBinder) : (IClientEventListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IClientEventListener.DESCRIPTOR);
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

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
