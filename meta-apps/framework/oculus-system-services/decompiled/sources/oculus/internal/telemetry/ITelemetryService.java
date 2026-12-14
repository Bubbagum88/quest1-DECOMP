package oculus.internal.telemetry;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.PersistableBundle;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITelemetryService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.telemetry.ITelemetryService";

    boolean isEventAllowed(String str, PersistableBundle persistableBundle, boolean z) throws RemoteException;

    void logExposure(String str, String str2, PersistableBundle persistableBundle, PersistableBundle persistableBundle2, boolean z) throws RemoteException;

    void reportEvents(PersistableBundle persistableBundle, boolean z) throws RemoteException;

    void setDestination(String str) throws RemoteException;

    void startSession(String str, String str2, int i) throws RemoteException;

    void stopSession(String str, int i) throws RemoteException;

    public static class Default implements ITelemetryService {
        @Override // oculus.internal.telemetry.ITelemetryService
        public void reportEvents(PersistableBundle persistableBundle, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.telemetry.ITelemetryService
        public void logExposure(String str, String str2, PersistableBundle persistableBundle, PersistableBundle persistableBundle2, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.telemetry.ITelemetryService
        public void startSession(String str, String str2, int i) throws RemoteException {
        }

        @Override // oculus.internal.telemetry.ITelemetryService
        public void stopSession(String str, int i) throws RemoteException {
        }

        @Override // oculus.internal.telemetry.ITelemetryService
        public void setDestination(String str) throws RemoteException {
        }

        @Override // oculus.internal.telemetry.ITelemetryService
        public boolean isEventAllowed(String str, PersistableBundle persistableBundle, boolean z) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITelemetryService {
        static final int TRANSACTION_isEventAllowed = 6;
        static final int TRANSACTION_logExposure = 2;
        static final int TRANSACTION_reportEvents = 1;
        static final int TRANSACTION_setDestination = 5;
        static final int TRANSACTION_startSession = 3;
        static final int TRANSACTION_stopSession = 4;

        public Stub() {
            attachInterface(this, ITelemetryService.DESCRIPTOR);
        }

        public static ITelemetryService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITelemetryService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITelemetryService)) {
                return (ITelemetryService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            PersistableBundle persistableBundle;
            PersistableBundle persistableBundle2;
            if (i == 1598968902) {
                parcel2.writeString(ITelemetryService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ITelemetryService.DESCRIPTOR);
                    reportEvents(parcel.readInt() != 0 ? (PersistableBundle) PersistableBundle.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    return true;
                case 2:
                    parcel.enforceInterface(ITelemetryService.DESCRIPTOR);
                    String readString = parcel.readString();
                    String readString2 = parcel.readString();
                    if (parcel.readInt() != 0) {
                        persistableBundle = (PersistableBundle) PersistableBundle.CREATOR.createFromParcel(parcel);
                    } else {
                        persistableBundle = null;
                    }
                    if (parcel.readInt() != 0) {
                        persistableBundle2 = (PersistableBundle) PersistableBundle.CREATOR.createFromParcel(parcel);
                    } else {
                        persistableBundle2 = null;
                    }
                    logExposure(readString, readString2, persistableBundle, persistableBundle2, parcel.readInt() != 0);
                    return true;
                case 3:
                    parcel.enforceInterface(ITelemetryService.DESCRIPTOR);
                    startSession(parcel.readString(), parcel.readString(), parcel.readInt());
                    return true;
                case 4:
                    parcel.enforceInterface(ITelemetryService.DESCRIPTOR);
                    stopSession(parcel.readString(), parcel.readInt());
                    return true;
                case 5:
                    parcel.enforceInterface(ITelemetryService.DESCRIPTOR);
                    setDestination(parcel.readString());
                    return true;
                case 6:
                    parcel.enforceInterface(ITelemetryService.DESCRIPTOR);
                    boolean isEventAllowed = isEventAllowed(parcel.readString(), parcel.readInt() != 0 ? (PersistableBundle) PersistableBundle.CREATOR.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(isEventAllowed ? 1 : 0);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ITelemetryService {
            public static ITelemetryService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITelemetryService.DESCRIPTOR;
            }

            @Override // oculus.internal.telemetry.ITelemetryService
            public void reportEvents(PersistableBundle persistableBundle, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryService.DESCRIPTOR);
                    if (persistableBundle != null) {
                        obtain.writeInt(1);
                        persistableBundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().reportEvents(persistableBundle, z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.telemetry.ITelemetryService
            public void logExposure(String str, String str2, PersistableBundle persistableBundle, PersistableBundle persistableBundle2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (persistableBundle != null) {
                        obtain.writeInt(1);
                        persistableBundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (persistableBundle2 != null) {
                        obtain.writeInt(1);
                        persistableBundle2.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().logExposure(str, str2, persistableBundle, persistableBundle2, z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.telemetry.ITelemetryService
            public void startSession(String str, String str2, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startSession(str, str2, i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.telemetry.ITelemetryService
            public void stopSession(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopSession(str, i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.telemetry.ITelemetryService
            public void setDestination(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(5, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDestination(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.telemetry.ITelemetryService
            public boolean isEventAllowed(String str, PersistableBundle persistableBundle, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetryService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (persistableBundle != null) {
                        obtain.writeInt(1);
                        persistableBundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isEventAllowed(str, persistableBundle, z);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITelemetryService iTelemetryService) {
            if (Proxy.sDefaultImpl == null && iTelemetryService != null) {
                Proxy.sDefaultImpl = iTelemetryService;
                return true;
            }
            return false;
        }

        public static ITelemetryService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
