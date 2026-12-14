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
import oculus.internal.license.LicenseCollection;
import oculus.internal.license.service.ILicenseManagerService;

/* loaded from: classes.dex */
public class DisabledServiceImpl implements ILicenseManagerService {
    private final RestartHelper mRestartHelper;

    @FunctionalInterface
    public interface RestartHelper {
        void restart();
    }

    public DisabledServiceImpl(RestartHelper restartHelper) {
        this.mRestartHelper = restartHelper;
    }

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
        return VerificationResult.USER_ACTION_GRANTED;
    }

    @Override // oculus.internal.license.ILicenseManager
    public VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
        return VerificationResult.USER_ACTION_GRANTED;
    }

    @Override // oculus.internal.license.ILicenseManager
    public EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) throws RemoteException {
        return EvaluationResult.USER_ACTION_GRANTED;
    }

    @Override // oculus.internal.license.ILicenseManager
    public EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) throws RemoteException {
        return EvaluationResult.USER_ACTION_GRANTED;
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
    public License[] queryByPackage(PackageMetadata packageMetadata) {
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

    @Override // oculus.internal.license.service.ILicenseManagerService
    public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        printWriter.println("Licensing is disabled; Enable it first by invoking `lm setmode`");
    }

    @Override // oculus.internal.license.service.ILicenseManagerService
    public int shellCommand(ILicenseManagerService.ShellCommandName shellCommandName, ShellCommand shellCommand) {
        if (shellCommandName == ILicenseManagerService.ShellCommandName.RESTART) {
            restart();
            return 0;
        }
        shellCommand.getErrPrintWriter().println("Licensing is disabled; Enable it first by invoking `lm setmode`");
        return -1;
    }

    @Override // oculus.internal.license.ILicenseManager
    public void restart() {
        this.mRestartHelper.restart();
    }
}
