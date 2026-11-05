package com.oculus.panelapp.anytimeui.utils;

import android.graphics.Rect;
import android.widget.EditText;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCSearchBar;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.KeyboardHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnytimeUIKeyboardHandler extends KeyboardHandler {
    public static final float LOWEST_V = 0.0f;
    public static final float MIDDLE_U = 0.5f;
    public static final String UNDER_PANEL_POSITION = StringFormatUtil.formatStrLocaleSafe(" InputU %f InputV %f", Float.valueOf(0.5f), Float.valueOf(0.0f));
    public static final String UNDER_PANEL_POSITION_FORMAT = " InputU %f InputV %f";

    public AnytimeUIKeyboardHandler(AndroidPanelApp androidPanelApp) {
        super(androidPanelApp);
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler
    protected String getKeyboardPosition(EditText editText) {
        if (editText instanceof OCSearchBar) {
            return !editText.getGlobalVisibleRect(new Rect()) ? "" : UNDER_PANEL_POSITION;
        }
        return super.getKeyboardPosition(editText);
    }
}
