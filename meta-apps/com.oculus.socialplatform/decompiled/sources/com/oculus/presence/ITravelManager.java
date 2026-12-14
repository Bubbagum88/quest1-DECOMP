package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.travel.ITravelCallback;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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
    }

    public static abstract class Stub extends Binder implements ITravelManager {
        public static final int TRANSACTION_travel = 1;
        public static final int TRANSACTION_travelV2 = 2;

        public static class Proxy implements ITravelManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ITravelManager.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.ITravelManager
            public void travel(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelManager.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, ITravelManager.DESCRIPTOR, str, str2);
                    obtain.writeString(str3);
                    obtain.writeStrongInterface(iTravelCallback);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ITravelManager.DESCRIPTOR);
                    if (i == 1) {
                        travel(parcel.readString());
                        return true;
                    }
                    if (i == 2) {
                        travelV2(parcel.readString(), parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
                        parcel2.writeNoException();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ITravelManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static ITravelManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITravelManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ITravelManager)) ? new Proxy(iBinder) : (ITravelManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ITravelManager.DESCRIPTOR);
        }
    }

    void travel(String str) throws RemoteException;

    void travelV2(String str, String str2, String str3, ITravelCallback iTravelCallback) throws RemoteException;
}
