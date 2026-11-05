package com.oculus.aidl;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public interface OVRMediaServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.OVRMediaServiceInterface";

    public static class Default implements OVRMediaServiceInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public Bundle sendCommandToMediaService(Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public Bundle sendLivestreamingRawPCMData(Bundle bundle) throws RemoteException {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements OVRMediaServiceInterface {
        public static final int TRANSACTION_sendCommandToMediaService = 2;
        public static final int TRANSACTION_sendLivestreamingRawPCMData = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Bundle bundleSendLivestreamingRawPCMData;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(OVRMediaServiceInterface.DESCRIPTOR);
                    if (i == 1) {
                        bundleSendLivestreamingRawPCMData = sendLivestreamingRawPCMData((Bundle) C08520qb.A0h(parcel, Bundle.CREATOR));
                    } else if (i == 2) {
                        bundleSendLivestreamingRawPCMData = sendCommandToMediaService((Bundle) C08520qb.A0h(parcel, Bundle.CREATOR));
                    }
                    parcel2.writeNoException();
                    C08520qb.A11(parcel2, bundleSendLivestreamingRawPCMData, 1);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(OVRMediaServiceInterface.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements OVRMediaServiceInterface {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return OVRMediaServiceInterface.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.OVRMediaServiceInterface
            public Bundle sendCommandToMediaService(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(OVRMediaServiceInterface.DESCRIPTOR);
                    C08520qb.A11(parcelObtain, bundle, 0);
                    this.mRemote.transact(2, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) C08520qb.A0h(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRMediaServiceInterface
            public Bundle sendLivestreamingRawPCMData(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(OVRMediaServiceInterface.DESCRIPTOR);
                    C08520qb.A11(parcelObtain, bundle, 0);
                    this.mRemote.transact(1, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return (Bundle) C08520qb.A0h(parcelObtain2, Bundle.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static OVRMediaServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(OVRMediaServiceInterface.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof OVRMediaServiceInterface)) ? new Proxy(iBinder) : (OVRMediaServiceInterface) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, OVRMediaServiceInterface.DESCRIPTOR);
        }
    }

    Bundle sendCommandToMediaService(Bundle bundle) throws RemoteException;

    Bundle sendLivestreamingRawPCMData(Bundle bundle) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C08520qb.A0h(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C08520qb.A11(parcel, t, i);
        }
    }
}
