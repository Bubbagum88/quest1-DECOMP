package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface INotificationProxy extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.INotificationProxy";
    public static final int FIRMWARE_UPDATE_FAILED = 2;
    public static final int FIRMWARE_UPDATE_IN_PROGRESS = 0;
    public static final int FIRMWARE_UPDATE_STARTING = 3;
    public static final int FIRMWARE_UPDATE_SUCCEEDED = 1;

    void showControllerFirmwareUpdateProgress(int i, int i2) throws RemoteException;

    void showControllerFirmwareUpdateProgressWithDeviceType(int i, int i2, int i3) throws RemoteException;

    void showDebugToast(String str, String str2) throws RemoteException;

    void showDfsChannelNotification() throws RemoteException;

    void showOtaUpdateFailedFlavorMismatch(int i) throws RemoteException;

    void showOtaUpdateFailedLowBattery(int i) throws RemoteException;

    void showOtaUpdateFailedUnsupportedFirmwareVersion(int i) throws RemoteException;

    void showOtaUpdateFailedWifiNotConnected(int i) throws RemoteException;

    void showVrUiGazeTutorialNotification() throws RemoteException;

    public static class Default implements INotificationProxy {
        @Override // oculus.internal.INotificationProxy
        public void showControllerFirmwareUpdateProgress(int i, int i2) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showControllerFirmwareUpdateProgressWithDeviceType(int i, int i2, int i3) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showVrUiGazeTutorialNotification() throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showDebugToast(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showOtaUpdateFailedLowBattery(int i) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showOtaUpdateFailedUnsupportedFirmwareVersion(int i) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showOtaUpdateFailedWifiNotConnected(int i) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showOtaUpdateFailedFlavorMismatch(int i) throws RemoteException {
        }

        @Override // oculus.internal.INotificationProxy
        public void showDfsChannelNotification() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements INotificationProxy {
        static final int TRANSACTION_showControllerFirmwareUpdateProgress = 1;
        static final int TRANSACTION_showControllerFirmwareUpdateProgressWithDeviceType = 2;
        static final int TRANSACTION_showDebugToast = 4;
        static final int TRANSACTION_showDfsChannelNotification = 9;
        static final int TRANSACTION_showOtaUpdateFailedFlavorMismatch = 8;
        static final int TRANSACTION_showOtaUpdateFailedLowBattery = 5;
        static final int TRANSACTION_showOtaUpdateFailedUnsupportedFirmwareVersion = 6;
        static final int TRANSACTION_showOtaUpdateFailedWifiNotConnected = 7;
        static final int TRANSACTION_showVrUiGazeTutorialNotification = 3;

        public Stub() {
            attachInterface(this, INotificationProxy.DESCRIPTOR);
        }

        public static INotificationProxy asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(INotificationProxy.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof INotificationProxy)) {
                return (INotificationProxy) queryLocalInterface;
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
                parcel2.writeString(INotificationProxy.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showControllerFirmwareUpdateProgress(parcel.readInt(), parcel.readInt());
                    return true;
                case 2:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showControllerFirmwareUpdateProgressWithDeviceType(parcel.readInt(), parcel.readInt(), parcel.readInt());
                    return true;
                case 3:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showVrUiGazeTutorialNotification();
                    return true;
                case 4:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showDebugToast(parcel.readString(), parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showOtaUpdateFailedLowBattery(parcel.readInt());
                    return true;
                case 6:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showOtaUpdateFailedUnsupportedFirmwareVersion(parcel.readInt());
                    return true;
                case 7:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showOtaUpdateFailedWifiNotConnected(parcel.readInt());
                    return true;
                case 8:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showOtaUpdateFailedFlavorMismatch(parcel.readInt());
                    return true;
                case 9:
                    parcel.enforceInterface(INotificationProxy.DESCRIPTOR);
                    showDfsChannelNotification();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements INotificationProxy {
            public static INotificationProxy sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return INotificationProxy.DESCRIPTOR;
            }

            @Override // oculus.internal.INotificationProxy
            public void showControllerFirmwareUpdateProgress(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showControllerFirmwareUpdateProgress(i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showControllerFirmwareUpdateProgressWithDeviceType(int i, int i2, int i3) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(i3);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showControllerFirmwareUpdateProgressWithDeviceType(i, i2, i3);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showVrUiGazeTutorialNotification() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showVrUiGazeTutorialNotification();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showDebugToast(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showDebugToast(str, str2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showOtaUpdateFailedLowBattery(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(5, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showOtaUpdateFailedLowBattery(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showOtaUpdateFailedUnsupportedFirmwareVersion(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(6, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showOtaUpdateFailedUnsupportedFirmwareVersion(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showOtaUpdateFailedWifiNotConnected(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(7, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showOtaUpdateFailedWifiNotConnected(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showOtaUpdateFailedFlavorMismatch(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(8, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showOtaUpdateFailedFlavorMismatch(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.INotificationProxy
            public void showDfsChannelNotification() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProxy.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().showDfsChannelNotification();
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(INotificationProxy iNotificationProxy) {
            if (Proxy.sDefaultImpl == null && iNotificationProxy != null) {
                Proxy.sDefaultImpl = iNotificationProxy;
                return true;
            }
            return false;
        }

        public static INotificationProxy getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
