package oculus.internal;

import android.content.Context;
import android.provider.Settings;

/* loaded from: classes.dex */
public class DefaultImeSelectionService extends OculusSystemService {
    private static final String VRSHELL_IME = "com.oculus.vrshell/com.oculus.panelapp.keyboardv2.KeyboardInputMethodService";

    public DefaultImeSelectionService(Context context) {
        super(context);
        Settings.Secure.putString(getContext().getContentResolver(), "default_input_method", VRSHELL_IME);
        Settings.Secure.putString(getContext().getContentResolver(), "enabled_input_methods", VRSHELL_IME);
    }

    public void onStart() {
    }
}
