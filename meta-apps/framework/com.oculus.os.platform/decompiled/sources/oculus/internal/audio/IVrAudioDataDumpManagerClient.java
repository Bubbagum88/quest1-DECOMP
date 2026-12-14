package oculus.internal.audio;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrAudioDataDumpManagerClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.audio.IVrAudioDataDumpManagerClient";

    void onZippingComplete() throws RemoteException;

    public static class Default implements IVrAudioDataDumpManagerClient {
        @Override // oculus.internal.audio.IVrAudioDataDumpManagerClient
        public void onZippingComplete() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrAudioDataDumpManagerClient {
        static final int TRANSACTION_onZippingComplete = 1;

        public Stub() {
            attachInterface(this, IVrAudioDataDumpManagerClient.DESCRIPTOR);
        }

        public static IVrAudioDataDumpManagerClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrAudioDataDumpManagerClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrAudioDataDumpManagerClient)) {
                return (IVrAudioDataDumpManagerClient) queryLocalInterface;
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
                parcel.enforceInterface(IVrAudioDataDumpManagerClient.DESCRIPTOR);
                onZippingComplete();
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IVrAudioDataDumpManagerClient.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrAudioDataDumpManagerClient {
            public static IVrAudioDataDumpManagerClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrAudioDataDumpManagerClient.DESCRIPTOR;
            }

            @Override // oculus.internal.audio.IVrAudioDataDumpManagerClient
            public void onZippingComplete() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAudioDataDumpManagerClient.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onZippingComplete();
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrAudioDataDumpManagerClient iVrAudioDataDumpManagerClient) {
            if (Proxy.sDefaultImpl == null && iVrAudioDataDumpManagerClient != null) {
                Proxy.sDefaultImpl = iVrAudioDataDumpManagerClient;
                return true;
            }
            return false;
        }

        public static IVrAudioDataDumpManagerClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
