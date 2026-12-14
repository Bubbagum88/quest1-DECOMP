package com.oculus.presence.cowatching.legacy;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.cowatching.legacy.ICowatchingEventListener;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public interface ICowatchingClientApi extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.cowatching.legacy.ICowatchingClientApi";

    public static class Default implements ICowatchingClientApi {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public long getCasterId() throws RemoteException {
            return 0L;
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public CowatchingData getCowatchingData() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public String getSessionId() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public boolean inSession() throws RemoteException {
            return false;
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public void joinSession() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public void leaveSession() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public void requestCasting() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public void resignCasting() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public void setCowatchingData(CowatchingData cowatchingData, String str) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
        public void setEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ICowatchingClientApi {
        public static final int TRANSACTION_getCasterId = 7;
        public static final int TRANSACTION_getCowatchingData = 2;
        public static final int TRANSACTION_getSessionId = 6;
        public static final int TRANSACTION_inSession = 8;
        public static final int TRANSACTION_joinSession = 9;
        public static final int TRANSACTION_leaveSession = 10;
        public static final int TRANSACTION_requestCasting = 4;
        public static final int TRANSACTION_resignCasting = 5;
        public static final int TRANSACTION_setCowatchingData = 1;
        public static final int TRANSACTION_setEventListener = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ICowatchingClientApi.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            setCowatchingData((CowatchingData) C1Gc.A0n(parcel, CowatchingData.CREATOR), parcel.readString());
                            break;
                        case 2:
                            CowatchingData cowatchingData = getCowatchingData();
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, cowatchingData, 1);
                            return true;
                        case 3:
                            setEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 4:
                            requestCasting();
                            break;
                        case 5:
                            resignCasting();
                            break;
                        case 6:
                            String sessionId = getSessionId();
                            parcel2.writeNoException();
                            parcel2.writeString(sessionId);
                            return true;
                        case 7:
                            long casterId = getCasterId();
                            parcel2.writeNoException();
                            parcel2.writeLong(casterId);
                            return true;
                        case 8:
                            boolean inSession = inSession();
                            parcel2.writeNoException();
                            parcel2.writeInt(inSession ? 1 : 0);
                            return true;
                        case 9:
                            joinSession();
                            break;
                        case 10:
                            leaveSession();
                            break;
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ICowatchingClientApi.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ICowatchingClientApi {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICowatchingClientApi.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public long getCasterId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public CowatchingData getCowatchingData() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                    return (CowatchingData) C1Gc.A0n(obtain2, CowatchingData.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public String getSessionId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 6);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public boolean inSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    this.mRemote.transact(8, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public void joinSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 9);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public void leaveSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 10);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public void requestCasting() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public void resignCasting() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public void setCowatchingData(CowatchingData cowatchingData, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    C1Gc.A1H(obtain, cowatchingData, 0);
                    obtain.writeString(str);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingClientApi
            public void setEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingClientApi.DESCRIPTOR);
                    obtain.writeStrongInterface(iCowatchingEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static ICowatchingClientApi asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICowatchingClientApi.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICowatchingClientApi)) ? new Proxy(iBinder) : (ICowatchingClientApi) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICowatchingClientApi.DESCRIPTOR);
        }
    }

    long getCasterId() throws RemoteException;

    CowatchingData getCowatchingData() throws RemoteException;

    String getSessionId() throws RemoteException;

    boolean inSession() throws RemoteException;

    void joinSession() throws RemoteException;

    void leaveSession() throws RemoteException;

    void requestCasting() throws RemoteException;

    void resignCasting() throws RemoteException;

    void setCowatchingData(CowatchingData cowatchingData, String str) throws RemoteException;

    void setEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
