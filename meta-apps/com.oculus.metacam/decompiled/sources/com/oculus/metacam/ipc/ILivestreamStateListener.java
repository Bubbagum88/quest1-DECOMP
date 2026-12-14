package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ILivestreamStateListener extends IInterface {
    void onChange(boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements ILivestreamStateListener {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            throw null;
        }

        public static class Proxy implements ILivestreamStateListener {
            public static ILivestreamStateListener sDefaultImpl;
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.metacam.ipc.ILivestreamStateListener
            public void onChange(boolean z) throws RemoteException {
                ILivestreamStateListener iLivestreamStateListener;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.metacam.ipc.ILivestreamStateListener");
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && (iLivestreamStateListener = sDefaultImpl) != null) {
                        iLivestreamStateListener.onChange(z);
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

        public static ILivestreamStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.metacam.ipc.ILivestreamStateListener");
            if (queryLocalInterface != null && (queryLocalInterface instanceof ILivestreamStateListener)) {
                return (ILivestreamStateListener) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }
    }
}
