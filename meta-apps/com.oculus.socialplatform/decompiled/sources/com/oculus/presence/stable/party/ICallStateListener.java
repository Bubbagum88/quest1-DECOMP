package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.party.IParty;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public interface ICallStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.ICallStateListener";

    public static class Default implements ICallStateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.ICallStateListener
        public void onCallStateChange(IParty iParty) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ICallStateListener {
        public static final int TRANSACTION_onCallStateChange = 1;

        public static class Proxy implements ICallStateListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICallStateListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.ICallStateListener
            public void onCallStateChange(IParty iParty) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICallStateListener.DESCRIPTOR);
                    obtain.writeStrongInterface(iParty);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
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
                    parcel.enforceInterface(ICallStateListener.DESCRIPTOR);
                    if (i == 1) {
                        onCallStateChange(IParty.Stub.asInterface(parcel.readStrongBinder()));
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ICallStateListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static ICallStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICallStateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICallStateListener)) ? new Proxy(iBinder) : (ICallStateListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICallStateListener.DESCRIPTOR);
        }
    }

    void onCallStateChange(IParty iParty) throws RemoteException;
}
