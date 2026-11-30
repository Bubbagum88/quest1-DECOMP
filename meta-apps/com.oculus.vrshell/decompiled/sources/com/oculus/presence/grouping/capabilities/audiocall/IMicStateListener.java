package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface IMicStateListener extends IInterface {
    void onMicStateChanged(int i) throws RemoteException;

    void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException;

    void onVolumeChanged(float f) throws RemoteException;

    public static abstract class Stub extends Binder implements IMicStateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
        }

        public static IMicStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMicStateListener)) {
                return (IMicStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                onMicStateChanged(parcel.readInt());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                onRemoteParticipantMicStatesChanged(parcel.createTypedArrayList(UserMicStatePair.CREATOR));
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                onVolumeChanged(parcel.readFloat());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IMicStateListener {
            public static IMicStateListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public final void onMicStateChanged(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                    parcelObtain.writeInt(i);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onMicStateChanged(i);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public final void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                    parcelObtain.writeTypedList(list);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onRemoteParticipantMicStatesChanged(list);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public final void onVolumeChanged(float f) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener");
                    parcelObtain.writeFloat(f);
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onVolumeChanged(f);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
