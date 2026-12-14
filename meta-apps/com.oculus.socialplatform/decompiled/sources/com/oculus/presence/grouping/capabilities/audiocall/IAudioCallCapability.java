package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.qplclient.Utils;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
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
            return Utils.MEMORY_PRESSURE_0;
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

    public static abstract class Stub extends Binder implements IAudioCallCapability {
        public static final int TRANSACTION_addMicStateListener = 3;
        public static final int TRANSACTION_endCall = 6;
        public static final int TRANSACTION_getCallButtonLabel = 12;
        public static final int TRANSACTION_getCallLaunchConfig = 13;
        public static final int TRANSACTION_getMicState = 1;
        public static final int TRANSACTION_getRemoteParticipantMicStates = 9;
        public static final int TRANSACTION_getVolume = 10;
        public static final int TRANSACTION_removeMicStateListener = 4;
        public static final int TRANSACTION_setExternalVoipSessionId = 5;
        public static final int TRANSACTION_setHomeProviderShell = 7;
        public static final int TRANSACTION_setMicState = 2;
        public static final int TRANSACTION_setVolume = 11;
        public static final int TRANSACTION_supportsRemoteParticipantMicStateInfo = 8;

        public static class Proxy implements IAudioCallCapability {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IAudioCallCapability.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void addMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeStrongInterface(iMicStateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void endCall() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 6);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public String getCallButtonLabel() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 12);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public CallLaunchConfig getCallLaunchConfig() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 13);
                    return (CallLaunchConfig) C1Gc.A0n(obtain2, CallLaunchConfig.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public int getMicState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public List<UserMicStatePair> getRemoteParticipantMicStates() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 9);
                    return obtain2.createTypedArrayList(UserMicStatePair.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public float getVolume() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 10);
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void removeMicStateListener(IMicStateListener iMicStateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeStrongInterface(iMicStateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setExternalVoipSessionId(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeStrongInterface(iHomeProviderShell);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setMicState(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeInt(i);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public void setVolume(float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeFloat(f);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public boolean supportsRemoteParticipantMicStateInfo() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    return C1Ge.A03(this.mRemote, obtain, obtain2, 8) != 0;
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
            int i3;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            i3 = getMicState();
                            parcel2.writeNoException();
                            parcel2.writeInt(i3);
                            return true;
                        case 2:
                            setMicState(parcel.readInt());
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            addMicStateListener(IMicStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            removeMicStateListener(IMicStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            setExternalVoipSessionId(parcel.readLong());
                            parcel2.writeNoException();
                            return true;
                        case 6:
                            endCall();
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            setHomeProviderShell(IHomeProviderShell.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            i3 = supportsRemoteParticipantMicStateInfo();
                            parcel2.writeNoException();
                            parcel2.writeInt(i3);
                            return true;
                        case 9:
                            List<UserMicStatePair> remoteParticipantMicStates = getRemoteParticipantMicStates();
                            parcel2.writeNoException();
                            parcel2.writeTypedList(remoteParticipantMicStates);
                            return true;
                        case 10:
                            float volume = getVolume();
                            parcel2.writeNoException();
                            parcel2.writeFloat(volume);
                            return true;
                        case 11:
                            setVolume(parcel.readFloat());
                            parcel2.writeNoException();
                            return true;
                        case 12:
                            String callButtonLabel = getCallButtonLabel();
                            parcel2.writeNoException();
                            parcel2.writeString(callButtonLabel);
                            return true;
                        case 13:
                            CallLaunchConfig callLaunchConfig = getCallLaunchConfig();
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, callLaunchConfig, 1);
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IAudioCallCapability.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IAudioCallCapability asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IAudioCallCapability.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IAudioCallCapability)) ? new Proxy(iBinder) : (IAudioCallCapability) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IAudioCallCapability.DESCRIPTOR);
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

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
