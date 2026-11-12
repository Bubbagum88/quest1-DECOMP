package X;

import android.util.Log;
import com.facebook.soloader.SoLoaderDSONotFoundError;
import com.facebook.soloader.SoLoaderULError;

/* renamed from: X.1sG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1sG implements InterfaceC38951sg {
    @Override // X.InterfaceC38951sg
    public final boolean AJp(UnsatisfiedLinkError unsatisfiedLinkError, AbstractC15780nO[] abstractC15780nOArr) {
        if (unsatisfiedLinkError instanceof SoLoaderULError) {
            SoLoaderULError soLoaderULError = (SoLoaderULError) unsatisfiedLinkError;
            String str = soLoaderULError.mSoName;
            String message = soLoaderULError.getMessage();
            if (str == null) {
                Log.e("SoLoader", "No so name provided in ULE, cannot recover");
            } else {
                if ((soLoaderULError instanceof SoLoaderDSONotFoundError) || message == null || !(message.contains("/app/") || message.contains("/mnt/"))) {
                    return false;
                }
                Log.e("SoLoader", AnonymousClass002.A0m(", retrying for specific library ", str, AnonymousClass000.A0n(soLoaderULError, "Reunpacking BackupSoSources due to ")));
                for (int i = 0; i < abstractC15780nOArr.length; i++) {
                }
            }
        }
        return false;
    }
}
