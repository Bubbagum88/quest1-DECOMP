package com.oculus.panelapp.auiinternalsettings;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.EditText;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.KeyboardHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class InternalSettingsEditText extends EditText implements KeyboardHandler.KeyboardListener {
    public InternalSettingsEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        clearFocus();
    }
}
