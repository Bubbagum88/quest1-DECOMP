package androidx.room;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass001;

/* loaded from: classes3.dex */
public interface IMultiInstanceInvalidationCallback extends IInterface {

    public static abstract class Stub extends Binder implements IMultiInstanceInvalidationCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int code, Parcel data, Parcel reply, int flags) throws RemoteException {
            if (code == 1) {
                data.enforceInterface("androidx.room.IMultiInstanceInvalidationCallback");
                A6H(data.createStringArray());
                return true;
            }
            if (code != 1598968902) {
                return super.onTransact(code, data, reply, flags);
            }
            reply.writeString("androidx.room.IMultiInstanceInvalidationCallback");
            return true;
        }

        public static class Proxy implements IMultiInstanceInvalidationCallback {
            public static IMultiInstanceInvalidationCallback A01;
            public IBinder A00;

            public Proxy(IBinder remote) {
                this.A00 = remote;
            }

            @Override // androidx.room.IMultiInstanceInvalidationCallback
            public final void A6H(String[] tables) throws RemoteException {
                IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("androidx.room.IMultiInstanceInvalidationCallback");
                    obtain.writeStringArray(tables);
                    if (!this.A00.transact(1, obtain, null, 1) && (iMultiInstanceInvalidationCallback = A01) != null) {
                        iMultiInstanceInvalidationCallback.A6H(tables);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IMultiInstanceInvalidationCallback asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface queryLocalInterface = obj.queryLocalInterface("androidx.room.IMultiInstanceInvalidationCallback");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMultiInstanceInvalidationCallback)) ? new Proxy(obj) : (IMultiInstanceInvalidationCallback) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IMultiInstanceInvalidationCallback impl) {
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
            attachInterface(this, "androidx.room.IMultiInstanceInvalidationCallback");
        }

        public static IMultiInstanceInvalidationCallback getDefaultImpl() {
            return Proxy.A01;
        }
    }

    void A6H(String[] tables) throws RemoteException;
}
