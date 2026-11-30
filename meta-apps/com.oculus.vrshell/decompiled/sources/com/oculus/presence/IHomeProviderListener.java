package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IHomeProviderListener extends IInterface {
    void onConnectionChanged(boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements IHomeProviderListener {
        public static IHomeProviderListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IHomeProviderListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IHomeProviderListener)) {
                return (IHomeProviderListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IHomeProviderListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.IHomeProviderListener");
                onConnectionChanged(parcel.readInt() != 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IHomeProviderListener {
            public static IHomeProviderListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IHomeProviderListener
            public final void onConnectionChanged(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderListener");
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onConnectionChanged(z);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
