package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.custompin.CustomPinExistenceCheckStatus;
import com.oculus.os.custompin.CustomPinOperationStatus;
import com.oculus.os.custompin.CustomPinVerificationStatus;

/* loaded from: classes.dex */
public interface ICustomPinManagerService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ICustomPinManagerService";

    CustomPinOperationStatus createPin(String str) throws RemoteException;

    CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() throws RemoteException;

    CustomPinOperationStatus recreateBackupAccount(String str) throws RemoteException;

    CustomPinOperationStatus resetForgottenPin(String str) throws RemoteException;

    CustomPinVerificationStatus resetPin(String str, String str2) throws RemoteException;

    CustomPinVerificationStatus verifyPin(String str) throws RemoteException;

    public static class Default implements ICustomPinManagerService {
        @Override // oculus.internal.ICustomPinManagerService
        public CustomPinOperationStatus createPin(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICustomPinManagerService
        public CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICustomPinManagerService
        public CustomPinVerificationStatus resetPin(String str, String str2) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICustomPinManagerService
        public CustomPinVerificationStatus verifyPin(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICustomPinManagerService
        public CustomPinOperationStatus resetForgottenPin(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ICustomPinManagerService
        public CustomPinOperationStatus recreateBackupAccount(String str) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICustomPinManagerService {
        static final int TRANSACTION_createPin = 1;
        static final int TRANSACTION_doesCustomPinAlreadyExist = 2;
        static final int TRANSACTION_recreateBackupAccount = 6;
        static final int TRANSACTION_resetForgottenPin = 5;
        static final int TRANSACTION_resetPin = 3;
        static final int TRANSACTION_verifyPin = 4;

        public Stub() {
            attachInterface(this, ICustomPinManagerService.DESCRIPTOR);
        }

        public static ICustomPinManagerService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICustomPinManagerService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICustomPinManagerService)) {
                return (ICustomPinManagerService) queryLocalInterface;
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
                parcel2.writeString(ICustomPinManagerService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ICustomPinManagerService.DESCRIPTOR);
                    CustomPinOperationStatus createPin = createPin(parcel.readString());
                    parcel2.writeNoException();
                    if (createPin != null) {
                        parcel2.writeInt(1);
                        createPin.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface(ICustomPinManagerService.DESCRIPTOR);
                    CustomPinExistenceCheckStatus doesCustomPinAlreadyExist = doesCustomPinAlreadyExist();
                    parcel2.writeNoException();
                    if (doesCustomPinAlreadyExist != null) {
                        parcel2.writeInt(1);
                        doesCustomPinAlreadyExist.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 3:
                    parcel.enforceInterface(ICustomPinManagerService.DESCRIPTOR);
                    CustomPinVerificationStatus resetPin = resetPin(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    if (resetPin != null) {
                        parcel2.writeInt(1);
                        resetPin.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 4:
                    parcel.enforceInterface(ICustomPinManagerService.DESCRIPTOR);
                    CustomPinVerificationStatus verifyPin = verifyPin(parcel.readString());
                    parcel2.writeNoException();
                    if (verifyPin != null) {
                        parcel2.writeInt(1);
                        verifyPin.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 5:
                    parcel.enforceInterface(ICustomPinManagerService.DESCRIPTOR);
                    CustomPinOperationStatus resetForgottenPin = resetForgottenPin(parcel.readString());
                    parcel2.writeNoException();
                    if (resetForgottenPin != null) {
                        parcel2.writeInt(1);
                        resetForgottenPin.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 6:
                    parcel.enforceInterface(ICustomPinManagerService.DESCRIPTOR);
                    CustomPinOperationStatus recreateBackupAccount = recreateBackupAccount(parcel.readString());
                    parcel2.writeNoException();
                    if (recreateBackupAccount != null) {
                        parcel2.writeInt(1);
                        recreateBackupAccount.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ICustomPinManagerService {
            public static ICustomPinManagerService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICustomPinManagerService.DESCRIPTOR;
            }

            @Override // oculus.internal.ICustomPinManagerService
            public CustomPinOperationStatus createPin(String str) throws RemoteException {
                CustomPinOperationStatus customPinOperationStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICustomPinManagerService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createPin(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        customPinOperationStatus = CustomPinOperationStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        customPinOperationStatus = null;
                    }
                    return customPinOperationStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICustomPinManagerService
            public CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() throws RemoteException {
                CustomPinExistenceCheckStatus customPinExistenceCheckStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICustomPinManagerService.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().doesCustomPinAlreadyExist();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        customPinExistenceCheckStatus = CustomPinExistenceCheckStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        customPinExistenceCheckStatus = null;
                    }
                    return customPinExistenceCheckStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICustomPinManagerService
            public CustomPinVerificationStatus resetPin(String str, String str2) throws RemoteException {
                CustomPinVerificationStatus customPinVerificationStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICustomPinManagerService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().resetPin(str, str2);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        customPinVerificationStatus = CustomPinVerificationStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        customPinVerificationStatus = null;
                    }
                    return customPinVerificationStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICustomPinManagerService
            public CustomPinVerificationStatus verifyPin(String str) throws RemoteException {
                CustomPinVerificationStatus customPinVerificationStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICustomPinManagerService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().verifyPin(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        customPinVerificationStatus = CustomPinVerificationStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        customPinVerificationStatus = null;
                    }
                    return customPinVerificationStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICustomPinManagerService
            public CustomPinOperationStatus resetForgottenPin(String str) throws RemoteException {
                CustomPinOperationStatus customPinOperationStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICustomPinManagerService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().resetForgottenPin(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        customPinOperationStatus = CustomPinOperationStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        customPinOperationStatus = null;
                    }
                    return customPinOperationStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ICustomPinManagerService
            public CustomPinOperationStatus recreateBackupAccount(String str) throws RemoteException {
                CustomPinOperationStatus customPinOperationStatus;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICustomPinManagerService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().recreateBackupAccount(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        customPinOperationStatus = CustomPinOperationStatus.CREATOR.createFromParcel(obtain2);
                    } else {
                        customPinOperationStatus = null;
                    }
                    return customPinOperationStatus;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICustomPinManagerService iCustomPinManagerService) {
            if (Proxy.sDefaultImpl == null && iCustomPinManagerService != null) {
                Proxy.sDefaultImpl = iCustomPinManagerService;
                return true;
            }
            return false;
        }

        public static ICustomPinManagerService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
