package com.oculus.presence.realtimeinfra;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IRequestStreamService {
        public static final int TRANSACTION_createStream = 1;
        public static final int TRANSACTION_createStreamWithAuthInfo = 2;

        public static class Proxy implements IRequestStreamService {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IRequestStreamService.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, IRequestStreamService.DESCRIPTOR, str, str2);
                    obtain.writeByteArray(bArr);
                    obtain.writeStrongInterface(iStreamEventHandler);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return IStream.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, IRequestStreamService.DESCRIPTOR, str, str2);
                    obtain.writeByteArray(bArr);
                    obtain.writeStrongInterface(iStreamEventHandler);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                    IStream asInterface = IStream.Stub.asInterface(obtain2.readStrongBinder());
                    if (obtain2.readInt() != 0) {
                        authInfo.readFromParcel(obtain2);
                    }
                    return asInterface;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IRequestStreamService.DESCRIPTOR);
                    if (i == 1) {
                        IStream createStream = createStream(parcel.readString(), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        parcel2.writeStrongInterface(createStream);
                        return true;
                    }
                    if (i == 2) {
                        AuthInfo authInfo = new AuthInfo();
                        IStream createStreamWithAuthInfo = createStreamWithAuthInfo(authInfo, parcel.readString(), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        parcel2.writeStrongInterface(createStreamWithAuthInfo);
                        C1Gc.A1H(parcel2, authInfo, 1);
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IRequestStreamService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IRequestStreamService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRequestStreamService.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IRequestStreamService)) ? new Proxy(iBinder) : (IRequestStreamService) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IRequestStreamService.DESCRIPTOR);
        }
    }

    IStream createStream(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException;

    IStream createStreamWithAuthInfo(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
