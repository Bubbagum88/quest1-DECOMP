package oculus.internal;

import android.content.Context;
import android.os.Binder;
import android.os.Process;
import com.android.server.SystemService;

/* loaded from: classes.dex */
public abstract class OculusSystemService extends SystemService {
    public OculusSystemService(Context context) {
        super(context);
    }

    protected void checkCallingPermission(String str, String str2) {
        if (Process.myPid() != Binder.getCallingPid() && getContext().checkCallingPermission(str2) != 0) {
            throw new SecurityException(String.format("%s: Permission denied: %s, callingUid: %d, callingPid %d", str, str2, Integer.valueOf(Binder.getCallingUid()), Integer.valueOf(Binder.getCallingPid())));
        }
    }
}
