package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.travel.ITravelCallback;

/* loaded from: classes.dex */
public interface ITravelManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.ITravelManager";

    public static class Default implements ITravelManager {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.ITravelManager
        public void travel(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.ITravelManager
        public void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
        }

        @Override // com.oculus.presence.ITravelManager
        public void travelWithSkipLaunchChecks(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
        }
    }

    void travel(String str) throws RemoteException;

    void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException;

    void travelWithSkipLaunchChecks(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException;

    public static abstract class Stub extends Binder implements ITravelManager {
        static final int TRANSACTION_travel = 1;
        static final int TRANSACTION_travelV2 = 2;
        static final int TRANSACTION_travelWithSkipLaunchChecks = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ITravelManager.DESCRIPTOR);
        }

        public static ITravelManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ITravelManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ITravelManager)) {
                return (ITravelManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ITravelManager.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ITravelManager.DESCRIPTOR);
                travel(parcel.readString());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ITravelManager.DESCRIPTOR);
                travelV2(parcel.readString(), parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ITravelManager.DESCRIPTOR);
                travelWithSkipLaunchChecks(parcel.readString(), parcel.readInt() != 0, parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ITravelManager {
            public static ITravelManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ITravelManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.ITravelManager
            public void travel(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ITravelManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().travel(str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ITravelManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeStrongBinder(iTravelCallback != null ? iTravelCallback.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().travelV2(str, str2, str3, iTravelCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public void travelWithSkipLaunchChecks(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ITravelManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeStrongBinder(iTravelCallback != null ? iTravelCallback.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().travelWithSkipLaunchChecks(str, z, str2, str3, iTravelCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITravelManager iTravelManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iTravelManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iTravelManager;
            return true;
        }

        public static ITravelManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
