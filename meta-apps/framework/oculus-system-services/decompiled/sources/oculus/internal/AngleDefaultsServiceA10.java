package oculus.internal;

import android.content.Context;
import android.provider.Settings;

/* loaded from: classes.dex */
public class AngleDefaultsServiceA10 extends OculusSystemService {
    public AngleDefaultsServiceA10(Context context) {
        super(context);
        Settings.Global.putString(getContext().getContentResolver(), "angle_debug_package", "org.chromium.angle");
        Settings.Global.putString(getContext().getContentResolver(), "angle_gl_driver_selection_pkgs", "com.oculus.sdk.vrcubeworldvk,com.oculus.systemdriver,com.oculus.vrshell");
        Settings.Global.putString(getContext().getContentResolver(), "angle_gl_driver_selection_values", "angle,angle,angle");
    }

    public void onStart() {
    }
}
