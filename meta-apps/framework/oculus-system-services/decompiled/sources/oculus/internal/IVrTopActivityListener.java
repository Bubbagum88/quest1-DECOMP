package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrTopActivityListener extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrTopActivityListener";

    void onTopActivityChanged(String str, ImmersiveApp immersiveApp) throws RemoteException;

    public static class Default implements IVrTopActivityListener {
        @Override // oculus.internal.IVrTopActivityListener
        public void onTopActivityChanged(String str, ImmersiveApp immersiveApp) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrTopActivityListener {
        static final int TRANSACTION_onTopActivityChanged = 1;

        public Stub() {
            attachInterface(this, IVrTopActivityListener.DESCRIPTOR);
        }

        public static IVrTopActivityListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrTopActivityListener.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrTopActivityListener)) {
                return (IVrTopActivityListener) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ImmersiveApp immersiveApp;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IVrTopActivityListener.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVrTopActivityListener.DESCRIPTOR);
            String readString = parcel.readString();
            if (parcel.readInt() != 0) {
                immersiveApp = ImmersiveApp.CREATOR.createFromParcel(parcel);
            } else {
                immersiveApp = null;
            }
            onTopActivityChanged(readString, immersiveApp);
            return true;
        }

        private static class Proxy implements IVrTopActivityListener {
            public static IVrTopActivityListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrTopActivityListener.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrTopActivityListener
            public void onTopActivityChanged(String str, ImmersiveApp immersiveApp) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrTopActivityListener.DESCRIPTOR);
                    obtain.writeString(str);
                    if (immersiveApp != null) {
                        obtain.writeInt(1);
                        immersiveApp.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onTopActivityChanged(str, immersiveApp);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrTopActivityListener iVrTopActivityListener) {
            if (Proxy.sDefaultImpl == null && iVrTopActivityListener != null) {
                Proxy.sDefaultImpl = iVrTopActivityListener;
                return true;
            }
            return false;
        }

        public static IVrTopActivityListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
