package com.oculus.assistant.api;

import X.AnonymousClass000;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.assistant.api.IOculusAssistantSubscriber;

/* loaded from: classes2.dex */
public interface IOculusAssistantService extends IInterface {

    public class Default implements IOculusAssistantService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantService
        public void post(String str, Bundle bundle) {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantService
        public String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) {
            return null;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantService
        public void unsubscribe(String str, String str2) {
        }
    }

    public abstract class Stub extends Binder implements IOculusAssistantService {
        public static final String DESCRIPTOR = "com.oculus.assistant.api.IOculusAssistantService";
        public static final int TRANSACTION_post = 3;
        public static final int TRANSACTION_subscribe = 1;
        public static final int TRANSACTION_unsubscribe = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1) {
                parcel.enforceInterface(DESCRIPTOR);
                String subscribe = subscribe(parcel.readString(), IOculusAssistantSubscriber.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeString(subscribe);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(DESCRIPTOR);
                unsubscribe(parcel.readString(), parcel.readString());
            } else {
                if (i != 3) {
                    if (i != 1598968902) {
                        return super.onTransact(i, parcel, parcel2, i2);
                    }
                    parcel2.writeString(DESCRIPTOR);
                    return true;
                }
                parcel.enforceInterface(DESCRIPTOR);
                post(parcel.readString(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
            }
            parcel2.writeNoException();
            return true;
        }

        public class Proxy implements IOculusAssistantService {
            public static IOculusAssistantService sDefaultImpl;
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return Stub.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public void post(String str, Bundle bundle) {
                IOculusAssistantService iOculusAssistantService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(Stub.DESCRIPTOR);
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(3, obtain, obtain2, 0) || (iOculusAssistantService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iOculusAssistantService.post(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) {
                String readString;
                IOculusAssistantService iOculusAssistantService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(Stub.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongBinder(iOculusAssistantSubscriber != null ? iOculusAssistantSubscriber.asBinder() : null);
                    if (this.mRemote.transact(1, obtain, obtain2, 0) || (iOculusAssistantService = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iOculusAssistantService.subscribe(str, iOculusAssistantSubscriber);
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public void unsubscribe(String str, String str2) {
                IOculusAssistantService iOculusAssistantService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(Stub.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (this.mRemote.transact(2, obtain, obtain2, 0) || (iOculusAssistantService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iOculusAssistantService.unsubscribe(str, str2);
                    }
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface(DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusAssistantService)) ? new Proxy(iBinder) : (IOculusAssistantService) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IOculusAssistantService iOculusAssistantService) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0G("setDefaultImpl() called twice");
            }
            if (iOculusAssistantService == null) {
                return false;
            }
            Proxy.sDefaultImpl = iOculusAssistantService;
            return true;
        }

        public Stub() {
            attachInterface(this, DESCRIPTOR);
        }

        public static IOculusAssistantService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }

    void post(String str, Bundle bundle);

    String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber);

    void unsubscribe(String str, String str2);
}
