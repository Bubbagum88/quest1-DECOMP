package oculus.internal.websafety;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.WebSafetyResult;

/* loaded from: classes.dex */
public interface IWebSafetyResultCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.websafety.IWebSafetyResultCallback";

    void onError() throws RemoteException;

    void onResult(WebSafetyResult webSafetyResult) throws RemoteException;

    public static class Default implements IWebSafetyResultCallback {
        @Override // oculus.internal.websafety.IWebSafetyResultCallback
        public void onResult(WebSafetyResult webSafetyResult) throws RemoteException {
        }

        @Override // oculus.internal.websafety.IWebSafetyResultCallback
        public void onError() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IWebSafetyResultCallback {
        static final int TRANSACTION_onError = 2;
        static final int TRANSACTION_onResult = 1;

        public Stub() {
            attachInterface(this, IWebSafetyResultCallback.DESCRIPTOR);
        }

        public static IWebSafetyResultCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IWebSafetyResultCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IWebSafetyResultCallback)) {
                return (IWebSafetyResultCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            WebSafetyResult webSafetyResult;
            if (i == 1) {
                parcel.enforceInterface(IWebSafetyResultCallback.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    webSafetyResult = WebSafetyResult.CREATOR.createFromParcel(parcel);
                } else {
                    webSafetyResult = null;
                }
                onResult(webSafetyResult);
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IWebSafetyResultCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IWebSafetyResultCallback.DESCRIPTOR);
            onError();
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IWebSafetyResultCallback {
            public static IWebSafetyResultCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IWebSafetyResultCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.websafety.IWebSafetyResultCallback
            public void onResult(WebSafetyResult webSafetyResult) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWebSafetyResultCallback.DESCRIPTOR);
                    if (webSafetyResult != null) {
                        obtain.writeInt(1);
                        webSafetyResult.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onResult(webSafetyResult);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.websafety.IWebSafetyResultCallback
            public void onError() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWebSafetyResultCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onError();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IWebSafetyResultCallback iWebSafetyResultCallback) {
            if (Proxy.sDefaultImpl == null && iWebSafetyResultCallback != null) {
                Proxy.sDefaultImpl = iWebSafetyResultCallback;
                return true;
            }
            return false;
        }

        public static IWebSafetyResultCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
