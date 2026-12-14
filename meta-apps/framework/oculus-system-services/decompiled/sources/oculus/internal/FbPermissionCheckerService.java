package oculus.internal;

import android.content.Context;
import com.android.server.LocalServices;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.FbPermission;

/* loaded from: classes.dex */
public class FbPermissionCheckerService extends OculusSystemService {
    private final FbPermission mFbPermission;

    public FbPermissionCheckerService(Context context) {
        super(context);
        this.mFbPermission = FbPermission.get(new Reporter() { // from class: oculus.internal.FbPermissionCheckerService.1
            @Override // com.facebook.secure.logger.Reporter
            public void report(String str) {
            }

            @Override // com.facebook.secure.logger.Reporter
            public void report(String str, String str2, Throwable th) {
            }
        });
    }

    public void onStart() {
        LocalServices.addService(FbPermissionChecker.class, new LocalService());
    }

    final class LocalService implements FbPermissionChecker {
        LocalService() {
        }

        @Override // oculus.internal.FbPermissionChecker
        public boolean checkFbPermission(String str, String str2) {
            return FbPermissionCheckerService.this.mFbPermission.checkFbPermission(FbPermissionCheckerService.this.getContext(), str, str2, false);
        }
    }
}
