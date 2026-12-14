package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public interface IIdAnonymizer extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IIdAnonymizer";

    public static class Default implements IIdAnonymizer {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.IIdAnonymizer
        public int get(String str) throws RemoteException {
            return 0;
        }
    }

    public static abstract class Stub extends Binder implements IIdAnonymizer {
        public static final int TRANSACTION_get = 1;

        public static class Proxy implements IIdAnonymizer {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IIdAnonymizer.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IIdAnonymizer
            public int get(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IIdAnonymizer.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readInt();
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
                    parcel.enforceInterface(IIdAnonymizer.DESCRIPTOR);
                    if (i == 1) {
                        int i3 = get(parcel.readString());
                        parcel2.writeNoException();
                        parcel2.writeInt(i3);
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IIdAnonymizer.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IIdAnonymizer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IIdAnonymizer.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IIdAnonymizer)) ? new Proxy(iBinder) : (IIdAnonymizer) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IIdAnonymizer.DESCRIPTOR);
        }
    }

    int get(String str) throws RemoteException;
}
