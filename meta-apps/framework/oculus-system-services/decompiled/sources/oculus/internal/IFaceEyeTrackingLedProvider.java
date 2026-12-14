package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IFaceEyeTrackingLedProvider extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IFaceEyeTrackingLedProvider";

    void setLedSettings(FaceEyeLedInfo[] faceEyeLedInfoArr) throws RemoteException;

    void startOverridingLedSettings() throws RemoteException;

    void stopOverridingLedSettings() throws RemoteException;

    public static class Default implements IFaceEyeTrackingLedProvider {
        @Override // oculus.internal.IFaceEyeTrackingLedProvider
        public void startOverridingLedSettings() throws RemoteException {
        }

        @Override // oculus.internal.IFaceEyeTrackingLedProvider
        public void stopOverridingLedSettings() throws RemoteException {
        }

        @Override // oculus.internal.IFaceEyeTrackingLedProvider
        public void setLedSettings(FaceEyeLedInfo[] faceEyeLedInfoArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IFaceEyeTrackingLedProvider {
        static final int TRANSACTION_setLedSettings = 3;
        static final int TRANSACTION_startOverridingLedSettings = 1;
        static final int TRANSACTION_stopOverridingLedSettings = 2;

        public Stub() {
            attachInterface(this, IFaceEyeTrackingLedProvider.DESCRIPTOR);
        }

        public static IFaceEyeTrackingLedProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IFaceEyeTrackingLedProvider.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IFaceEyeTrackingLedProvider)) {
                return (IFaceEyeTrackingLedProvider) queryLocalInterface;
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
                parcel.enforceInterface(IFaceEyeTrackingLedProvider.DESCRIPTOR);
                startOverridingLedSettings();
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IFaceEyeTrackingLedProvider.DESCRIPTOR);
                stopOverridingLedSettings();
                parcel2.writeNoException();
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IFaceEyeTrackingLedProvider.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IFaceEyeTrackingLedProvider.DESCRIPTOR);
            setLedSettings((FaceEyeLedInfo[]) parcel.createTypedArray(FaceEyeLedInfo.CREATOR));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IFaceEyeTrackingLedProvider {
            public static IFaceEyeTrackingLedProvider sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IFaceEyeTrackingLedProvider.DESCRIPTOR;
            }

            @Override // oculus.internal.IFaceEyeTrackingLedProvider
            public void startOverridingLedSettings() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingLedProvider.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startOverridingLedSettings();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IFaceEyeTrackingLedProvider
            public void stopOverridingLedSettings() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingLedProvider.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopOverridingLedSettings();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IFaceEyeTrackingLedProvider
            public void setLedSettings(FaceEyeLedInfo[] faceEyeLedInfoArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IFaceEyeTrackingLedProvider.DESCRIPTOR);
                    obtain.writeTypedArray(faceEyeLedInfoArr, 0);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLedSettings(faceEyeLedInfoArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IFaceEyeTrackingLedProvider iFaceEyeTrackingLedProvider) {
            if (Proxy.sDefaultImpl == null && iFaceEyeTrackingLedProvider != null) {
                Proxy.sDefaultImpl = iFaceEyeTrackingLedProvider;
                return true;
            }
            return false;
        }

        public static IFaceEyeTrackingLedProvider getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
