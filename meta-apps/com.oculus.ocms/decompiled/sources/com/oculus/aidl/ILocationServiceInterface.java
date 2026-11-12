package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.ILocationCallback;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public interface ILocationServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.ILocationServiceInterface";

    public static class Default implements ILocationServiceInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public void getLocation(ILocationCallback iLocationCallback) throws RemoteException {
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public void getLocationByType(ILocationCallback iLocationCallback, int i) throws RemoteException {
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public void getLocationUsingIPOnly(ILocationCallback iLocationCallback) throws RemoteException {
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public void getLocationWithTimezoneUsingIPOnly(ILocationCallback iLocationCallback) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ILocationServiceInterface {
        public static final int TRANSACTION_getLocation = 1;
        public static final int TRANSACTION_getLocationByType = 4;
        public static final int TRANSACTION_getLocationUsingIPOnly = 2;
        public static final int TRANSACTION_getLocationWithTimezoneUsingIPOnly = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILocationServiceInterface.DESCRIPTOR);
                    if (i == 1) {
                        getLocation(ILocationCallback.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 2) {
                        getLocationUsingIPOnly(ILocationCallback.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 3) {
                        getLocationWithTimezoneUsingIPOnly(ILocationCallback.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 4) {
                        getLocationByType(ILocationCallback.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ILocationServiceInterface.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILocationServiceInterface {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ILocationServiceInterface.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.ILocationServiceInterface
            public void getLocation(ILocationCallback iLocationCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILocationServiceInterface.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iLocationCallback);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.ILocationServiceInterface
            public void getLocationByType(ILocationCallback iLocationCallback, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILocationServiceInterface.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iLocationCallback);
                    parcelObtain.writeInt(i);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.ILocationServiceInterface
            public void getLocationUsingIPOnly(ILocationCallback iLocationCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILocationServiceInterface.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iLocationCallback);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.ILocationServiceInterface
            public void getLocationWithTimezoneUsingIPOnly(ILocationCallback iLocationCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILocationServiceInterface.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iLocationCallback);
                    C04780kz.A19(this.mRemote, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static ILocationServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILocationServiceInterface.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ILocationServiceInterface)) ? new Proxy(iBinder) : (ILocationServiceInterface) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILocationServiceInterface.DESCRIPTOR);
        }
    }

    void getLocation(ILocationCallback iLocationCallback) throws RemoteException;

    void getLocationByType(ILocationCallback iLocationCallback, int i) throws RemoteException;

    void getLocationUsingIPOnly(ILocationCallback iLocationCallback) throws RemoteException;

    void getLocationWithTimezoneUsingIPOnly(ILocationCallback iLocationCallback) throws RemoteException;
}
