package oculus.internal;

import android.app.IActivityManager;
import android.content.ComponentName;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import android.util.Singleton;

/* loaded from: classes.dex */
public class PanelAppUtils {
    private static final String TAG = PanelAppUtils.class.getSimpleName();
    private static final Singleton<IActivityManager> IActivityManagerSingleton = new Singleton<IActivityManager>() { // from class: oculus.internal.PanelAppUtils.1
        /* JADX INFO: Access modifiers changed from: protected */
        /* renamed from: create, reason: merged with bridge method [inline-methods] */
        public IActivityManager m2create() {
            return IActivityManager.Stub.asInterface(ServiceManager.getService("activity"));
        }
    };

    public static boolean setIsForegroundPanelService(boolean z, ComponentName componentName) {
        try {
            ((IActivityManager) IActivityManagerSingleton.get()).setIsForegroundPanelService(z, componentName);
            return true;
        } catch (RemoteException e) {
            Log.e(TAG, "RemoteException: ", e);
            return false;
        }
    }
}
