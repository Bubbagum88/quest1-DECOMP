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
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.IPartyManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    startCall(parcel.readInt() != 0, parcel.readInt() != 0, parcel.readInt() != 0, parcel.createStringArray(), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    endCall();
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    acceptIncomingCall(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    kickUser(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    addUsersToCall(parcel.createLongArray(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    setMicrophoneState(parcel.readInt(), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    int microphoneState = getMicrophoneState();
                    parcel2.writeNoException();
                    parcel2.writeInt(microphoneState);
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    setPlaybackVolume(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    float playbackVolume = getPlaybackVolume();
                    parcel2.writeNoException();
                    parcel2.writeFloat(playbackVolume);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    subscribeToCallStateChange(ICallStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    unsubscribeToCallStateChange(ICallStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    subscribeToPartyInviteChange(IPartyInviteListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    unsubscribeToPartyInviteChange(IPartyInviteListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    IParty currentParty = getCurrentParty();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(currentParty != null ? currentParty.asBinder() : null);
                    return true;
                case 15:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    String partyIdFromPartyInvite = getPartyIdFromPartyInvite();
                    parcel2.writeNoException();
                    parcel2.writeString(partyIdFromPartyInvite);
                    return true;
                case 16:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    String internalDebugInfo = getInternalDebugInfo();
                    parcel2.writeNoException();
                    parcel2.writeString(internalDebugInfo);
                    return true;
                case 17:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    String micAvailabilityState = getMicAvailabilityState();
                    parcel2.writeNoException();
                    parcel2.writeString(micAvailabilityState);
                    return true;
                case 18:
                    parcel.enforceInterface("com.oculus.presence.stable.party.IPartyManager");
                    setExternalVoipConnection(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements IPartyManager {
            public static IPartyManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void startCall(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) throws Throwable {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeInt(z2 ? 1 : 0);
                    parcelObtain.writeInt(z3 ? 1 : 0);
                    parcelObtain.writeStringArray(strArr);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z4 ? 1 : 0);
                } catch (Throwable th) {
                    th = th;
                }
                try {
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.startCall(z, z2, z3, strArr, str, z4);
                    } else {
                        parcelObtain2.readException();
                    }
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                } catch (Throwable th2) {
                    th = th2;
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                    throw th;
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void endCall() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.endCall();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void acceptIncomingCall(String str, String str2, String str3, String str4) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeString(str3);
                    parcelObtain.writeString(str4);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.acceptIncomingCall(str, str2, str3, str4);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void kickUser(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.kickUser(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void addUsersToCall(long[] jArr, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeLongArray(jArr);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addUsersToCall(jArr, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void setMicrophoneState(int i, String str, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setMicrophoneState(i, str, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final int getMicrophoneState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getMicrophoneState();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void setPlaybackVolume(float f) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeFloat(f);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setPlaybackVolume(f);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final float getPlaybackVolume() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getPlaybackVolume();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readFloat();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void subscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeStrongBinder(iCallStateListener != null ? iCallStateListener.asBinder() : null);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.subscribeToCallStateChange(iCallStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void unsubscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeStrongBinder(iCallStateListener != null ? iCallStateListener.asBinder() : null);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.unsubscribeToCallStateChange(iCallStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void subscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeStrongBinder(iPartyInviteListener != null ? iPartyInviteListener.asBinder() : null);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.subscribeToPartyInviteChange(iPartyInviteListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void unsubscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeStrongBinder(iPartyInviteListener != null ? iPartyInviteListener.asBinder() : null);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.unsubscribeToPartyInviteChange(iPartyInviteListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final IParty getCurrentParty() throws RemoteException {
                IParty proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(14, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getCurrentParty();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.stable.party.IParty");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IParty)) {
                            proxy = (IParty) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IParty.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final String getPartyIdFromPartyInvite() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(15, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getPartyIdFromPartyInvite();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final String getInternalDebugInfo() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(16, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getInternalDebugInfo();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final String getMicAvailabilityState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    if (!this.mRemote.transact(17, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getMicAvailabilityState();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void setExternalVoipConnection(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyManager");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(18, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setExternalVoipConnection(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
