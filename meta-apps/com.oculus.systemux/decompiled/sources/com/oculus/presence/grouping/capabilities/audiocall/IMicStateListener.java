package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface IMicStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener";

    public static class Default implements IMicStateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public void onMicStateChanged(int i) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public void onVolumeChanged(float f) throws RemoteException {
        }
    }

    void onMicStateChanged(int i) throws RemoteException;

    void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException;

    void onVolumeChanged(float f) throws RemoteException;

    public static abstract class Stub extends Binder implements IMicStateListener {
        static final int TRANSACTION_onMicStateChanged = 1;
        static final int TRANSACTION_onRemoteParticipantMicStatesChanged = 2;
        static final int TRANSACTION_onVolumeChanged = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IMicStateListener.DESCRIPTOR);
        }

        public static IMicStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMicStateListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMicStateListener)) {
                return (IMicStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IMicStateListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IMicStateListener.DESCRIPTOR);
                onMicStateChanged(parcel.readInt());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IMicStateListener.DESCRIPTOR);
                onRemoteParticipantMicStatesChanged(parcel.createTypedArrayList(UserMicStatePair.CREATOR));
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IMicStateListener.DESCRIPTOR);
                onVolumeChanged(parcel.readFloat());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IMicStateListener {
            public static IMicStateListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IMicStateListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onMicStateChanged(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onMicStateChanged(i);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    parcelObtain.writeTypedList(list);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onRemoteParticipantMicStatesChanged(list);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onVolumeChanged(float f) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    parcelObtain.writeFloat(f);
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onVolumeChanged(f);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IMicStateListener iMicStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iMicStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iMicStateListener;
            return true;
        }

        public static IMicStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
