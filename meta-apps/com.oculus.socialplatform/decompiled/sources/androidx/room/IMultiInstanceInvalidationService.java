package androidx.room;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import androidx.room.IMultiInstanceInvalidationCallback;
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public interface IMultiInstanceInvalidationService extends IInterface {

    public static abstract class Stub extends Binder implements IMultiInstanceInvalidationService {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int code, Parcel data, Parcel reply, int flags) throws RemoteException {
            if (code == 1) {
                data.enforceInterface("androidx.room.IMultiInstanceInvalidationService");
                int A7k = A7k(IMultiInstanceInvalidationCallback.Stub.asInterface(data.readStrongBinder()), data.readString());
                reply.writeNoException();
                reply.writeInt(A7k);
                return true;
            }
            if (code == 2) {
                data.enforceInterface("androidx.room.IMultiInstanceInvalidationService");
                A9i(IMultiInstanceInvalidationCallback.Stub.asInterface(data.readStrongBinder()), data.readInt());
                reply.writeNoException();
                return true;
            }
            if (code == 3) {
                data.enforceInterface("androidx.room.IMultiInstanceInvalidationService");
                A1Q(data.readInt(), data.createStringArray());
                return true;
            }
            if (code != 1598968902) {
                return super.onTransact(code, data, reply, flags);
            }
            reply.writeString("androidx.room.IMultiInstanceInvalidationService");
            return true;
        }

        public static class Proxy implements IMultiInstanceInvalidationService {
            public static IMultiInstanceInvalidationService A01;
            public IBinder A00;

            public Proxy(IBinder remote) {
                this.A00 = remote;
            }

            @Override // androidx.room.IMultiInstanceInvalidationService
            public final void A1Q(int clientId, String[] tables) throws RemoteException {
                IMultiInstanceInvalidationService iMultiInstanceInvalidationService;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("androidx.room.IMultiInstanceInvalidationService");
                    obtain.writeInt(clientId);
                    obtain.writeStringArray(tables);
                    if (!this.A00.transact(3, obtain, null, 1) && (iMultiInstanceInvalidationService = A01) != null) {
                        iMultiInstanceInvalidationService.A1Q(clientId, tables);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // androidx.room.IMultiInstanceInvalidationService
            public final int A7k(IMultiInstanceInvalidationCallback callback, String name) throws RemoteException {
                int readInt;
                IMultiInstanceInvalidationService iMultiInstanceInvalidationService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("androidx.room.IMultiInstanceInvalidationService");
                    obtain.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    obtain.writeString(name);
                    if (this.A00.transact(1, obtain, obtain2, 0) || (iMultiInstanceInvalidationService = A01) == null) {
                        obtain2.readException();
                        readInt = obtain2.readInt();
                    } else {
                        readInt = iMultiInstanceInvalidationService.A7k(callback, name);
                    }
                    return readInt;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // androidx.room.IMultiInstanceInvalidationService
            public final void A9i(IMultiInstanceInvalidationCallback callback, int clientId) throws RemoteException {
                IMultiInstanceInvalidationService iMultiInstanceInvalidationService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("androidx.room.IMultiInstanceInvalidationService");
                    obtain.writeStrongBinder(callback != null ? callback.asBinder() : null);
                    obtain.writeInt(clientId);
                    if (this.A00.transact(2, obtain, obtain2, 0) || (iMultiInstanceInvalidationService = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMultiInstanceInvalidationService.A9i(callback, clientId);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IMultiInstanceInvalidationService asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface queryLocalInterface = obj.queryLocalInterface("androidx.room.IMultiInstanceInvalidationService");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMultiInstanceInvalidationService)) ? new Proxy(obj) : (IMultiInstanceInvalidationService) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IMultiInstanceInvalidationService impl) {
            if (Proxy.A01 != null) {
                throw AnonymousClass001.A0N("setDefaultImpl() called twice");
            }
            if (impl == null) {
                return false;
            }
            Proxy.A01 = impl;
            return true;
        }

        public Stub() {
            attachInterface(this, "androidx.room.IMultiInstanceInvalidationService");
        }

        public static IMultiInstanceInvalidationService getDefaultImpl() {
            return Proxy.A01;
        }
    }

    void A1Q(int clientId, String[] tables) throws RemoteException;

    int A7k(IMultiInstanceInvalidationCallback callback, String name) throws RemoteException;

    void A9i(IMultiInstanceInvalidationCallback callback, int clientId) throws RemoteException;
}
