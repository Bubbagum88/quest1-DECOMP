package com.oculus.assistant.api;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.assistant.api.IOculusAssistantSubscriber;

/* loaded from: classes.dex */
public interface IOculusAssistantService extends IInterface {
    void post(String str, Bundle bundle) throws RemoteException;

    String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) throws RemoteException;

    void unsubscribe(String str, String str2) throws RemoteException;

    public static abstract class Stub extends Binder implements IOculusAssistantService {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.assistant.api.IOculusAssistantService");
                return true;
            }
            IOculusAssistantSubscriber proxy = null;
            if (i != 1) {
                if (i == 2) {
                    parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantService");
                    unsubscribe(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 3) {
                    parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantService");
                    post(parcel.readString(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantService");
            String string = parcel.readString();
            IBinder strongBinder = parcel.readStrongBinder();
            if (strongBinder != null) {
                IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IOculusAssistantSubscriber)) {
                    proxy = (IOculusAssistantSubscriber) iInterfaceQueryLocalInterface;
                } else {
                    proxy = new IOculusAssistantSubscriber.Stub.Proxy(strongBinder);
                }
            }
            String strSubscribe = subscribe(string, proxy);
            parcel2.writeNoException();
            parcel2.writeString(strSubscribe);
            return true;
        }

        static class Proxy implements IOculusAssistantService {
            public static IOculusAssistantService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public final String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeStrongBinder(iOculusAssistantSubscriber != null ? iOculusAssistantSubscriber.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.subscribe(str, iOculusAssistantSubscriber);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public final void unsubscribe(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.unsubscribe(str, str2);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.assistant.api.IOculusAssistantService
            public final void post(String str, Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.assistant.api.IOculusAssistantService");
                    parcelObtain.writeString(str);
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.post(str, bundle);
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
