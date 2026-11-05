package com.oculus.logging.sdk_logging;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C08520qb;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public interface SDKLoggingInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.logging.sdk_logging.SDKLoggingInterface";

    public static class Default implements SDKLoggingInterface {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
        public final void log(String str) throws RemoteException {
        }

        @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
        public final void reportEvent(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
        public final void reportLowLatencyEvent(String str, String str2) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements SDKLoggingInterface {
        public static final int TRANSACTION_log = 1;
        public static final int TRANSACTION_reportEvent = 2;
        public static final int TRANSACTION_reportLowLatencyEvent = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(SDKLoggingInterface.DESCRIPTOR);
                    if (i == 1) {
                        log(parcel.readString());
                    } else if (i == 2) {
                        reportEvent(parcel.readString(), parcel.readString());
                    } else if (i == 3) {
                        reportLowLatencyEvent(parcel.readString(), parcel.readString());
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(SDKLoggingInterface.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements SDKLoggingInterface {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
            public final void log(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(SDKLoggingInterface.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
            public final void reportEvent(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08530qc.A10(parcelObtain, SDKLoggingInterface.DESCRIPTOR, str, str2);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.logging.sdk_logging.SDKLoggingInterface
            public final void reportLowLatencyEvent(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08530qc.A10(parcelObtain, SDKLoggingInterface.DESCRIPTOR, str, str2);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static SDKLoggingInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(SDKLoggingInterface.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof SDKLoggingInterface)) ? new Proxy(iBinder) : (SDKLoggingInterface) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, SDKLoggingInterface.DESCRIPTOR);
        }
    }

    void log(String str) throws RemoteException;

    void reportEvent(String str, String str2) throws RemoteException;

    void reportLowLatencyEvent(String str, String str2) throws RemoteException;
}
