package oculus.internal.license;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.license.Category;
import com.oculus.license.EvaluationResult;
import com.oculus.license.License;
import com.oculus.license.UserAction;
import com.oculus.license.VerificationResult;
import com.oculus.os.PackageMetadata;
import java.util.List;

/* loaded from: classes.dex */
public interface ILicenseManager extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.license.ILicenseManager";

    EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException;

    EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException;

    License installLicense(byte[] bArr) throws RemoteException;

    License[] installLicenses(LicenseCollection licenseCollection, int i) throws RemoteException;

    License[] queryByCategoryAndSecurityPrincipals(Category category, List<String> list) throws RemoteException;

    License[] queryByPackage(PackageMetadata packageMetadata) throws RemoteException;

    License[] queryLicenses(String str, String[] strArr, String str2) throws RemoteException;

    boolean registerLicenseSigner(byte[] bArr) throws RemoteException;

    boolean reset() throws RemoteException;

    void restart() throws RemoteException;

    boolean revokeLicenses(long[] jArr) throws RemoteException;

    boolean unrevokeLicenses(long[] jArr) throws RemoteException;

    VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException;

    VerificationResult verifyActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException;

    public static class Default implements ILicenseManager {
        @Override // oculus.internal.license.ILicenseManager
        public License installLicense(byte[] bArr) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] installLicenses(LicenseCollection licenseCollection, int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public VerificationResult verifyActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean revokeLicenses(long[] jArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean unrevokeLicenses(long[] jArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] queryByCategoryAndSecurityPrincipals(Category category, List<String> list) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] queryLicenses(String str, String[] strArr, String str2) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] queryByPackage(PackageMetadata packageMetadata) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean registerLicenseSigner(byte[] bArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean reset() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.license.ILicenseManager
        public void restart() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ILicenseManager {
        static final int TRANSACTION_evaluateActionAgainstPackageId = 6;
        static final int TRANSACTION_evaluateActionAgainstPackageMetadata = 5;
        static final int TRANSACTION_installLicense = 1;
        static final int TRANSACTION_installLicenses = 2;
        static final int TRANSACTION_queryByCategoryAndSecurityPrincipals = 9;
        static final int TRANSACTION_queryByPackage = 11;
        static final int TRANSACTION_queryLicenses = 10;
        static final int TRANSACTION_registerLicenseSigner = 12;
        static final int TRANSACTION_reset = 13;
        static final int TRANSACTION_restart = 14;
        static final int TRANSACTION_revokeLicenses = 7;
        static final int TRANSACTION_unrevokeLicenses = 8;
        static final int TRANSACTION_verifyActionAgainstPackageId = 4;
        static final int TRANSACTION_verifyActionAgainstPackageMetadata = 3;

        public Stub() {
            attachInterface(this, ILicenseManager.DESCRIPTOR);
        }

        public static ILicenseManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILicenseManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ILicenseManager)) {
                return (ILicenseManager) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            UserAction userAction;
            UserAction userAction2;
            if (i == 1598968902) {
                parcel2.writeString(ILicenseManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    License installLicense = installLicense(parcel.createByteArray());
                    parcel2.writeNoException();
                    if (installLicense != null) {
                        parcel2.writeInt(1);
                        installLicense.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    License[] installLicenses = installLicenses(parcel.readInt() != 0 ? LicenseCollection.CREATOR.createFromParcel(parcel) : null, parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(installLicenses, 1);
                    return true;
                case 3:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        userAction = UserAction.CREATOR.createFromParcel(parcel);
                    } else {
                        userAction = null;
                    }
                    VerificationResult verifyActionAgainstPackageMetadata = verifyActionAgainstPackageMetadata(userAction, parcel.createStringArrayList(), parcel.readInt() != 0 ? PackageMetadata.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (verifyActionAgainstPackageMetadata != null) {
                        parcel2.writeInt(1);
                        verifyActionAgainstPackageMetadata.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 4:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    VerificationResult verifyActionAgainstPackageId = verifyActionAgainstPackageId(parcel.readInt() != 0 ? UserAction.CREATOR.createFromParcel(parcel) : null, parcel.createStringArrayList(), parcel.readString());
                    parcel2.writeNoException();
                    if (verifyActionAgainstPackageId != null) {
                        parcel2.writeInt(1);
                        verifyActionAgainstPackageId.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 5:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        userAction2 = UserAction.CREATOR.createFromParcel(parcel);
                    } else {
                        userAction2 = null;
                    }
                    EvaluationResult evaluateActionAgainstPackageMetadata = evaluateActionAgainstPackageMetadata(userAction2, parcel.createStringArrayList(), parcel.readInt() != 0 ? PackageMetadata.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (evaluateActionAgainstPackageMetadata != null) {
                        parcel2.writeInt(1);
                        evaluateActionAgainstPackageMetadata.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 6:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    EvaluationResult evaluateActionAgainstPackageId = evaluateActionAgainstPackageId(parcel.readInt() != 0 ? UserAction.CREATOR.createFromParcel(parcel) : null, parcel.createStringArrayList(), parcel.readString());
                    parcel2.writeNoException();
                    if (evaluateActionAgainstPackageId != null) {
                        parcel2.writeInt(1);
                        evaluateActionAgainstPackageId.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 7:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    boolean revokeLicenses = revokeLicenses(parcel.createLongArray());
                    parcel2.writeNoException();
                    parcel2.writeInt(revokeLicenses ? 1 : 0);
                    return true;
                case 8:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    boolean unrevokeLicenses = unrevokeLicenses(parcel.createLongArray());
                    parcel2.writeNoException();
                    parcel2.writeInt(unrevokeLicenses ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    License[] queryByCategoryAndSecurityPrincipals = queryByCategoryAndSecurityPrincipals(parcel.readInt() != 0 ? Category.CREATOR.createFromParcel(parcel) : null, parcel.createStringArrayList());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(queryByCategoryAndSecurityPrincipals, 1);
                    return true;
                case 10:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    License[] queryLicenses = queryLicenses(parcel.readString(), parcel.createStringArray(), parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(queryLicenses, 1);
                    return true;
                case 11:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    License[] queryByPackage = queryByPackage(parcel.readInt() != 0 ? PackageMetadata.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(queryByPackage, 1);
                    return true;
                case 12:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    boolean registerLicenseSigner = registerLicenseSigner(parcel.createByteArray());
                    parcel2.writeNoException();
                    parcel2.writeInt(registerLicenseSigner ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    boolean reset = reset();
                    parcel2.writeNoException();
                    parcel2.writeInt(reset ? 1 : 0);
                    return true;
                case 14:
                    parcel.enforceInterface(ILicenseManager.DESCRIPTOR);
                    restart();
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ILicenseManager {
            public static ILicenseManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ILicenseManager.DESCRIPTOR;
            }

            @Override // oculus.internal.license.ILicenseManager
            public License installLicense(byte[] bArr) throws RemoteException {
                License license;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().installLicense(bArr);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        license = License.CREATOR.createFromParcel(obtain2);
                    } else {
                        license = null;
                    }
                    return license;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public License[] installLicenses(LicenseCollection licenseCollection, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (licenseCollection != null) {
                        obtain.writeInt(1);
                        licenseCollection.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().installLicenses(licenseCollection, i);
                    }
                    obtain2.readException();
                    return (License[]) obtain2.createTypedArray(License.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public VerificationResult verifyActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
                VerificationResult verificationResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (userAction != null) {
                        obtain.writeInt(1);
                        userAction.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeStringList(list);
                    if (packageMetadata != null) {
                        obtain.writeInt(1);
                        packageMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().verifyActionAgainstPackageMetadata(userAction, list, packageMetadata);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        verificationResult = VerificationResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        verificationResult = null;
                    }
                    return verificationResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
                VerificationResult verificationResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (userAction != null) {
                        obtain.writeInt(1);
                        userAction.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeStringList(list);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().verifyActionAgainstPackageId(userAction, list, str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        verificationResult = VerificationResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        verificationResult = null;
                    }
                    return verificationResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
                EvaluationResult evaluationResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (userAction != null) {
                        obtain.writeInt(1);
                        userAction.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeStringList(list);
                    if (packageMetadata != null) {
                        obtain.writeInt(1);
                        packageMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().evaluateActionAgainstPackageMetadata(userAction, list, packageMetadata);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        evaluationResult = EvaluationResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        evaluationResult = null;
                    }
                    return evaluationResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
                EvaluationResult evaluationResult;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (userAction != null) {
                        obtain.writeInt(1);
                        userAction.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeStringList(list);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().evaluateActionAgainstPackageId(userAction, list, str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        evaluationResult = EvaluationResult.CREATOR.createFromParcel(obtain2);
                    } else {
                        evaluationResult = null;
                    }
                    return evaluationResult;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public boolean revokeLicenses(long[] jArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    obtain.writeLongArray(jArr);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().revokeLicenses(jArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public boolean unrevokeLicenses(long[] jArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    obtain.writeLongArray(jArr);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unrevokeLicenses(jArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public License[] queryByCategoryAndSecurityPrincipals(Category category, List<String> list) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (category != null) {
                        obtain.writeInt(1);
                        category.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeStringList(list);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().queryByCategoryAndSecurityPrincipals(category, list);
                    }
                    obtain2.readException();
                    return (License[]) obtain2.createTypedArray(License.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public License[] queryLicenses(String str, String[] strArr, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStringArray(strArr);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().queryLicenses(str, strArr, str2);
                    }
                    obtain2.readException();
                    return (License[]) obtain2.createTypedArray(License.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public License[] queryByPackage(PackageMetadata packageMetadata) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (packageMetadata != null) {
                        obtain.writeInt(1);
                        packageMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().queryByPackage(packageMetadata);
                    }
                    obtain2.readException();
                    return (License[]) obtain2.createTypedArray(License.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public boolean registerLicenseSigner(byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerLicenseSigner(bArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public boolean reset() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().reset();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.license.ILicenseManager
            public void restart() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILicenseManager.DESCRIPTOR);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().restart();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ILicenseManager iLicenseManager) {
            if (Proxy.sDefaultImpl == null && iLicenseManager != null) {
                Proxy.sDefaultImpl = iLicenseManager;
                return true;
            }
            return false;
        }

        public static ILicenseManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
