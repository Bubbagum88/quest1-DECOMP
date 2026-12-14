package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ISettingsObserver extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ISettingsObserver";

    void onSettingChange(String str) throws RemoteException;

    public static class Default implements ISettingsObserver {
        @Override // oculus.internal.ISettingsObserver
        public void onSettingChange(String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISettingsObserver {
        static final int TRANSACTION_onSettingChange = 1;

        public Stub() {
            attachInterface(this, ISettingsObserver.DESCRIPTOR);
        }

        public static ISettingsObserver asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISettingsObserver.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISettingsObserver)) {
                return (ISettingsObserver) queryLocalInterface;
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
                parcel.enforceInterface(ISettingsObserver.DESCRIPTOR);
                onSettingChange(parcel.readString());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ISettingsObserver.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ISettingsObserver {
            public static ISettingsObserver sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISettingsObserver.DESCRIPTOR;
            }

            @Override // oculus.internal.ISettingsObserver
            public void onSettingChange(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISettingsObserver.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSettingChange(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISettingsObserver iSettingsObserver) {
            if (Proxy.sDefaultImpl == null && iSettingsObserver != null) {
                Proxy.sDefaultImpl = iSettingsObserver;
                return true;
            }
            return false;
        }

        public static ISettingsObserver getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
