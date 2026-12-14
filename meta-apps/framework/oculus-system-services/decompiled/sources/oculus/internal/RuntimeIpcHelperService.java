package oculus.internal;

import android.app.ActivityManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.UserHandle;
import android.util.Log;
import oculus.internal.IRuntimeIpcHelper;

/* loaded from: classes.dex */
public class RuntimeIpcHelperService extends OculusSystemService {
    private static final String SERVICE_META_TAG = "com.oculus.RuntimeForegroundService";
    private static final String SERVICE_NAME = "runtimeipchelper";
    private IRuntimeIpcHelper.Stub mRuntimeIpcHelper;
    private static final String TAG = "RuntimeIpcHelperService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public RuntimeIpcHelperService(Context context) {
        super(context);
        this.mRuntimeIpcHelper = new IRuntimeIpcHelper.Stub() { // from class: oculus.internal.RuntimeIpcHelperService.1
            @Override // oculus.internal.IRuntimeIpcHelper
            public void startService(String str, String str2, boolean z) {
                android.content.Intent intent = new android.content.Intent();
                ComponentName componentName = new ComponentName(str, str2);
                intent.setComponent(componentName);
                boolean isServiceMarkedAsForeground = RuntimeIpcHelperService.isServiceMarkedAsForeground(RuntimeIpcHelperService.this.getContext(), componentName);
                if (RuntimeIpcHelperService.DEBUG) {
                    StringBuilder sb = new StringBuilder();
                    sb.append("Going to start ");
                    sb.append(componentName);
                    sb.append(" as ");
                    sb.append(isServiceMarkedAsForeground ? "foreground" : "background");
                    Log.d(RuntimeIpcHelperService.TAG, sb.toString());
                }
                if (isServiceMarkedAsForeground) {
                    RuntimeIpcHelperService.this.getContext().startForegroundServiceAsUser(intent, z ? UserHandle.SYSTEM : UserHandle.CURRENT_OR_SELF);
                } else {
                    RuntimeIpcHelperService.this.getContext().startServiceAsUser(intent, z ? UserHandle.SYSTEM : UserHandle.CURRENT_OR_SELF);
                }
            }

            @Override // oculus.internal.IRuntimeIpcHelper
            public int getCurrentUserId() {
                return ActivityManager.getCurrentUser();
            }
        };
    }

    public void onStart() {
        if (DEBUG) {
            Log.d(TAG, "Starting runtimeipchelper");
        }
        publishBinderService(SERVICE_NAME, this.mRuntimeIpcHelper);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean isServiceMarkedAsForeground(Context context, ComponentName componentName) {
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            return context.getPackageManager().getServiceInfo(componentName, 128).metaData.getBoolean(SERVICE_META_TAG);
        } catch (PackageManager.NameNotFoundException e) {
            return false;
        } catch (NullPointerException e2) {
            return false;
        } finally {
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }
    }
}
