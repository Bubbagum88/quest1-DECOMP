package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IMicStateListener {
        public static final int TRANSACTION_onMicStateChanged = 1;
        public static final int TRANSACTION_onRemoteParticipantMicStatesChanged = 2;
        public static final int TRANSACTION_onVolumeChanged = 3;

        public static class Proxy implements IMicStateListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IMicStateListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onMicStateChanged(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    obtain.writeTypedList(list);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public void onVolumeChanged(float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    obtain.writeFloat(f);
                    C1Gc.A1E(this.mRemote, obtain, 3);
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
                    parcel.enforceInterface(IMicStateListener.DESCRIPTOR);
                    if (i == 1) {
                        onMicStateChanged(parcel.readInt());
                        return true;
                    }
                    if (i == 2) {
                        onRemoteParticipantMicStatesChanged(parcel.createTypedArrayList(UserMicStatePair.CREATOR));
                        return true;
                    }
                    if (i == 3) {
                        onVolumeChanged(parcel.readFloat());
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IMicStateListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IMicStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMicStateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMicStateListener)) ? new Proxy(iBinder) : (IMicStateListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMicStateListener.DESCRIPTOR);
        }
    }

    void onMicStateChanged(int i) throws RemoteException;

    void onRemoteParticipantMicStatesChanged(List<UserMicStatePair> list) throws RemoteException;

    void onVolumeChanged(float f) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
