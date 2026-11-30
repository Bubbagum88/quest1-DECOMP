package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import java.util.List;

/* loaded from: classes.dex */
public interface IAudioCallCapability extends IInterface {
    void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException;

    void endCall() throws RemoteException;

    String getCallButtonLabel() throws RemoteException;

    CallLaunchConfig getCallLaunchConfig() throws RemoteException;

    int getMicState() throws RemoteException;

    List<UserMicStatePair> getRemoteParticipantMicStates() throws RemoteException;

    float getVolume() throws RemoteException;

    void removeMicStateListener(IMicStateListener iMicStateListener) throws RemoteException;

    void setExternalVoipSessionId(long j) throws RemoteException;

    void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException;

    void setMicState(int i) throws RemoteException;

    void setVolume(float f) throws RemoteException;

    boolean supportsRemoteParticipantMicStateInfo() throws RemoteException;

    public static abstract class Stub extends Binder implements IAudioCallCapability {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    int micState = getMicState();
                    parcel2.writeNoException();
                    parcel2.writeInt(micState);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    setMicState(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    addMicStateListener(IMicStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    removeMicStateListener(IMicStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    setExternalVoipSessionId(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    endCall();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    setHomeProviderShell(IHomeProviderShell.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    boolean zSupportsRemoteParticipantMicStateInfo = supportsRemoteParticipantMicStateInfo();
                    parcel2.writeNoException();
                    parcel2.writeInt(zSupportsRemoteParticipantMicStateInfo ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    List<UserMicStatePair> remoteParticipantMicStates = getRemoteParticipantMicStates();
                    parcel2.writeNoException();
                    parcel2.writeTypedList(remoteParticipantMicStates);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    float volume = getVolume();
                    parcel2.writeNoException();
                    parcel2.writeFloat(volume);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    setVolume(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    String callButtonLabel = getCallButtonLabel();
                    parcel2.writeNoException();
                    parcel2.writeString(callButtonLabel);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    CallLaunchConfig callLaunchConfig = getCallLaunchConfig();
                    parcel2.writeNoException();
                    if (callLaunchConfig != null) {
                        parcel2.writeInt(1);
                        callLaunchConfig.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements IAudioCallCapability {
            public static IAudioCallCapability sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final int getMicState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getMicState();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void setMicState(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setMicState(i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    parcelObtain.writeStrongBinder(iMicStateListener != null ? iMicStateListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addMicStateListener(iMicStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void removeMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    parcelObtain.writeStrongBinder(iMicStateListener != null ? iMicStateListener.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeMicStateListener(iMicStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void setExternalVoipSessionId(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setExternalVoipSessionId(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void endCall() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.endCall();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    parcelObtain.writeStrongBinder(iHomeProviderShell != null ? iHomeProviderShell.asBinder() : null);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setHomeProviderShell(iHomeProviderShell);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final boolean supportsRemoteParticipantMicStateInfo() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.supportsRemoteParticipantMicStateInfo();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final List<UserMicStatePair> getRemoteParticipantMicStates() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getRemoteParticipantMicStates();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createTypedArrayList(UserMicStatePair.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final float getVolume() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getVolume();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readFloat();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void setVolume(float f) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    parcelObtain.writeFloat(f);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setVolume(f);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final String getCallButtonLabel() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getCallButtonLabel();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final CallLaunchConfig getCallLaunchConfig() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability");
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getCallLaunchConfig();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? CallLaunchConfig.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
