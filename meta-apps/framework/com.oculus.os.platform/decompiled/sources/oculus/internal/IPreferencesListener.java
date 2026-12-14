package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPreferencesListener extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IPreferencesListener";

    void onChanged(String[] strArr) throws RemoteException;

    public static class Default implements IPreferencesListener {
        @Override // oculus.internal.IPreferencesListener
        public void onChanged(String[] strArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPreferencesListener {
        static final int TRANSACTION_onChanged = 1;

        public Stub() {
            attachInterface(this, IPreferencesListener.DESCRIPTOR);
        }

        public static IPreferencesListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPreferencesListener.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPreferencesListener)) {
                return (IPreferencesListener) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(IPreferencesListener.DESCRIPTOR);
                onChanged(parcel.createStringArray());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IPreferencesListener.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IPreferencesListener {
            public static IPreferencesListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPreferencesListener.DESCRIPTOR;
            }

            @Override // oculus.internal.IPreferencesListener
            public void onChanged(String[] strArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesListener.DESCRIPTOR);
                    obtain.writeStringArray(strArr);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onChanged(strArr);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPreferencesListener iPreferencesListener) {
            if (Proxy.sDefaultImpl == null && iPreferencesListener != null) {
                Proxy.sDefaultImpl = iPreferencesListener;
                return true;
            }
            return false;
        }

        public static IPreferencesListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
