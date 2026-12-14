package oculus.internal;

import android.app.ActivityManager;
import android.app.ActivityTaskManager;
import android.content.ComponentName;
import android.os.Bundle;
import android.os.UserHandle;
import android.util.Log;

/* loaded from: classes.dex */
public class ActivityUtils {
    private static final String TAG = ActivityUtils.class.getSimpleName();

    public static boolean startActivityFromRecents(android.content.Intent intent, Bundle bundle) {
        if (intent == null || intent.getComponent() == null) {
            return false;
        }
        ComponentName component = intent.getComponent();
        try {
            for (ActivityManager.RecentTaskInfo recentTaskInfo : ActivityTaskManager.getService().getRecentTasks(100, 1, UserHandle.myUserId()).getList()) {
                ComponentName component2 = recentTaskInfo.baseIntent.getComponent();
                ComponentName componentName = recentTaskInfo.baseActivity;
                int i = recentTaskInfo.id;
                if (!component.equals(component2) && !component.equals(componentName)) {
                }
                if (i <= 0) {
                    return false;
                }
                ActivityTaskManager.getService().startActivityFromRecents(i, bundle);
                Log.i(TAG, "Starting activity from recents: " + intent);
                return true;
            }
        } catch (Exception e) {
            Log.w(TAG, "Error launching from recents " + e);
        }
        return false;
    }
}
