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
    IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException;

    IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException;

    public static abstract class Stub extends Binder implements IRequestStreamService {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.realtimeinfra.IRequestStreamService");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IRequestStreamService");
                IStream iStreamCreateStream = createStream(parcel.readString(), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeStrongBinder(iStreamCreateStream != null ? iStreamCreateStream.asBinder() : null);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IRequestStreamService");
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

        public static class Proxy implements IRequestStreamService {
            public static IRequestStreamService sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public final IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IRequestStreamService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeStrongBinder(iStreamEventHandler != null ? iStreamEventHandler.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.createStream(str, str2, bArr, iStreamEventHandler);
                    }
                    parcelObtain2.readException();
                    return IStream.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public final IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IRequestStreamService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeByteArray(bArr);
                    parcelObtain.writeStrongBinder(iStreamEventHandler != null ? iStreamEventHandler.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.createStreamWithAuthInfo(authInfo, str, str2, bArr, iStreamEventHandler);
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
    }
}
