package oculus.internal;

import android.content.Context;
import android.os.UserHandle;
import oculus.internal.IVrFocusHelper;

/* loaded from: classes.dex */
public class VrFocusHelper extends OculusSystemService {
    private static final String FOCUS_TYPE = "focus_type";
    private static final String IMMERSIVE_APP = "immersive_app";
    private static final String IMMERSIVE_APP_CHANGE_PERMISSION = "com.oculus.permission.READ_FOCUS_STATE";
    private static final String TOP_ACTIVITY = "top_activity";
    private final boolean DEBUG;
    private final String SERVICE_NAME;
    private final String TAG;
    private IVrFocusHelper.Stub mBinder;

    public VrFocusHelper(Context context) {
        super(context);
        this.SERVICE_NAME = "vrfocushelper";
        this.TAG = "VrFocusHelper";
        this.DEBUG = false;
        this.mBinder = new IVrFocusHelper.Stub() { // from class: oculus.internal.VrFocusHelper.1
            @Override // oculus.internal.IVrFocusHelper
            public void onFocusChanged(int i) {
                android.content.Intent action = new android.content.Intent().setAction("com.oculus.intent.action.FOCUS_CHANGED");
                action.putExtra(VrFocusHelper.FOCUS_TYPE, i);
                VrFocusHelper.this.getContext().sendBroadcastAsUser(action, UserHandle.CURRENT, "com.oculus.permission.READ_FOCUS_STATE");
            }

            @Override // oculus.internal.IVrFocusHelper
            public void onTopActivityChanged(String str) {
                if (str != null && !str.isEmpty()) {
                    android.content.Intent action = new android.content.Intent().setAction("com.oculus.intent.action.TOP_ACTIVITY_CHANGED");
                    action.putExtra(VrFocusHelper.TOP_ACTIVITY, str);
                    VrFocusHelper.this.getContext().sendBroadcastAsUser(action, UserHandle.CURRENT, "com.oculus.permission.READ_FOCUS_STATE");
                }
            }

            @Override // oculus.internal.IVrFocusHelper
            public void onImmersiveAppChanged(String str) {
                android.content.Intent action = new android.content.Intent().setAction("com.oculus.intent.action.IMMERSIVE_APP_CHANGED");
                if (str == null || str.isEmpty()) {
                    action.putExtra(VrFocusHelper.IMMERSIVE_APP, "");
                } else {
                    action.putExtra(VrFocusHelper.IMMERSIVE_APP, str);
                }
                VrFocusHelper.this.getContext().sendBroadcastAsUser(action, UserHandle.CURRENT, "com.oculus.permission.READ_FOCUS_STATE");
            }
        };
    }

    public void onStart() {
        publishBinderService("vrfocushelper", this.mBinder);
    }
}
