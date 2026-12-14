package com.oculus.presence.realtimeinfra;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;

/* loaded from: classes2.dex */
public interface IRequestStreamService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.realtimeinfra.IRequestStreamService";

    public class Default implements IRequestStreamService {
        @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
        public final IStream A1d(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
        public final IStream A1e(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
            return null;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IRequestStreamService {
        public static final int TRANSACTION_createStream = 1;
        public static final int TRANSACTION_createStreamWithAuthInfo = 2;

        public class Proxy implements IRequestStreamService {
            public static IRequestStreamService sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public final IStream A1d(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
                IRequestStreamService iRequestStreamService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IRequestStreamService.DESCRIPTOR, str, str2);
                    obtain.writeByteArray(bArr);
                    obtain.writeStrongBinder(iStreamEventHandler != null ? iStreamEventHandler.asBinder() : null);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iRequestStreamService = sDefaultImpl) == null) ? IStream.Stub.asInterface(C02000zV.A0K(obtain2)) : iRequestStreamService.A1d(str, str2, bArr, iStreamEventHandler);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IRequestStreamService
            public final IStream A1e(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler) {
                IStream asInterface;
                IRequestStreamService iRequestStreamService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IRequestStreamService.DESCRIPTOR, str, str2);
                    obtain.writeByteArray(bArr);
                    obtain.writeStrongBinder(iStreamEventHandler != null ? iStreamEventHandler.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iRequestStreamService = sDefaultImpl) == null) {
                        asInterface = IStream.Stub.asInterface(C02000zV.A0K(obtain2));
                        if (obtain2.readInt() != 0) {
                            authInfo.A00(obtain2);
                        }
                    } else {
                        asInterface = iRequestStreamService.A1e(authInfo, str, str2, bArr, iStreamEventHandler);
                    }
                    return asInterface;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(IRequestStreamService.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                IStream A1d = A1d(C02000zV.A0p(parcel, IRequestStreamService.DESCRIPTOR), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeStrongBinder(A1d != null ? A1d.asBinder() : null);
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IRequestStreamService.DESCRIPTOR);
            AuthInfo authInfo = new AuthInfo();
            IStream A1e = A1e(authInfo, parcel.readString(), parcel.readString(), parcel.createByteArray(), IStreamEventHandler.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            parcel2.writeStrongBinder(A1e != null ? A1e.asBinder() : null);
            parcel2.writeInt(1);
            authInfo.writeToParcel(parcel2, 1);
            return true;
        }

        public static IRequestStreamService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRequestStreamService.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IRequestStreamService)) ? new Proxy(iBinder) : (IRequestStreamService) queryLocalInterface;
        }

        public static IRequestStreamService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IRequestStreamService iRequestStreamService) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iRequestStreamService == null) {
                return false;
            }
            Proxy.sDefaultImpl = iRequestStreamService;
            return true;
        }

        public Stub() {
            attachInterface(this, IRequestStreamService.DESCRIPTOR);
        }
    }

    IStream A1d(String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler);

    IStream A1e(AuthInfo authInfo, String str, String str2, byte[] bArr, IStreamEventHandler iStreamEventHandler);
}
