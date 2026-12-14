package oculus.internal.license.service;

import android.app.ActivityManagerNative;
import android.os.RemoteException;
import android.os.ShellCommand;
import com.android.server.LocalServices;
import com.android.server.pm.UserManagerInternal;
import com.oculus.license.License;
import com.oculus.license.UserAction;
import com.oculus.license.VerificationResult;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Set;
import oculus.internal.license.service.ILicenseManagerService;

/* loaded from: classes.dex */
public class ShellCommandImpl {
    private final ILicenseManagerService mImpl;

    public ShellCommandImpl(ILicenseManagerService iLicenseManagerService) {
        this.mImpl = iLicenseManagerService;
    }

    /* renamed from: oculus.internal.license.service.ShellCommandImpl$1, reason: invalid class name */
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

    public int shellCommand(ILicenseManagerService.ShellCommandName shellCommandName, ShellCommand shellCommand) {
        try {
            int i = AnonymousClass1.$SwitchMap$oculus$internal$license$service$ILicenseManagerService$ShellCommandName[shellCommandName.ordinal()];
            if (i == 1) {
                return handleInstall(shellCommand);
            }
            if (i == 2) {
                return handleRevoke(shellCommand);
            }
            if (i == 3) {
                return handleUnrevoke(shellCommand);
            }
            if (i == 4) {
                return handleVerify(shellCommand);
            }
            if (i == 5) {
                return handleRestart();
            }
            shellCommand.getErrPrintWriter().println("Unrecognized command: " + shellCommandName);
            return -1;
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    private int handleInstall(ShellCommand shellCommand) throws RemoteException {
        String nextArgRequired = shellCommand.getNextArgRequired();
        try {
            FileInputStream fileInputStream = new FileInputStream(nextArgRequired);
            byte[] bArr = new byte[fileInputStream.available()];
            fileInputStream.read(bArr);
            License installLicense = this.mImpl.installLicense(bArr);
            if (installLicense != null) {
                Dumper.dumpLicense(installLicense, shellCommand.getOutPrintWriter(), true);
                shellCommand.getResultBundle().putParcelable("license", installLicense);
                return 0;
            }
            shellCommand.getErrPrintWriter().format("Failed to install %s\n", nextArgRequired);
            return -1;
        } catch (IOException e) {
            shellCommand.getErrPrintWriter().format("Failed to read %s\n", nextArgRequired);
            return -1;
        }
    }

    private int handleRevoke(ShellCommand shellCommand) throws RemoteException {
        return !this.mImpl.revokeLicenses(new long[]{Long.parseLong(shellCommand.getNextArgRequired())}) ? 1 : 0;
    }

    private int handleUnrevoke(ShellCommand shellCommand) throws RemoteException {
        return !this.mImpl.unrevokeLicenses(new long[]{Long.parseLong(shellCommand.getNextArgRequired())}) ? 1 : 0;
    }

    private int handleVerify(ShellCommand shellCommand) throws RemoteException {
        Set activeSecurityPrincipals = ((UserManagerInternal) LocalServices.getService(UserManagerInternal.class)).getActiveSecurityPrincipals(ActivityManagerNative.getDefault().getCurrentUser().id);
        UserAction from = UserAction.from(shellCommand.getNextArgRequired());
        String nextArgRequired = shellCommand.getNextArgRequired();
        VerificationResult verifyActionAgainstPackageId = this.mImpl.verifyActionAgainstPackageId(from, new ArrayList(activeSecurityPrincipals), nextArgRequired);
        shellCommand.getResultBundle().putSerializable(AutomationHelpers.AUTOMATION_RESULT_KEY, verifyActionAgainstPackageId);
        shellCommand.getOutPrintWriter().format("Result for %s for package \"%s\" is %s for the current foreground user\n", from.name(), nextArgRequired, verifyActionAgainstPackageId.name());
        return 0;
    }

    private int handleRestart() throws RemoteException {
        this.mImpl.restart();
        return 0;
    }
}
