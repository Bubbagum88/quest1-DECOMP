package com.oculus.assistant.api;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IOculusAssistantSubscriber extends IInterface {
    void onActivated(String str, String str2) throws RemoteException;

    void onDeactivated(String str, String str2) throws RemoteException;

    void onMessage(String str, Bundle bundle) throws RemoteException;

    public static abstract class Stub extends Binder implements IOculusAssistantSubscriber {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.assistant.api.IOculusAssistantSubscriber");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.assistant.api.IOculusAssistantSubscriber");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                onMessage(parcel.readString(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                onActivated(parcel.readString(), parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                onDeactivated(parcel.readString(), parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IOculusAssistantSubscriber {
            public static IOculusAssistantSubscriber sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public final void onMessage(String str, Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    parcelObtain.writeString(str);
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.onMessage(str, bundle);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public final void onActivated(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.onActivated(str, str2);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
            public final void onDeactivated(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.onDeactivated(str, str2);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
