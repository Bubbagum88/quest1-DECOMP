package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IXrspStateObserver;
import oculus.internal.IXrspStreamingClient;
import oculus.internal.IXrspStreamingHost;

/* loaded from: classes.dex */
public interface IXrspBroker extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IXrspBroker";
    public static final int PAIRING_STATE_CONFIRM_PAIRING_CODE = 2;
    public static final int PAIRING_STATE_DISCONNECTED = 0;
    public static final int PAIRING_STATE_PAIRED = 3;
    public static final int PAIRING_STATE_SHOW_PAIRING_CODE = 1;
    public static final int REASON_CABLE_PLUGGED_IN = 1;
    public static final int REASON_CABLE_UNPLUGGED = 2;
    public static final int REASON_CLIENT_DISCONNECTED = 22;
    public static final int REASON_CLIENT_REQUESTED_START = 7;
    public static final int REASON_CLIENT_REQUESTED_STOP = 8;
    public static final int REASON_CLIENT_TERMINATED = 9;
    public static final int REASON_HANDSHAKE_FAILED = 5;
    public static final int REASON_HANDSHAKE_INITIATED = 3;
    public static final int REASON_HANDSHAKE_SUCCESSFUL = 4;
    public static final int REASON_HOST_DISCONNECTED = 6;
    public static final int REASON_HOST_REQUESTED_START = 23;
    public static final int REASON_HOST_REQUESTED_STOP = 24;
    public static final int REASON_HOST_TERMINATED = 25;
    public static final int REASON_OBSERVER_REGISTERED = 11;
    public static final int REASON_PAIRING_CODE_GENERATED = 21;
    public static final int REASON_PAIRING_COMPLETED = 19;
    public static final int REASON_PAIRING_ERROR_CLIENT_REJECTED = 16;
    public static final int REASON_PAIRING_ERROR_CONNECTION_FAILED = 26;
    public static final int REASON_PAIRING_ERROR_INCOMPATIBLE_GPU = 27;
    public static final int REASON_PAIRING_ERROR_INTERNAL = 13;
    public static final int REASON_PAIRING_ERROR_INVALID_CERT = 18;
    public static final int REASON_PAIRING_ERROR_INVALID_CODE = 14;
    public static final int REASON_PAIRING_ERROR_OUTDATED_GPU_DRIVER = 28;
    public static final int REASON_PAIRING_ERROR_SERVER_REJECTED = 15;
    public static final int REASON_PAIRING_ERROR_TIMED_OUT = 17;
    public static final int REASON_PAIRING_ERROR_UNKNOWN = 12;
    public static final int REASON_PAIRING_SERVER_CONFIRMED = 20;
    public static final int REASON_SERVICE_TERMINATED = 10;
    public static final int REASON_UNKNOWN = 0;
    public static final int STATE_CLIENT_CONNECTED = 7;
    public static final int STATE_CLIENT_CONNECTING = 6;
    public static final int STATE_DISCONNECTED = 2;
    public static final int STATE_HOST_CONNECTED = 4;
    public static final int STATE_HOST_CONNECTING = 3;
    public static final int STATE_STREAMING = 5;
    public static final int STATE_UNKNOWN = 0;
    public static final int STATE_UNPLUGGED = 1;

    void calculateRTT() throws RemoteException;

    void forgetCounterpart() throws RemoteException;

    String getConnectedHostName() throws RemoteException;

    String getCounterpart() throws RemoteException;

    int getHostNetworkAdapterType() throws RemoteException;

    String getPairedCertFingerprint() throws RemoteException;

    String getPairingCode() throws RemoteException;

    String getPairingName() throws RemoteException;

    int getPairingState() throws RemoteException;

    long getRTT() throws RemoteException;

    int getState() throws RemoteException;

    String getStreamingSecret() throws RemoteException;

    boolean registerStateObserver(IXrspStateObserver iXrspStateObserver) throws RemoteException;

    void setALEnabled(boolean z, String str, String str2) throws RemoteException;

    void setCounterpart(String str, String str2, boolean z) throws RemoteException;

    void setPairingResult(String str, String str2, boolean z) throws RemoteException;

    boolean startHostStreamingSession(IXrspStreamingHost iXrspStreamingHost) throws RemoteException;

    void startPairing(String str) throws RemoteException;

    boolean startStreamingSession(IXrspStreamingClient iXrspStreamingClient) throws RemoteException;

    void stopHostStreamingSession(IXrspStreamingHost iXrspStreamingHost) throws RemoteException;

    void stopStreamingSession(IXrspStreamingClient iXrspStreamingClient) throws RemoteException;

    void unregisterStateObserver(IXrspStateObserver iXrspStateObserver) throws RemoteException;

    public static class Default implements IXrspBroker {
        @Override // oculus.internal.IXrspBroker
        public boolean startStreamingSession(IXrspStreamingClient iXrspStreamingClient) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IXrspBroker
        public void stopStreamingSession(IXrspStreamingClient iXrspStreamingClient) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public boolean registerStateObserver(IXrspStateObserver iXrspStateObserver) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IXrspBroker
        public void unregisterStateObserver(IXrspStateObserver iXrspStateObserver) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public int getState() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IXrspBroker
        public int getPairingState() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IXrspBroker
        public String getConnectedHostName() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IXrspBroker
        public String getPairedCertFingerprint() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IXrspBroker
        public String getPairingCode() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IXrspBroker
        public String getPairingName() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IXrspBroker
        public String getStreamingSecret() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IXrspBroker
        public int getHostNetworkAdapterType() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IXrspBroker
        public void setCounterpart(String str, String str2, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public String getCounterpart() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IXrspBroker
        public void forgetCounterpart() throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public void setALEnabled(boolean z, String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public void startPairing(String str) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public void setPairingResult(String str, String str2, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public long getRTT() throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.IXrspBroker
        public boolean startHostStreamingSession(IXrspStreamingHost iXrspStreamingHost) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IXrspBroker
        public void stopHostStreamingSession(IXrspStreamingHost iXrspStreamingHost) throws RemoteException {
        }

        @Override // oculus.internal.IXrspBroker
        public void calculateRTT() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IXrspBroker {
        static final int TRANSACTION_calculateRTT = 22;
        static final int TRANSACTION_forgetCounterpart = 15;
        static final int TRANSACTION_getConnectedHostName = 7;
        static final int TRANSACTION_getCounterpart = 14;
        static final int TRANSACTION_getHostNetworkAdapterType = 12;
        static final int TRANSACTION_getPairedCertFingerprint = 8;
        static final int TRANSACTION_getPairingCode = 9;
        static final int TRANSACTION_getPairingName = 10;
        static final int TRANSACTION_getPairingState = 6;
        static final int TRANSACTION_getRTT = 19;
        static final int TRANSACTION_getState = 5;
        static final int TRANSACTION_getStreamingSecret = 11;
        static final int TRANSACTION_registerStateObserver = 3;
        static final int TRANSACTION_setALEnabled = 16;
        static final int TRANSACTION_setCounterpart = 13;
        static final int TRANSACTION_setPairingResult = 18;
        static final int TRANSACTION_startHostStreamingSession = 20;
        static final int TRANSACTION_startPairing = 17;
        static final int TRANSACTION_startStreamingSession = 1;
        static final int TRANSACTION_stopHostStreamingSession = 21;
        static final int TRANSACTION_stopStreamingSession = 2;
        static final int TRANSACTION_unregisterStateObserver = 4;

        public Stub() {
            attachInterface(this, IXrspBroker.DESCRIPTOR);
        }

        public static IXrspBroker asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IXrspBroker.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IXrspBroker)) {
                return (IXrspBroker) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IXrspBroker.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    boolean startStreamingSession = startStreamingSession(IXrspStreamingClient.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    parcel2.writeInt(startStreamingSession ? 1 : 0);
                    return true;
                case 2:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    stopStreamingSession(IXrspStreamingClient.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    boolean registerStateObserver = registerStateObserver(IXrspStateObserver.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    parcel2.writeInt(registerStateObserver ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    unregisterStateObserver(IXrspStateObserver.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    int state = getState();
                    parcel2.writeNoException();
                    parcel2.writeInt(state);
                    return true;
                case 6:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    int pairingState = getPairingState();
                    parcel2.writeNoException();
                    parcel2.writeInt(pairingState);
                    return true;
                case 7:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    String connectedHostName = getConnectedHostName();
                    parcel2.writeNoException();
                    parcel2.writeString(connectedHostName);
                    return true;
                case 8:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    String pairedCertFingerprint = getPairedCertFingerprint();
                    parcel2.writeNoException();
                    parcel2.writeString(pairedCertFingerprint);
                    return true;
                case 9:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    String pairingCode = getPairingCode();
                    parcel2.writeNoException();
                    parcel2.writeString(pairingCode);
                    return true;
                case 10:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    String pairingName = getPairingName();
                    parcel2.writeNoException();
                    parcel2.writeString(pairingName);
                    return true;
                case 11:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    String streamingSecret = getStreamingSecret();
                    parcel2.writeNoException();
                    parcel2.writeString(streamingSecret);
                    return true;
                case 12:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    int hostNetworkAdapterType = getHostNetworkAdapterType();
                    parcel2.writeNoException();
                    parcel2.writeInt(hostNetworkAdapterType);
                    return true;
                case 13:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    setCounterpart(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    return true;
                case 14:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    String counterpart = getCounterpart();
                    parcel2.writeNoException();
                    parcel2.writeString(counterpart);
                    return true;
                case 15:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    forgetCounterpart();
                    return true;
                case 16:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    setALEnabled(parcel.readInt() != 0, parcel.readString(), parcel.readString());
                    return true;
                case 17:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    startPairing(parcel.readString());
                    return true;
                case 18:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    setPairingResult(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    return true;
                case 19:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    long rtt = getRTT();
                    parcel2.writeNoException();
                    parcel2.writeLong(rtt);
                    return true;
                case 20:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    boolean startHostStreamingSession = startHostStreamingSession(IXrspStreamingHost.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    parcel2.writeInt(startHostStreamingSession ? 1 : 0);
                    return true;
                case 21:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    stopHostStreamingSession(IXrspStreamingHost.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 22:
                    parcel.enforceInterface(IXrspBroker.DESCRIPTOR);
                    calculateRTT();
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IXrspBroker {
            public static IXrspBroker sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IXrspBroker.DESCRIPTOR;
            }

            @Override // oculus.internal.IXrspBroker
            public boolean startStreamingSession(IXrspStreamingClient iXrspStreamingClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeStrongBinder(iXrspStreamingClient != null ? iXrspStreamingClient.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startStreamingSession(iXrspStreamingClient);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void stopStreamingSession(IXrspStreamingClient iXrspStreamingClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeStrongBinder(iXrspStreamingClient != null ? iXrspStreamingClient.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopStreamingSession(iXrspStreamingClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public boolean registerStateObserver(IXrspStateObserver iXrspStateObserver) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeStrongBinder(iXrspStateObserver != null ? iXrspStateObserver.asBinder() : null);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerStateObserver(iXrspStateObserver);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void unregisterStateObserver(IXrspStateObserver iXrspStateObserver) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeStrongBinder(iXrspStateObserver != null ? iXrspStateObserver.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterStateObserver(iXrspStateObserver);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public int getState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getState();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public int getPairingState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPairingState();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public String getConnectedHostName() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getConnectedHostName();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public String getPairedCertFingerprint() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPairedCertFingerprint();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public String getPairingCode() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPairingCode();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public String getPairingName() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPairingName();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public String getStreamingSecret() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getStreamingSecret();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public int getHostNetworkAdapterType() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getHostNetworkAdapterType();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void setCounterpart(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(13, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setCounterpart(str, str2, z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public String getCounterpart() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCounterpart();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void forgetCounterpart() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(15, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().forgetCounterpart();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void setALEnabled(boolean z, String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(16, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setALEnabled(z, str, str2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void startPairing(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(17, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startPairing(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void setPairingResult(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(18, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPairingResult(str, str2, z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public long getRTT() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(19, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRTT();
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public boolean startHostStreamingSession(IXrspStreamingHost iXrspStreamingHost) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeStrongBinder(iXrspStreamingHost != null ? iXrspStreamingHost.asBinder() : null);
                    if (!this.mRemote.transact(20, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startHostStreamingSession(iXrspStreamingHost);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void stopHostStreamingSession(IXrspStreamingHost iXrspStreamingHost) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    obtain.writeStrongBinder(iXrspStreamingHost != null ? iXrspStreamingHost.asBinder() : null);
                    if (!this.mRemote.transact(21, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopHostStreamingSession(iXrspStreamingHost);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspBroker
            public void calculateRTT() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspBroker.DESCRIPTOR);
                    if (!this.mRemote.transact(22, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().calculateRTT();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IXrspBroker iXrspBroker) {
            if (Proxy.sDefaultImpl == null && iXrspBroker != null) {
                Proxy.sDefaultImpl = iXrspBroker;
                return true;
            }
            return false;
        }

        public static IXrspBroker getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
