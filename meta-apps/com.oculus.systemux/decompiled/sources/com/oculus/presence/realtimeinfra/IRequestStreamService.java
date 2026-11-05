package com.oculus.presence.realtimeinfra;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;

/* loaded from: classes.dex */
public interface IRequestStreamService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.realtimeinfra.IRequestStreamService";

    public static class Default implements IRequestStreamService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
        public IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
        public IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
            return null;
        }
    }

    IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException;

    IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException;

    public static abstract class Stub extends Binder implements IRequestStreamService {
        static final int TRANSACTION_createStream = 1;
        static final int TRANSACTION_createStreamWithAuthInfo = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IRequestStreamService.DESCRIPTOR);
        }

        public static IRequestStreamService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IRequestStreamService.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IRequestStreamService)) {
                return (IRequestStreamService) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IRequestStreamService.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IRequestStreamService.DESCRIPTOR);
                IStream iStreamCreateStream = createStream(parcel.readString(), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeStrongBinder(iStreamCreateStream != null ? iStreamCreateStream.asBinder() : null);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IRequestStreamService.DESCRIPTOR);
                AuthInfo authInfo = new AuthInfo();
                IStream iStreamCreateStreamWithAuthInfo = createStreamWithAuthInfo(authInfo, parcel.readString(), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeStrongBinder(iStreamCreateStreamWithAuthInfo != null ? iStreamCreateStreamWithAuthInfo.asBinder() : null);
                parcel2.writeInt(1);
                authInfo.writeToParcel(parcel2, 1);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IRequestStreamService {
            public static IRequestStreamService sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IRequestStreamService.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRequestStreamService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeStrongBinder(iStreamEventHandler != null ? iStreamEventHandler.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createStream(str, str2, bArr, iStreamEventHandler);
                    }
                    parcelObtain2.readException();
                    return IStream.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRequestStreamService.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeStrongBinder(iStreamEventHandler != null ? iStreamEventHandler.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createStreamWithAuthInfo(authInfo, str, str2, bArr, iStreamEventHandler);
                    }
                    parcelObtain2.readException();
                    IStream iStreamAsInterface = IStream.Stub.asInterface(parcelObtain2.readStrongBinder());
                    if (parcelObtain2.readInt() != 0) {
                        authInfo.readFromParcel(parcelObtain2);
                    }
                    return iStreamAsInterface;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRequestStreamService iRequestStreamService) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iRequestStreamService == null) {
                return false;
            }
            Proxy.sDefaultImpl = iRequestStreamService;
            return true;
        }

        public static IRequestStreamService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
