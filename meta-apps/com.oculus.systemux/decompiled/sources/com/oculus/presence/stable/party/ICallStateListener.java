package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICallStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.ICallStateListener";

    public static class Default implements ICallStateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.ICallStateListener
        public void onCallStateChange(PartyFields partyFields) throws RemoteException {
        }
    }

    void onCallStateChange(PartyFields partyFields) throws RemoteException;

    public static abstract class Stub extends Binder implements ICallStateListener {
        static final int TRANSACTION_onCallStateChange = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ICallStateListener.DESCRIPTOR);
        }

        public static ICallStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ICallStateListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICallStateListener)) {
                return (ICallStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ICallStateListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ICallStateListener.DESCRIPTOR);
                onCallStateChange(parcel.readInt() != 0 ? PartyFields.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ICallStateListener {
            public static ICallStateListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICallStateListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.ICallStateListener
            public void onCallStateChange(PartyFields partyFields) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICallStateListener.DESCRIPTOR);
                    if (partyFields != null) {
                        parcelObtain.writeInt(1);
                        partyFields.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onCallStateChange(partyFields);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICallStateListener iCallStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iCallStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCallStateListener;
            return true;
        }

        public static ICallStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
