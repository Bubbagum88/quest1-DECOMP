package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICastStateListener extends IInterface {
    void onChange(boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements ICastStateListener {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            throw null;
        }

        public static class Proxy implements ICastStateListener {
            public static ICastStateListener sDefaultImpl;
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.metacam.ipc.ICastStateListener
            public void onChange(boolean z) throws RemoteException {
                ICastStateListener iCastStateListener;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.metacam.ipc.ICastStateListener");
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && (iCastStateListener = sDefaultImpl) != null) {
                        iCastStateListener.onChange(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public Stub() {
            throw null;
        }

        public static ICastStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.metacam.ipc.ICastStateListener");
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICastStateListener)) {
                return (ICastStateListener) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }
    }
}
