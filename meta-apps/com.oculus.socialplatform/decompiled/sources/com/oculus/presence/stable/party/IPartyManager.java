package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.party.ICallStateListener;
import com.oculus.presence.stable.party.IParty;
import com.oculus.presence.stable.party.IPartyInviteListener;
import com.oculus.qplclient.Utils;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public interface IPartyManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IPartyManager";

    public static class Default implements IPartyManager {
        @Override // com.oculus.presence.stable.party.IPartyManager
        public void acceptIncomingCall(String str, String str2, String str3, boolean z) throws RemoteException {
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
            return Utils.MEMORY_PRESSURE_0;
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

    public static abstract class Stub extends Binder implements IPartyManager {
        public static final int TRANSACTION_acceptIncomingCall = 3;
        public static final int TRANSACTION_addUsersToCall = 5;
        public static final int TRANSACTION_endCall = 2;
        public static final int TRANSACTION_getCurrentParty = 14;
        public static final int TRANSACTION_getInternalDebugInfo = 16;
        public static final int TRANSACTION_getMicAvailabilityState = 17;
        public static final int TRANSACTION_getMicrophoneState = 7;
        public static final int TRANSACTION_getPartyIdFromPartyInvite = 15;
        public static final int TRANSACTION_getPlaybackVolume = 9;
        public static final int TRANSACTION_kickUser = 4;
        public static final int TRANSACTION_setExternalVoipConnection = 18;
        public static final int TRANSACTION_setMicrophoneState = 6;
        public static final int TRANSACTION_setPlaybackVolume = 8;
        public static final int TRANSACTION_startCall = 1;
        public static final int TRANSACTION_subscribeToCallStateChange = 10;
        public static final int TRANSACTION_subscribeToPartyInviteChange = 12;
        public static final int TRANSACTION_unsubscribeToCallStateChange = 11;
        public static final int TRANSACTION_unsubscribeToPartyInviteChange = 13;

        public static class Proxy implements IPartyManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPartyManager.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void acceptIncomingCall(String str, String str2, String str3, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, IPartyManager.DESCRIPTOR, str, str2);
                    obtain.writeString(str3);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void addUsersToCall(long[] jArr, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeLongArray(jArr);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void endCall() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public IParty getCurrentParty() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 14);
                    return IParty.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public String getInternalDebugInfo() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 16);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public String getMicAvailabilityState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 17);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public int getMicrophoneState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public String getPartyIdFromPartyInvite() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 15);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public float getPlaybackVolume() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 9);
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void kickUser(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void setExternalVoipConnection(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 18);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void setMicrophoneState(int i, String str, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(6, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void setPlaybackVolume(float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeFloat(f);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 8);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void startCall(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    obtain.writeInt(AnonymousClass001.A1O(z2 ? 1 : 0) ? 1 : 0);
                    obtain.writeInt(AnonymousClass001.A1O(z3 ? 1 : 0) ? 1 : 0);
                    obtain.writeStringArray(strArr);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass001.A1O(z4 ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void subscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeStrongInterface(iCallStateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 10);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void subscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeStrongInterface(iPartyInviteListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 12);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void unsubscribeToCallStateChange(ICallStateListener iCallStateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeStrongInterface(iCallStateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public void unsubscribeToPartyInviteChange(IPartyInviteListener iPartyInviteListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gf.A0U(obtain);
                    obtain.writeStrongInterface(iPartyInviteListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 13);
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
            String partyIdFromPartyInvite;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            startCall(AnonymousClass001.A1O(parcel.readInt()), AnonymousClass001.A1O(parcel.readInt()), AnonymousClass001.A1O(parcel.readInt()), parcel.createStringArray(), parcel.readString(), AnonymousClass001.A1O(parcel.readInt()));
                            parcel2.writeNoException();
                            return true;
                        case 2:
                            endCall();
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            acceptIncomingCall(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            kickUser(parcel.readLong());
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            addUsersToCall(parcel.createLongArray(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 6:
                            setMicrophoneState(parcel.readInt(), parcel.readString(), parcel.readInt() != 0);
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            int microphoneState = getMicrophoneState();
                            parcel2.writeNoException();
                            parcel2.writeInt(microphoneState);
                            return true;
                        case 8:
                            setPlaybackVolume(parcel.readFloat());
                            parcel2.writeNoException();
                            return true;
                        case 9:
                            float playbackVolume = getPlaybackVolume();
                            parcel2.writeNoException();
                            parcel2.writeFloat(playbackVolume);
                            return true;
                        case 10:
                            subscribeToCallStateChange(ICallStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 11:
                            unsubscribeToCallStateChange(ICallStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 12:
                            subscribeToPartyInviteChange(IPartyInviteListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 13:
                            unsubscribeToPartyInviteChange(IPartyInviteListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 14:
                            IParty currentParty = getCurrentParty();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(currentParty);
                            return true;
                        case 15:
                            partyIdFromPartyInvite = getPartyIdFromPartyInvite();
                            parcel2.writeNoException();
                            parcel2.writeString(partyIdFromPartyInvite);
                            return true;
                        case 16:
                            partyIdFromPartyInvite = getInternalDebugInfo();
                            parcel2.writeNoException();
                            parcel2.writeString(partyIdFromPartyInvite);
                            return true;
                        case 17:
                            partyIdFromPartyInvite = getMicAvailabilityState();
                            parcel2.writeNoException();
                            parcel2.writeString(partyIdFromPartyInvite);
                            return true;
                        case 18:
                            setExternalVoipConnection(parcel.readLong());
                            parcel2.writeNoException();
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IPartyManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IPartyManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPartyManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPartyManager)) ? new Proxy(iBinder) : (IPartyManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IPartyManager.DESCRIPTOR);
        }
    }

    void acceptIncomingCall(String str, String str2, String str3, boolean z) throws RemoteException;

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
}
