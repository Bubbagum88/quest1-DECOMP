package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.party.ICallStateListener;
import com.oculus.presence.stable.party.IParty;
import com.oculus.presence.stable.party.IPartyInviteListener;

/* loaded from: classes.dex */
public interface IPartyManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IPartyManager";

    public static class Default implements IPartyManager {
        @Override // com.oculus.presence.stable.party.IPartyManager
        public void acceptIncomingCall(String str, String str2, String str3, String str4) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void addUsersToCall(long[] jArr, String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void endCall() throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public IParty getCurrentParty() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public String getInternalDebugInfo() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public String getMicAvailabilityState() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public int getMicrophoneState() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public String getPartyIdFromPartyInvite() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public float getPlaybackVolume() throws RemoteException {
            return 0.0f;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void kickUser(long j) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void setExternalVoipConnection(long j) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void setMicrophoneState(int i, String str, boolean z) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void setPlaybackVolume(float f) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void startCall(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void subscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void subscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void unsubscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public void unsubscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
        }
    }

    void acceptIncomingCall(String str, String str2, String str3, String str4) throws RemoteException;

    void addUsersToCall(long[] jArr, String str) throws RemoteException;

    void endCall() throws RemoteException;

    IParty getCurrentParty() throws RemoteException;

    String getInternalDebugInfo() throws RemoteException;

    String getMicAvailabilityState() throws RemoteException;

    int getMicrophoneState() throws RemoteException;

    String getPartyIdFromPartyInvite() throws RemoteException;

    float getPlaybackVolume() throws RemoteException;

    void kickUser(long j) throws RemoteException;

    void setExternalVoipConnection(long j) throws RemoteException;

    void setMicrophoneState(int i, String str, boolean z) throws RemoteException;

    void setPlaybackVolume(float f) throws RemoteException;

    void startCall(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) throws RemoteException;

    void subscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException;

    void subscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException;

    void unsubscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException;

    void unsubscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IPartyManager {
        static final int TRANSACTION_acceptIncomingCall = 3;
        static final int TRANSACTION_addUsersToCall = 5;
        static final int TRANSACTION_endCall = 2;
        static final int TRANSACTION_getCurrentParty = 14;
        static final int TRANSACTION_getInternalDebugInfo = 16;
        static final int TRANSACTION_getMicAvailabilityState = 17;
        static final int TRANSACTION_getMicrophoneState = 7;
        static final int TRANSACTION_getPartyIdFromPartyInvite = 15;
        static final int TRANSACTION_getPlaybackVolume = 9;
        static final int TRANSACTION_kickUser = 4;
        static final int TRANSACTION_setExternalVoipConnection = 18;
        static final int TRANSACTION_setMicrophoneState = 6;
        static final int TRANSACTION_setPlaybackVolume = 8;
        static final int TRANSACTION_startCall = 1;
        static final int TRANSACTION_subscribeToCallStateChange = 10;
        static final int TRANSACTION_subscribeToPartyInviteChange = 12;
        static final int TRANSACTION_unsubscribeToCallStateChange = 11;
        static final int TRANSACTION_unsubscribeToPartyInviteChange = 13;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IPartyManager.DESCRIPTOR);
        }

        public static IPartyManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IPartyManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPartyManager)) {
                return (IPartyManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IPartyManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    startCall(parcel.readInt() != 0, parcel.readInt() != 0, parcel.readInt() != 0, parcel.createStringArray(), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    endCall();
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    acceptIncomingCall(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    kickUser(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    addUsersToCall(parcel.createLongArray(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    setMicrophoneState(parcel.readInt(), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    int microphoneState = getMicrophoneState();
                    parcel2.writeNoException();
                    parcel2.writeInt(microphoneState);
                    return true;
                case 8:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    setPlaybackVolume(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    float playbackVolume = getPlaybackVolume();
                    parcel2.writeNoException();
                    parcel2.writeFloat(playbackVolume);
                    return true;
                case 10:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    subscribeToCallStateChange(ICallStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    unsubscribeToCallStateChange(ICallStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    subscribeToPartyInviteChange(IPartyInviteListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 13:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    unsubscribeToPartyInviteChange(IPartyInviteListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    IParty currentParty = getCurrentParty();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(currentParty != null ? currentParty.asBinder() : null);
                    return true;
                case 15:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    String partyIdFromPartyInvite = getPartyIdFromPartyInvite();
                    parcel2.writeNoException();
                    parcel2.writeString(partyIdFromPartyInvite);
                    return true;
                case 16:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    String internalDebugInfo = getInternalDebugInfo();
                    parcel2.writeNoException();
                    parcel2.writeString(internalDebugInfo);
                    return true;
                case 17:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    String micAvailabilityState = getMicAvailabilityState();
                    parcel2.writeNoException();
                    parcel2.writeString(micAvailabilityState);
                    return true;
                case 18:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    setExternalVoipConnection(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IPartyManager {
            public static IPartyManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPartyManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void startCall(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) throws Throwable {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeInt(z2 ? 1 : 0);
                    parcelObtain.writeInt(z3 ? 1 : 0);
                    parcelObtain.writeStringArray(strArr);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z4 ? 1 : 0);
                    try {
                        if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                            Stub.getDefaultImpl().startCall(z, z2, z3, strArr, str, z4);
                            parcelObtain2.recycle();
                            parcelObtain.recycle();
                        } else {
                            parcelObtain2.readException();
                            parcelObtain2.recycle();
                            parcelObtain.recycle();
                        }
                    } catch (Throwable th) {
                        th = th;
                        parcelObtain2.recycle();
                        parcelObtain.recycle();
                        throw th;
                    }
                } catch (Throwable th2) {
                    th = th2;
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void endCall() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().endCall();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void acceptIncomingCall(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeString(str4);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().acceptIncomingCall(str, str2, str3, str4);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void kickUser(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().kickUser(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void addUsersToCall(long[] jArr, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeLongArray(jArr);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addUsersToCall(jArr, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void setMicrophoneState(int i, String str, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setMicrophoneState(i, str, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public int getMicrophoneState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getMicrophoneState();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void setPlaybackVolume(float f) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeFloat(f);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPlaybackVolume(f);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public float getPlaybackVolume() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPlaybackVolume();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readFloat();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void subscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCallStateListener != null ? iCallStateListener.asBinder() : null);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeToCallStateChange(iCallStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void unsubscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCallStateListener != null ? iCallStateListener.asBinder() : null);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unsubscribeToCallStateChange(iCallStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void subscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iPartyInviteListener != null ? iPartyInviteListener.asBinder() : null);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeToPartyInviteChange(iPartyInviteListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void unsubscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iPartyInviteListener != null ? iPartyInviteListener.asBinder() : null);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unsubscribeToPartyInviteChange(iPartyInviteListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public IParty getCurrentParty() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(14, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentParty();
                    }
                    parcelObtain2.readException();
                    return IParty.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public String getPartyIdFromPartyInvite() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(15, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPartyIdFromPartyInvite();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public String getInternalDebugInfo() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(16, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getInternalDebugInfo();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public String getMicAvailabilityState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    if (!this.mRemote.transact(17, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getMicAvailabilityState();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void setExternalVoipConnection(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyManager.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(18, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setExternalVoipConnection(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPartyManager iPartyManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iPartyManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPartyManager;
            return true;
        }

        public static IPartyManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
