package oculus.internal.websafety;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.websafety.IWebSafetyResultCallback;

/* loaded from: classes.dex */
public interface IWebSafetyService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.websafety.IWebSafetyService";

    void verifyUri(String str, int[] iArr, IWebSafetyResultCallback iWebSafetyResultCallback) throws RemoteException;

    public static class Default implements IWebSafetyService {
        @Override // oculus.internal.websafety.IWebSafetyService
        public void verifyUri(String str, int[] iArr, IWebSafetyResultCallback iWebSafetyResultCallback) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IWebSafetyService {
        static final int TRANSACTION_verifyUri = 1;

        public Stub() {
            attachInterface(this, IWebSafetyService.DESCRIPTOR);
        }

        public static IWebSafetyService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IWebSafetyService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IWebSafetyService)) {
                return (IWebSafetyService) queryLocalInterface;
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
                    parcel2.writeString(IWebSafetyService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IWebSafetyService.DESCRIPTOR);
            verifyUri(parcel.readString(), parcel.createIntArray(), IWebSafetyResultCallback.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IWebSafetyService {
            public static IWebSafetyService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IWebSafetyService.DESCRIPTOR;
            }

            @Override // oculus.internal.websafety.IWebSafetyService
            public void verifyUri(String str, int[] iArr, IWebSafetyResultCallback iWebSafetyResultCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWebSafetyService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeIntArray(iArr);
                    obtain.writeStrongBinder(iWebSafetyResultCallback != null ? iWebSafetyResultCallback.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().verifyUri(str, iArr, iWebSafetyResultCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IWebSafetyService iWebSafetyService) {
            if (Proxy.sDefaultImpl == null && iWebSafetyService != null) {
                Proxy.sDefaultImpl = iWebSafetyService;
                return true;
            }
            return false;
        }

        public static IWebSafetyService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
