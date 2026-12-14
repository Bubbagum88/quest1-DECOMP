package com.oculus.assistant.api;

import X.C0S9;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.assistant.api.IOculusAssistantSubscriber;

/* loaded from: classes2.dex */
public interface IOculusAssistantService extends IInterface {

    public abstract class Stub extends Binder implements IOculusAssistantService {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            IOculusAssistantSubscriber proxy;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantService");
                    if (i != 1) {
                        if (i == 2) {
                            A6c(parcel.readString(), parcel.readString());
                        } else if (i == 3) {
                            A56(parcel.readString(), (Bundle) C0S9.A0U(parcel, Bundle.CREATOR));
                        }
                        parcel2.writeNoException();
                        return true;
                    }
                    String readString = parcel.readString();
                    IBinder readStrongBinder = parcel.readStrongBinder();
                    if (readStrongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface queryLocalInterface = readStrongBinder.queryLocalInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                        proxy = (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusAssistantSubscriber)) ? new IOculusAssistantSubscriber.Stub.Proxy(readStrongBinder) : (IOculusAssistantSubscriber) queryLocalInterface;
                    }
                    String A6V = A6V(readString, proxy);
                    parcel2.writeNoException();
                    parcel2.writeString(A6V);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString("com.oculus.assistant.api.IOculusAssistantService");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public final class Proxy implements IOculusAssistantService {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public final void A56(String str, Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.A00.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public final String A6V(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                    obtain.writeString(str);
                    obtain.writeStrongInterface(iOculusAssistantSubscriber);
                    C0S9.A0t(this.A00, obtain, obtain2, 1);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public final void A6c(String str, String str2) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A0v(obtain, "com.oculus.assistant.api.IOculusAssistantService", str, str2);
                    C0S9.A0t(this.A00, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public Stub() {
            attachInterface(this, "com.oculus.assistant.api.IOculusAssistantService");
        }
    }

    void A56(String str, Bundle bundle);

    String A6V(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber);

    void A6c(String str, String str2);
}
