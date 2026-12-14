package com.oculus.assistant.api;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public interface IOculusAssistantSubscriber extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.assistant.api.IOculusAssistantSubscriber";

    public static class Default implements IOculusAssistantSubscriber {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IOculusAssistantSubscriber {
        public static final int TRANSACTION_onActivated = 2;
        public static final int TRANSACTION_onDeactivated = 3;
        public static final int TRANSACTION_onMessage = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IOculusAssistantSubscriber.DESCRIPTOR);
                    if (i == 1) {
                        onMessage(parcel.readString(), (Bundle) C1Gc.A0n(parcel, Bundle.CREATOR));
                    } else if (i == 2) {
                        onActivated(parcel.readString(), parcel.readString());
                    } else if (i == 3) {
                        onDeactivated(parcel.readString(), parcel.readString());
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IOculusAssistantSubscriber.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IOculusAssistantSubscriber {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IOculusAssistantSubscriber.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public void onActivated(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusAssistantSubscriber.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public void onDeactivated(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusAssistantSubscriber.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public void onMessage(String str, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IOculusAssistantSubscriber.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1H(obtain, bundle, 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IOculusAssistantSubscriber.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IOculusAssistantSubscriber)) ? new Proxy(iBinder) : (IOculusAssistantSubscriber) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IOculusAssistantSubscriber.DESCRIPTOR);
        }
    }

    void onActivated(String str, String str2) throws RemoteException;

    void onDeactivated(String str, String str2) throws RemoteException;

    void onMessage(String str, Bundle bundle) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
