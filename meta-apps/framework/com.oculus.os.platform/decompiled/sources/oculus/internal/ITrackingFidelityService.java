package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITrackingFidelityService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ITrackingFidelityService";
    public static final int FEATURE_COUNT = 8;
    public static final int FEATURE_EYE = 5;
    public static final int FEATURE_FACE = 4;
    public static final int FEATURE_GFR = 0;
    public static final int FEATURE_HANDS = 2;
    public static final int FEATURE_HANDS_AND_CONTROLLERS = 7;
    public static final int FEATURE_IOBT = 6;
    public static final int FEATURE_ORTHOFIT = 3;
    public static final int FEATURE_SOCIAL_AVATARS = 1;
    public static final int FEATURE_START = 0;
    public static final int FIDELITY_LEVEL_COUNT = 6;
    public static final int FIDELITY_LEVEL_HIGH = 5;
    public static final int FIDELITY_LEVEL_LOW = 1;
    public static final int FIDELITY_LEVEL_MEDIUM = 3;
    public static final int FIDELITY_LEVEL_MEDIUM_HIGH = 4;
    public static final int FIDELITY_LEVEL_MEDIUM_LOW = 2;
    public static final int FIDELITY_LEVEL_OFF = 0;

    int getFeatureFidelity(int i) throws RemoteException;

    boolean requestFeaturesWithFidelities(FidelitySetting[] fidelitySettingArr) throws RemoteException;

    boolean setFeatureFidelity(int i, int i2) throws RemoteException;

    public static class Default implements ITrackingFidelityService {
        @Override // oculus.internal.ITrackingFidelityService
        public boolean setFeatureFidelity(int i, int i2) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingFidelityService
        public int getFeatureFidelity(int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.ITrackingFidelityService
        public boolean requestFeaturesWithFidelities(FidelitySetting[] fidelitySettingArr) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITrackingFidelityService {
        static final int TRANSACTION_getFeatureFidelity = 2;
        static final int TRANSACTION_requestFeaturesWithFidelities = 3;
        static final int TRANSACTION_setFeatureFidelity = 1;

        public Stub() {
            attachInterface(this, ITrackingFidelityService.DESCRIPTOR);
        }

        public static ITrackingFidelityService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITrackingFidelityService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITrackingFidelityService)) {
                return (ITrackingFidelityService) queryLocalInterface;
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
                parcel.enforceInterface(ITrackingFidelityService.DESCRIPTOR);
                boolean featureFidelity = setFeatureFidelity(parcel.readInt(), parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeInt(featureFidelity ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ITrackingFidelityService.DESCRIPTOR);
                int featureFidelity2 = getFeatureFidelity(parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeInt(featureFidelity2);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(ITrackingFidelityService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ITrackingFidelityService.DESCRIPTOR);
            boolean requestFeaturesWithFidelities = requestFeaturesWithFidelities((FidelitySetting[]) parcel.createTypedArray(FidelitySetting.CREATOR));
            parcel2.writeNoException();
            parcel2.writeInt(requestFeaturesWithFidelities ? 1 : 0);
            return true;
        }

        private static class Proxy implements ITrackingFidelityService {
            public static ITrackingFidelityService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITrackingFidelityService.DESCRIPTOR;
            }

            @Override // oculus.internal.ITrackingFidelityService
            public boolean setFeatureFidelity(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingFidelityService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setFeatureFidelity(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingFidelityService
            public int getFeatureFidelity(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingFidelityService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFeatureFidelity(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingFidelityService
            public boolean requestFeaturesWithFidelities(FidelitySetting[] fidelitySettingArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingFidelityService.DESCRIPTOR);
                    obtain.writeTypedArray(fidelitySettingArr, 0);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().requestFeaturesWithFidelities(fidelitySettingArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITrackingFidelityService iTrackingFidelityService) {
            if (Proxy.sDefaultImpl == null && iTrackingFidelityService != null) {
                Proxy.sDefaultImpl = iTrackingFidelityService;
                return true;
            }
            return false;
        }

        public static ITrackingFidelityService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
