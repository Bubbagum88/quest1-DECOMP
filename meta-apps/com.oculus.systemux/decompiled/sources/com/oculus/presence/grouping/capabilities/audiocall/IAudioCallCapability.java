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
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability";

    public static class Default implements IAudioCallCapability {
        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void endCall() throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public String getCallButtonLabel() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public CallLaunchConfig getCallLaunchConfig() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public int getMicState() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public List<UserMicStatePair> getRemoteParticipantMicStates() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public float getVolume() throws RemoteException {
            return 0.0f;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void removeMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void setExternalVoipSessionId(long j) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void setMicState(int i) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public void setVolume(float f) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public boolean supportsRemoteParticipantMicStateInfo() throws RemoteException {
            return false;
        }
    }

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
        static final int TRANSACTION_addMicStateListener = 3;
        static final int TRANSACTION_endCall = 6;
        static final int TRANSACTION_getCallButtonLabel = 12;
        static final int TRANSACTION_getCallLaunchConfig = 13;
        static final int TRANSACTION_getMicState = 1;
        static final int TRANSACTION_getRemoteParticipantMicStates = 9;
        static final int TRANSACTION_getVolume = 10;
        static final int TRANSACTION_removeMicStateListener = 4;
        static final int TRANSACTION_setExternalVoipSessionId = 5;
        static final int TRANSACTION_setHomeProviderShell = 7;
        static final int TRANSACTION_setMicState = 2;
        static final int TRANSACTION_setVolume = 11;
        static final int TRANSACTION_supportsRemoteParticipantMicStateInfo = 8;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IAudioCallCapability.DESCRIPTOR);
        }

        public static IAudioCallCapability asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IAudioCallCapability.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IAudioCallCapability)) {
                return (IAudioCallCapability) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IAudioCallCapability.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    int micState = getMicState();
                    parcel2.writeNoException();
                    parcel2.writeInt(micState);
                    return true;
                case 2:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    setMicState(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    addMicStateListener(IMicStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    removeMicStateListener(IMicStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    setExternalVoipSessionId(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    endCall();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    setHomeProviderShell(IHomeProviderShell.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    boolean zSupportsRemoteParticipantMicStateInfo = supportsRemoteParticipantMicStateInfo();
                    parcel2.writeNoException();
                    parcel2.writeInt(zSupportsRemoteParticipantMicStateInfo ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    List<UserMicStatePair> remoteParticipantMicStates = getRemoteParticipantMicStates();
                    parcel2.writeNoException();
                    parcel2.writeTypedList(remoteParticipantMicStates);
                    return true;
                case 10:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    float volume = getVolume();
                    parcel2.writeNoException();
                    parcel2.writeFloat(volume);
                    return true;
                case 11:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    setVolume(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    String callButtonLabel = getCallButtonLabel();
                    parcel2.writeNoException();
                    parcel2.writeString(callButtonLabel);
                    return true;
                case 13:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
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

        private static class Proxy implements IAudioCallCapability {
            public static IAudioCallCapability sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IAudioCallCapability.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public int getMicState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getMicState();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setMicState(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setMicState(i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iMicStateListener != null ? iMicStateListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addMicStateListener(iMicStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void removeMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iMicStateListener != null ? iMicStateListener.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeMicStateListener(iMicStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setExternalVoipSessionId(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setExternalVoipSessionId(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void endCall() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().endCall();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iHomeProviderShell != null ? iHomeProviderShell.asBinder() : null);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setHomeProviderShell(iHomeProviderShell);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public boolean supportsRemoteParticipantMicStateInfo() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().supportsRemoteParticipantMicStateInfo();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public List<UserMicStatePair> getRemoteParticipantMicStates() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRemoteParticipantMicStates();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createTypedArrayList(UserMicStatePair.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public float getVolume() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getVolume();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readFloat();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setVolume(float f) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    parcelObtain.writeFloat(f);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setVolume(f);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public String getCallButtonLabel() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCallButtonLabel();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public CallLaunchConfig getCallLaunchConfig() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCallLaunchConfig();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? CallLaunchConfig.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IAudioCallCapability iAudioCallCapability) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iAudioCallCapability == null) {
                return false;
            }
            Proxy.sDefaultImpl = iAudioCallCapability;
            return true;
        }

        public static IAudioCallCapability getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
