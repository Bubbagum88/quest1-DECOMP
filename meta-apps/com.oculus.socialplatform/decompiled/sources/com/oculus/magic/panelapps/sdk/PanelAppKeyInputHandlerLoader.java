package com.oculus.magic.panelapps.sdk;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.magic.sdk.KeyInputHandler;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.KeyboardHandler;

/* loaded from: classes2.dex */
public abstract class PanelAppKeyInputHandlerLoader {
    public static final String TAG = "PanelAppKeyInputHandlerLoader";

    @Nullable
    public static KeyInputHandler getPanelAppKeyInputHandler(KeyboardHandler keyboardHandler, AndroidPanelApp androidPanelApp) {
        try {
            return (KeyInputHandler) Class.forName("com.oculus.magic.panelapps.PanelAppKeyInputHandler").getConstructor(KeyboardHandler.class, AndroidPanelApp.class).newInstance(keyboardHandler, androidPanelApp);
        } catch (ClassNotFoundException | LinkageError unused) {
            return null;
        } catch (Exception e) {
            Log.e(TAG, "Failed to initialize react native key input handler for magic.", e);
            return null;
        }
    }
}
