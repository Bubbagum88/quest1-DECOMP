package oculus.internal;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IQuirksDb extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IQuirksDb";

    Bundle getQuirkForProcess(int i, int i2) throws RemoteException;

    void setQuirksForCaller(Bundle bundle) throws RemoteException;

    public static class Default implements IQuirksDb {
        @Override // oculus.internal.IQuirksDb
        public void setQuirksForCaller(Bundle bundle) throws RemoteException {
        }

        @Override // oculus.internal.IQuirksDb
        public Bundle getQuirkForProcess(int i, int i2) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IQuirksDb {
        static final int TRANSACTION_getQuirkForProcess = 2;
        static final int TRANSACTION_setQuirksForCaller = 1;

        public Stub() {
            attachInterface(this, IQuirksDb.DESCRIPTOR);
        }

        public static IQuirksDb asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IQuirksDb.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IQuirksDb)) {
                return (IQuirksDb) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Bundle bundle;
            if (i == 1) {
                parcel.enforceInterface(IQuirksDb.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    bundle = (Bundle) Bundle.CREATOR.createFromParcel(parcel);
                } else {
                    bundle = null;
                }
                setQuirksForCaller(bundle);
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IQuirksDb.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IQuirksDb.DESCRIPTOR);
            Bundle quirkForProcess = getQuirkForProcess(parcel.readInt(), parcel.readInt());
            parcel2.writeNoException();
            if (quirkForProcess != null) {
                parcel2.writeInt(1);
                quirkForProcess.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }

        private static class Proxy implements IQuirksDb {
            public static IQuirksDb sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IQuirksDb.DESCRIPTOR;
            }

            @Override // oculus.internal.IQuirksDb
            public void setQuirksForCaller(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IQuirksDb.DESCRIPTOR);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setQuirksForCaller(bundle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IQuirksDb
            public Bundle getQuirkForProcess(int i, int i2) throws RemoteException {
                Bundle bundle;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IQuirksDb.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getQuirkForProcess(i, i2);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        bundle = (Bundle) Bundle.CREATOR.createFromParcel(obtain2);
                    } else {
                        bundle = null;
                    }
                    return bundle;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IQuirksDb iQuirksDb) {
            if (Proxy.sDefaultImpl == null && iQuirksDb != null) {
                Proxy.sDefaultImpl = iQuirksDb;
                return true;
            }
            return false;
        }

        public static IQuirksDb getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
