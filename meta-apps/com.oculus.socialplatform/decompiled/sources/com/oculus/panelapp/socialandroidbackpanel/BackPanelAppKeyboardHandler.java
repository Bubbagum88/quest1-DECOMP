package com.oculus.panelapp.socialandroidbackpanel;

import android.graphics.Rect;
import android.widget.EditText;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.KeyboardHandler;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BackPanelAppKeyboardHandler extends KeyboardHandler {
    private float getClampedKeyboardPosition(float f) {
        return Math.max(Utils.MEMORY_PRESSURE_0, Math.min(1.0f, f));
    }

    public BackPanelAppKeyboardHandler(AndroidPanelApp androidPanelApp) {
        super(androidPanelApp);
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler
    public String getKeyboardPosition(EditText editText) {
        Rect A0B = C1Ge.A0B();
        editText.getGlobalVisibleRect(A0B);
        Rect A0B2 = C1Ge.A0B();
        editText.getWindowVisibleDisplayFrame(A0B2);
        int i = A0B.right;
        int i2 = A0B.left;
        return String.format(" InputU %f InputV %f", Float.valueOf(getClampedKeyboardPosition((i2 + ((i - i2) / 2.0f)) / (A0B2.right - A0B2.left))), Float.valueOf(getClampedKeyboardPosition(1.0f - A0B.bottom)));
    }
}
