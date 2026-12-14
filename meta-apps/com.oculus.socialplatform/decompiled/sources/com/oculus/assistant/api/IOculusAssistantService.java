package com.oculus.assistant.api;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public interface IOculusAssistantService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.assistant.api.IOculusAssistantService";

    public static class Default implements IOculusAssistantService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantService
        public void post(String str, Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantService
        public String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) throws RemoteException {
            return null;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantService
        public void unsubscribe(String str, String str2) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IOculusAssistantService {
        public static final int TRANSACTION_post = 3;
        public static final int TRANSACTION_subscribe = 1;
        public static final int TRANSACTION_unsubscribe = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IOculusAssistantService.DESCRIPTOR);
                    if (i == 1) {
                        String subscribe = subscribe(parcel.readString(), IOculusAssistantSubscriber.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        parcel2.writeString(subscribe);
                        return true;
                    }
                    if (i == 2) {
                        unsubscribe(parcel.readString(), parcel.readString());
                    } else if (i == 3) {
                        post(parcel.readString(), (Bundle) C1Gc.A0n(parcel, Bundle.CREATOR));
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IOculusAssistantService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IOculusAssistantService {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IOculusAssistantService.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public void post(String str, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusAssistantService.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1H(obtain, bundle, 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusAssistantService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongInterface(iOculusAssistantSubscriber);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public void unsubscribe(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusAssistantService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IOculusAssistantService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IOculusAssistantService.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusAssistantService)) ? new Proxy(iBinder) : (IOculusAssistantService) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IOculusAssistantService.DESCRIPTOR);
        }
    }

    void post(String str, Bundle bundle) throws RemoteException;

    String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) throws RemoteException;

    void unsubscribe(String str, String str2) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
