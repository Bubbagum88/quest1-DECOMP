package oculus.internal.license.service;

import android.os.RemoteException;
import android.os.ShellCommand;
import com.oculus.license.Category;
import com.oculus.license.EvaluationResult;
import com.oculus.license.License;
import com.oculus.license.UserAction;
import com.oculus.license.VerificationResult;
import com.oculus.os.PackageMetadata;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.List;
import java.util.function.Consumer;
import oculus.internal.license.LicenseCollection;
import oculus.internal.license.service.ILicenseManagerService;

/* loaded from: classes.dex */
public class PermissionWrapperImpl implements ILicenseManagerService {
    private Consumer<String> mCheckPermission;
    private ILicenseManagerService mImpl;

    public PermissionWrapperImpl(ILicenseManagerService iLicenseManagerService, Consumer<String> consumer) {
        this.mImpl = iLicenseManagerService;
        this.mCheckPermission = consumer;
    }

    @Override // oculus.internal.license.ILicenseManager
    public License installLicense(byte[] bArr) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.INSTALL_LICENSE");
        return this.mImpl.installLicense(bArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] installLicenses(LicenseCollection licenseCollection, int i) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.INSTALL_LICENSE");
        return this.mImpl.installLicenses(licenseCollection, i);
    }

    @Override // oculus.internal.license.ILicenseManager
    public VerificationResult verifyActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.VERIFY_USER_ACTION");
        return this.mImpl.verifyActionAgainstPackageMetadata(userAction, list, packageMetadata);
    }

    @Override // oculus.internal.license.ILicenseManager
    public VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.VERIFY_USER_ACTION");
        return this.mImpl.verifyActionAgainstPackageId(userAction, list, str);
    }

    @Override // oculus.internal.license.ILicenseManager
    public EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.VERIFY_USER_ACTION");
        return this.mImpl.evaluateActionAgainstPackageMetadata(userAction, list, packageMetadata);
    }

    @Override // oculus.internal.license.ILicenseManager
    public EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.VERIFY_USER_ACTION");
        return this.mImpl.evaluateActionAgainstPackageId(userAction, list, str);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean revokeLicenses(long[] jArr) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.REVOKE_LICENSE");
        return this.mImpl.revokeLicenses(jArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean unrevokeLicenses(long[] jArr) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.REVOKE_LICENSE");
        return this.mImpl.unrevokeLicenses(jArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] queryByCategoryAndSecurityPrincipals(Category category, List<String> list) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.QUERY_LICENSE");
        return this.mImpl.queryByCategoryAndSecurityPrincipals(category, list);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] queryLicenses(String str, String[] strArr, String str2) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.QUERY_LICENSE");
        return this.mImpl.queryLicenses(str, strArr, str2);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] queryByPackage(PackageMetadata packageMetadata) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.QUERY_LICENSE");
        return this.mImpl.queryByPackage(packageMetadata);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean registerLicenseSigner(byte[] bArr) throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.REGISTER_LICENSE_SIGNER");
        return this.mImpl.registerLicenseSigner(bArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean reset() throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.RESET");
        return this.mImpl.reset();
    }

    @Override // oculus.internal.license.ILicenseManager
    public void restart() throws RemoteException {
        this.mCheckPermission.accept("com.oculus.permission.RESTART");
        this.mImpl.restart();
    }

    @Override // oculus.internal.license.service.ILicenseManagerService
    public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        this.mImpl.dump(fileDescriptor, printWriter, strArr);
    }

    /* renamed from: oculus.internal.license.service.PermissionWrapperImpl$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName = new int[ILicenseManagerService.ShellCommandName.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[ILicenseManagerService.ShellCommandName.INSTALL.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[ILicenseManagerService.ShellCommandName.REVOKE.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[ILicenseManagerService.ShellCommandName.UNREVOKE.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[ILicenseManagerService.ShellCommandName.VERIFY.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
            try {
                $SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[ILicenseManagerService.ShellCommandName.RESTART.ordinal()] = 5;
            } catch (NoSuchFieldError e5) {
            }
        }
    }

    @Override // oculus.internal.license.service.ILicenseManagerService
    public int shellCommand(ILicenseManagerService.ShellCommandName shellCommandName, ShellCommand shellCommand) {
        String str;
        int i = AnonymousClass1.$SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[shellCommandName.ordinal()];
        if (i == 1) {
            str = "com.oculus.permission.INSTALL_LICENSE";
        } else if (i == 2) {
            str = "com.oculus.permission.REVOKE_LICENSE";
        } else if (i == 3) {
            str = "com.oculus.permission.UNREVOKE_LICENSE";
        } else if (i == 4) {
            str = "com.oculus.permission.VERIFY_USER_ACTION";
        } else if (i == 5) {
            str = "com.oculus.permission.RESTART";
        } else {
            str = null;
        }
        try {
            this.mCheckPermission.accept(str);
            return this.mImpl.shellCommand(shellCommandName, shellCommand);
        } catch (SecurityException e) {
            shellCommand.getErrPrintWriter().format("%s: permission denied\n", shellCommandName.name());
            return -1;
        }
    }
}
