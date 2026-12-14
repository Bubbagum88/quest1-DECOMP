package oculus.internal.license.service;

import android.os.IBinder;
import android.os.ShellCommand;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import oculus.internal.license.ILicenseManager;

/* loaded from: classes.dex */
public interface ILicenseManagerService extends ILicenseManager {
    void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr);

    int shellCommand(ShellCommandName shellCommandName, ShellCommand shellCommand);

    public enum ShellCommandName {
        INSTALL,
        REVOKE,
        UNREVOKE,
        VERIFY,
        RESTART;

        public static ShellCommandName from(String str) {
            for (ShellCommandName shellCommandName : values()) {
                if (shellCommandName.name().equals(str.toUpperCase())) {
                    return shellCommandName;
                }
            }
            throw new IllegalArgumentException("Unrecognized shell command: " + str);
        }
    }

    @Override // android.os.IInterface
    default IBinder asBinder() {
        throw new UnsupportedOperationException();
    }
}
