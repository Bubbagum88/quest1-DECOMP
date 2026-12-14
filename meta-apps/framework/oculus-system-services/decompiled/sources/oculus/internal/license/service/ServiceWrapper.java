package oculus.internal.license.service;

import android.os.RemoteException;
import android.os.ResultReceiver;
import android.os.ShellCallback;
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
import oculus.internal.license.ILicenseManager;
import oculus.internal.license.LicenseCollection;
import oculus.internal.license.service.ILicenseManagerService;

/* loaded from: classes.dex */
public class ServiceWrapper extends ILicenseManager.Stub {
    private final ILicenseManagerService mImpl;

    public ServiceWrapper(ILicenseManagerService iLicenseManagerService) {
        this.mImpl = iLicenseManagerService;
    }

    @Override // oculus.internal.license.ILicenseManager
    public License installLicense(byte[] bArr) throws RemoteException {
        return this.mImpl.installLicense(bArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] installLicenses(LicenseCollection licenseCollection, int i) throws RemoteException {
        return this.mImpl.installLicenses(licenseCollection, i);
    }

    @Override // oculus.internal.license.ILicenseManager
    public VerificationResult verifyActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
        return this.mImpl.verifyActionAgainstPackageMetadata(userAction, list, packageMetadata);
    }

    @Override // oculus.internal.license.ILicenseManager
    public VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
        return this.mImpl.verifyActionAgainstPackageId(userAction, list, str);
    }

    @Override // oculus.internal.license.ILicenseManager
    public EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
        return this.mImpl.evaluateActionAgainstPackageMetadata(userAction, list, packageMetadata);
    }

    @Override // oculus.internal.license.ILicenseManager
    public EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
        return this.mImpl.evaluateActionAgainstPackageId(userAction, list, str);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean revokeLicenses(long[] jArr) throws RemoteException {
        return this.mImpl.revokeLicenses(jArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean unrevokeLicenses(long[] jArr) throws RemoteException {
        return this.mImpl.unrevokeLicenses(jArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] queryByCategoryAndSecurityPrincipals(Category category, List<String> list) throws RemoteException {
        return this.mImpl.queryByCategoryAndSecurityPrincipals(category, list);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] queryLicenses(String str, String[] strArr, String str2) throws RemoteException {
        return this.mImpl.queryLicenses(str, strArr, str2);
    }

    @Override // oculus.internal.license.ILicenseManager
    public License[] queryByPackage(PackageMetadata packageMetadata) throws RemoteException {
        return this.mImpl.queryByPackage(packageMetadata);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean registerLicenseSigner(byte[] bArr) throws RemoteException {
        return this.mImpl.registerLicenseSigner(bArr);
    }

    @Override // oculus.internal.license.ILicenseManager
    public boolean reset() throws RemoteException {
        return this.mImpl.reset();
    }

    @Override // oculus.internal.license.ILicenseManager
    public void restart() throws RemoteException {
        this.mImpl.restart();
    }

    @Override // android.os.Binder
    public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        this.mImpl.dump(fileDescriptor, printWriter, strArr);
    }

    public void onShellCommand(FileDescriptor fileDescriptor, FileDescriptor fileDescriptor2, FileDescriptor fileDescriptor3, String[] strArr, ShellCallback shellCallback, ResultReceiver resultReceiver) throws RemoteException {
        new ShellCommandWrapper().exec(this, fileDescriptor, fileDescriptor2, fileDescriptor3, strArr, shellCallback, resultReceiver);
    }

    private class ShellCommandWrapper extends ShellCommand {
        private static final String TAG = "LicenseManagerServiceShell";

        private ShellCommandWrapper() {
        }

        public int onCommand(String str) {
            if (str != null) {
                return ServiceWrapper.this.mImpl.shellCommand(ILicenseManagerService.ShellCommandName.from(str), this);
            }
            return handleDefaultCommands(str);
        }

        public void onHelp() {
            PrintWriter outPrintWriter = getOutPrintWriter();
            outPrintWriter.println("LicenseManager commands:");
            outPrintWriter.println("  help");
            outPrintWriter.println("    Print this help text");
            outPrintWriter.println("  dump");
            outPrintWriter.println("    Print dumpsys information");
            outPrintWriter.println("  install <path>");
            outPrintWriter.println("    Install a license");
            outPrintWriter.println("  revoke <fbid>");
            outPrintWriter.println("    Revokes license identified by <fbid>");
            outPrintWriter.println("  unrevoke <fbid>");
            outPrintWriter.println("    Unrevokes license identified by <fbid>");
            outPrintWriter.println("  verify <action> <package>");
            outPrintWriter.println("    Verifies <action> against <package> for the current foreground user");
        }
    }
}
