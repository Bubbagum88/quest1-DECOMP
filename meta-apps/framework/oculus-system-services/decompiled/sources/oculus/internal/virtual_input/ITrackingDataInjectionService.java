package oculus.internal.virtual_input;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITrackingDataInjectionService extends IInterface {
    public static final int BUTTON_AX = 5;
    public static final int BUTTON_BACK = 2;
    public static final int BUTTON_BY = 6;
    public static final int BUTTON_COUNT = 8;
    public static final int BUTTON_GRIP = 4;
    public static final int BUTTON_HOME = 1;
    public static final int BUTTON_THUMBREST = 7;
    public static final int BUTTON_THUMBSTICK = 3;
    public static final int BUTTON_TRIGGER = 0;
    public static final String DESCRIPTOR = "oculus.internal.virtual_input.ITrackingDataInjectionService";
    public static final int IMU_FROM_CENTER_EYE_TRANSLATION = 3;
    public static final int RECENTERED_FROM_WORLD_TRANSLATION = 2;
    public static final int STATE_PRESSED = 3;
    public static final int STATE_PROXED = 1;
    public static final int STATE_RELEASED = 0;
    public static final int STATE_TOUCHED = 2;
    public static final int TRACKING_MODE_DATA_INJECT = 1;
    public static final int TRACKING_MODE_DEVICE_HAND = 1;
    public static final int TRACKING_MODE_DEVICE_HEADSET = 0;
    public static final int TRACKING_MODE_NORMAL = 0;
    public static final int WORLD_FROM_IMU_ROTATION = 1;
    public static final int WORLD_FROM_IMU_TRANSLATION = 0;

    boolean moveRemoteThumbstick(String str, int i, int i2) throws RemoteException;

    boolean setTrackingMode(int i) throws RemoteException;

    boolean updateHeadsetPoseField(int i, float[] fArr) throws RemoteException;

    boolean updateRemoteButtons(String str, ButtonState[] buttonStateArr) throws RemoteException;

    boolean updateRemotePoseField(String str, int i, float[] fArr) throws RemoteException;

    public static class Default implements ITrackingDataInjectionService {
        @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
        public boolean updateRemotePoseField(String str, int i, float[] fArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
        public boolean updateHeadsetPoseField(int i, float[] fArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
        public boolean updateRemoteButtons(String str, ButtonState[] buttonStateArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
        public boolean moveRemoteThumbstick(String str, int i, int i2) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
        public boolean setTrackingMode(int i) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITrackingDataInjectionService {
        static final int TRANSACTION_moveRemoteThumbstick = 4;
        static final int TRANSACTION_setTrackingMode = 5;
        static final int TRANSACTION_updateHeadsetPoseField = 2;
        static final int TRANSACTION_updateRemoteButtons = 3;
        static final int TRANSACTION_updateRemotePoseField = 1;

        public Stub() {
            attachInterface(this, ITrackingDataInjectionService.DESCRIPTOR);
        }

        public static ITrackingDataInjectionService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITrackingDataInjectionService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITrackingDataInjectionService)) {
                return (ITrackingDataInjectionService) queryLocalInterface;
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
                parcel.enforceInterface(ITrackingDataInjectionService.DESCRIPTOR);
                boolean updateRemotePoseField = updateRemotePoseField(parcel.readString(), parcel.readInt(), parcel.createFloatArray());
                parcel2.writeNoException();
                parcel2.writeInt(updateRemotePoseField ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ITrackingDataInjectionService.DESCRIPTOR);
                boolean updateHeadsetPoseField = updateHeadsetPoseField(parcel.readInt(), parcel.createFloatArray());
                parcel2.writeNoException();
                parcel2.writeInt(updateHeadsetPoseField ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ITrackingDataInjectionService.DESCRIPTOR);
                boolean updateRemoteButtons = updateRemoteButtons(parcel.readString(), (ButtonState[]) parcel.createTypedArray(ButtonState.CREATOR));
                parcel2.writeNoException();
                parcel2.writeInt(updateRemoteButtons ? 1 : 0);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ITrackingDataInjectionService.DESCRIPTOR);
                boolean moveRemoteThumbstick = moveRemoteThumbstick(parcel.readString(), parcel.readInt(), parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeInt(moveRemoteThumbstick ? 1 : 0);
                return true;
            }
            if (i != 5) {
                if (i == 1598968902) {
                    parcel2.writeString(ITrackingDataInjectionService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ITrackingDataInjectionService.DESCRIPTOR);
            boolean trackingMode = setTrackingMode(parcel.readInt());
            parcel2.writeNoException();
            parcel2.writeInt(trackingMode ? 1 : 0);
            return true;
        }

        private static class Proxy implements ITrackingDataInjectionService {
            public static ITrackingDataInjectionService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITrackingDataInjectionService.DESCRIPTOR;
            }

            @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
            public boolean updateRemotePoseField(String str, int i, float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingDataInjectionService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeFloatArray(fArr);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().updateRemotePoseField(str, i, fArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
            public boolean updateHeadsetPoseField(int i, float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingDataInjectionService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeFloatArray(fArr);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().updateHeadsetPoseField(i, fArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
            public boolean updateRemoteButtons(String str, ButtonState[] buttonStateArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingDataInjectionService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeTypedArray(buttonStateArr, 0);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().updateRemoteButtons(str, buttonStateArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
            public boolean moveRemoteThumbstick(String str, int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingDataInjectionService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().moveRemoteThumbstick(str, i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.virtual_input.ITrackingDataInjectionService
            public boolean setTrackingMode(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingDataInjectionService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setTrackingMode(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITrackingDataInjectionService iTrackingDataInjectionService) {
            if (Proxy.sDefaultImpl == null && iTrackingDataInjectionService != null) {
                Proxy.sDefaultImpl = iTrackingDataInjectionService;
                return true;
            }
            return false;
        }

        public static ITrackingDataInjectionService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
