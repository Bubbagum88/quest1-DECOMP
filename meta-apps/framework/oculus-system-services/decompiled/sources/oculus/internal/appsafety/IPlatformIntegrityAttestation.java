package oculus.internal.appsafety;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPlatformIntegrityAttestation extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.appsafety.IPlatformIntegrityAttestation";

    String getAttestationToken(byte[] bArr, String str) throws RemoteException;

    public static class Default implements IPlatformIntegrityAttestation {
        @Override // oculus.internal.appsafety.IPlatformIntegrityAttestation
        public String getAttestationToken(byte[] bArr, String str) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPlatformIntegrityAttestation {
        static final int TRANSACTION_getAttestationToken = 1;

        public Stub() {
            attachInterface(this, IPlatformIntegrityAttestation.DESCRIPTOR);
        }

        public static IPlatformIntegrityAttestation asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPlatformIntegrityAttestation.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPlatformIntegrityAttestation)) {
                return (IPlatformIntegrityAttestation) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IPlatformIntegrityAttestation.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IPlatformIntegrityAttestation.DESCRIPTOR);
            String attestationToken = getAttestationToken(parcel.createByteArray(), parcel.readString());
            parcel2.writeNoException();
            parcel2.writeString(attestationToken);
            return true;
        }

        private static class Proxy implements IPlatformIntegrityAttestation {
            public static IPlatformIntegrityAttestation sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPlatformIntegrityAttestation.DESCRIPTOR;
            }

            @Override // oculus.internal.appsafety.IPlatformIntegrityAttestation
            public String getAttestationToken(byte[] bArr, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPlatformIntegrityAttestation.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAttestationToken(bArr, str);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPlatformIntegrityAttestation iPlatformIntegrityAttestation) {
            if (Proxy.sDefaultImpl == null && iPlatformIntegrityAttestation != null) {
                Proxy.sDefaultImpl = iPlatformIntegrityAttestation;
                return true;
            }
            return false;
        }

        public static IPlatformIntegrityAttestation getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
