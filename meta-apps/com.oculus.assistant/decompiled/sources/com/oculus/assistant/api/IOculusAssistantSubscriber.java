package com.oculus.assistant.api;

import X.C0S9;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IOculusAssistantSubscriber extends IInterface {

    public abstract class Stub extends Binder implements IOculusAssistantSubscriber {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    if (i == 1) {
                        A4b(parcel.readString(), (Bundle) C0S9.A0U(parcel, Bundle.CREATOR));
                    } else if (i == 2) {
                        A44(parcel.readString(), parcel.readString());
                    } else if (i == 3) {
                        A4M(parcel.readString(), parcel.readString());
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public final class Proxy implements IOculusAssistantSubscriber {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public final void A44(String str, String str2) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A0v(obtain, "com.oculus.assistant.api.IOculusAssistantSubscriber", str, str2);
                    C0S9.A0t(this.A00, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public final void A4M(String str, String str2) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C0S9.A0v(obtain, "com.oculus.assistant.api.IOculusAssistantSubscriber", str, str2);
                    C0S9.A0t(this.A00, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public final void A4b(String str, Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    obtain.writeString(str);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    this.A00.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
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
            attachInterface(this, "com.oculus.assistant.api.IOculusAssistantSubscriber");
        }
    }

    void A44(String str, String str2);

    void A4M(String str, String str2);

    void A4b(String str, Bundle bundle);
}
