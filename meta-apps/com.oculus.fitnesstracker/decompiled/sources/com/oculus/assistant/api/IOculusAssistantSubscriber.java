package com.oculus.assistant.api;

import X.AnonymousClass000;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IOculusAssistantSubscriber extends IInterface {

    public class Default implements IOculusAssistantSubscriber {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) {
        }
    }

    public abstract class Stub extends Binder implements IOculusAssistantSubscriber {
        public static final String DESCRIPTOR = "com.oculus.assistant.api.IOculusAssistantSubscriber";
        public static final int TRANSACTION_onActivated = 2;
        public static final int TRANSACTION_onDeactivated = 3;
        public static final int TRANSACTION_onMessage = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1) {
                parcel.enforceInterface(DESCRIPTOR);
                onMessage(parcel.readString(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
            } else if (i == 2) {
                parcel.enforceInterface(DESCRIPTOR);
                onActivated(parcel.readString(), parcel.readString());
            } else {
                if (i != 3) {
                    if (i != 1598968902) {
                        return super.onTransact(i, parcel, parcel2, i2);
                    }
                    parcel2.writeString(DESCRIPTOR);
                    return true;
                }
                parcel.enforceInterface(DESCRIPTOR);
                onDeactivated(parcel.readString(), parcel.readString());
            }
            parcel2.writeNoException();
            return true;
        }

        public class Proxy implements IOculusAssistantSubscriber {
            public static IOculusAssistantSubscriber sDefaultImpl;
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

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public void onActivated(String str, String str2) {
                IOculusAssistantSubscriber iOculusAssistantSubscriber;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(Stub.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (this.mRemote.transact(2, obtain, obtain2, 0) || (iOculusAssistantSubscriber = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iOculusAssistantSubscriber.onActivated(str, str2);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public void onDeactivated(String str, String str2) {
                IOculusAssistantSubscriber iOculusAssistantSubscriber;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(Stub.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (this.mRemote.transact(3, obtain, obtain2, 0) || (iOculusAssistantSubscriber = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iOculusAssistantSubscriber.onDeactivated(str, str2);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public void onMessage(String str, Bundle bundle) {
                IOculusAssistantSubscriber iOculusAssistantSubscriber;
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
                    if (this.mRemote.transact(1, obtain, obtain2, 0) || (iOculusAssistantSubscriber = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iOculusAssistantSubscriber.onMessage(str, bundle);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IOculusAssistantSubscriber asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusAssistantSubscriber)) ? new Proxy(iBinder) : (IOculusAssistantSubscriber) queryLocalInterface;
        }

        public static boolean setDefaultImpl(IOculusAssistantSubscriber iOculusAssistantSubscriber) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0G("setDefaultImpl() called twice");
            }
            if (iOculusAssistantSubscriber == null) {
                return false;
            }
            Proxy.sDefaultImpl = iOculusAssistantSubscriber;
            return true;
        }

        public Stub() {
            attachInterface(this, DESCRIPTOR);
        }

        public static IOculusAssistantSubscriber getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }

    void onActivated(String str, String str2);

    void onDeactivated(String str, String str2);

    void onMessage(String str, Bundle bundle);
}
