package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IClientManager {
        public static final int TRANSACTION_addEventListener = 1;
        public static final int TRANSACTION_kickUser = 2;
        public static final int TRANSACTION_removeEventListener = 3;

        public static class Proxy implements IClientManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IClientManager.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public void addEventListener(IClientEventListener iClientEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iClientEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public void kickUser(IGroup iGroup, User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1H(obtain, user, 0);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iClientEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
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
                    parcel.enforceInterface(IClientManager.DESCRIPTOR);
                    if (i == 1) {
                        addEventListener(IClientEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 2) {
                        kickUser(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR));
                    } else if (i == 3) {
                        removeEventListener(IClientEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IClientManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IClientManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IClientManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IClientManager)) ? new Proxy(iBinder) : (IClientManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IClientManager.DESCRIPTOR);
        }
    }

    void addEventListener(IClientEventListener iClientEventListener) throws RemoteException;

    void kickUser(IGroup iGroup, User user) throws RemoteException;

    void removeEventListener(IClientEventListener iClientEventListener) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
