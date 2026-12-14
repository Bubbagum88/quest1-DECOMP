package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICameraSettingsProvider extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ICameraSettingsProvider";

    void setClientBinder(IBinder iBinder) throws RemoteException;

    void setExposureSettings(int i, ExposureInfo[] exposureInfoArr) throws RemoteException;

    void setFrameRateSettings(int[] iArr, FrameRateInfo[] frameRateInfoArr) throws RemoteException;

    void startOverridingExposureSettings(int i) throws RemoteException;

    void stopOverridingExposureSettings(int i) throws RemoteException;

    public static class Default implements ICameraSettingsProvider {
        @Override // oculus.internal.ICameraSettingsProvider
        public void startOverridingExposureSettings(int i) throws RemoteException {
        }

        @Override // oculus.internal.ICameraSettingsProvider
        public void stopOverridingExposureSettings(int i) throws RemoteException {
        }

        @Override // oculus.internal.ICameraSettingsProvider
        public void setExposureSettings(int i, ExposureInfo[] exposureInfoArr) throws RemoteException {
        }

        @Override // oculus.internal.ICameraSettingsProvider
        public void setFrameRateSettings(int[] iArr, FrameRateInfo[] frameRateInfoArr) throws RemoteException {
        }

        @Override // oculus.internal.ICameraSettingsProvider
        public void setClientBinder(IBinder iBinder) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICameraSettingsProvider {
        static final int TRANSACTION_setClientBinder = 5;
        static final int TRANSACTION_setExposureSettings = 3;
        static final int TRANSACTION_setFrameRateSettings = 4;
        static final int TRANSACTION_startOverridingExposureSettings = 1;
        static final int TRANSACTION_stopOverridingExposureSettings = 2;

        public Stub() {
            attachInterface(this, ICameraSettingsProvider.DESCRIPTOR);
        }

        public static ICameraSettingsProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICameraSettingsProvider.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICameraSettingsProvider)) {
                return (ICameraSettingsProvider) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(ICameraSettingsProvider.DESCRIPTOR);
                startOverridingExposureSettings(parcel.readInt());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICameraSettingsProvider.DESCRIPTOR);
                stopOverridingExposureSettings(parcel.readInt());
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICameraSettingsProvider.DESCRIPTOR);
                setExposureSettings(parcel.readInt(), (ExposureInfo[]) parcel.createTypedArray(ExposureInfo.CREATOR));
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ICameraSettingsProvider.DESCRIPTOR);
                setFrameRateSettings(parcel.createIntArray(), (FrameRateInfo[]) parcel.createTypedArray(FrameRateInfo.CREATOR));
                parcel2.writeNoException();
                return true;
            }
            if (i != 5) {
                if (i == 1598968902) {
                    parcel2.writeString(ICameraSettingsProvider.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICameraSettingsProvider.DESCRIPTOR);
            setClientBinder(parcel.readStrongBinder());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ICameraSettingsProvider {
            public static ICameraSettingsProvider sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICameraSettingsProvider.DESCRIPTOR;
            }

            @Override // oculus.internal.ICameraSettingsProvider
            public void startOverridingExposureSettings(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraSettingsProvider.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startOverridingExposureSettings(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICameraSettingsProvider
            public void stopOverridingExposureSettings(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraSettingsProvider.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopOverridingExposureSettings(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICameraSettingsProvider
            public void setExposureSettings(int i, ExposureInfo[] exposureInfoArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraSettingsProvider.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeTypedArray(exposureInfoArr, 0);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setExposureSettings(i, exposureInfoArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICameraSettingsProvider
            public void setFrameRateSettings(int[] iArr, FrameRateInfo[] frameRateInfoArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraSettingsProvider.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    obtain.writeTypedArray(frameRateInfoArr, 0);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setFrameRateSettings(iArr, frameRateInfoArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICameraSettingsProvider
            public void setClientBinder(IBinder iBinder) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICameraSettingsProvider.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setClientBinder(iBinder);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICameraSettingsProvider iCameraSettingsProvider) {
            if (Proxy.sDefaultImpl == null && iCameraSettingsProvider != null) {
                Proxy.sDefaultImpl = iCameraSettingsProvider;
                return true;
            }
            return false;
        }

        public static ICameraSettingsProvider getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
