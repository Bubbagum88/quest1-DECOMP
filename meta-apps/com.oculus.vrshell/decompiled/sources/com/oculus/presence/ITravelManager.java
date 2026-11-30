package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.travel.ITravelCallback;

/* loaded from: classes.dex */
public interface ITravelManager extends IInterface {
    void travel(String str) throws RemoteException;

    void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException;

    void travelWithSkipLaunchChecks(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException;

    public static abstract class Stub extends Binder implements ITravelManager {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.ITravelManager");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.ITravelManager");
                travel(parcel.readString());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.ITravelManager");
                travelV2(parcel.readString(), parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.presence.ITravelManager");
                travelWithSkipLaunchChecks(parcel.readString(), parcel.readInt() != 0, parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ITravelManager {
            public static ITravelManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.ITravelManager
            public final void travel(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.ITravelManager");
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.travel(str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public final void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.ITravelManager");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeStrongBinder(iTravelCallback != null ? iTravelCallback.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.travelV2(str, str2, str3, iTravelCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public final void travelWithSkipLaunchChecks(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.ITravelManager");
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeStrongBinder(iTravelCallback != null ? iTravelCallback.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.travelWithSkipLaunchChecks(str, z, str2, str3, iTravelCallback);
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
