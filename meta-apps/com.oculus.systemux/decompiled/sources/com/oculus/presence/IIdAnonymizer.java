package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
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

    int get(String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IIdAnonymizer {
        static final int TRANSACTION_get = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IIdAnonymizer.DESCRIPTOR);
        }

        public static IIdAnonymizer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IIdAnonymizer.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IIdAnonymizer)) {
                return (IIdAnonymizer) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IIdAnonymizer.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IIdAnonymizer.DESCRIPTOR);
                int i3 = get(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(i3);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IIdAnonymizer {
            public static IIdAnonymizer sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IIdAnonymizer.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IIdAnonymizer
            public int get(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IIdAnonymizer.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().get(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IIdAnonymizer iIdAnonymizer) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iIdAnonymizer == null) {
                return false;
            }
            Proxy.sDefaultImpl = iIdAnonymizer;
            return true;
        }

        public static IIdAnonymizer getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
