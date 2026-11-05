package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.appcompat.widget.AppCompatEditText;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCEventHandler;
import com.oculus.vrshell.panels.KeyboardHandler;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSearchEditText extends AppCompatEditText implements KeyboardHandler.KeyboardListener {

    @Nullable
    private OCEventHandler mEventHandler;

    public SettingsSearchEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        setLongClickable(false);
        setTextIsSelectable(false);
        setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchEditText$tACduAhMfRU-XoC8UYVzk_zKGA4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$new$0$SettingsSearchEditText(view);
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchEditText$aJeDiYaKF5JnmtgLEYkaBJtRxAM
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$new$1$SettingsSearchEditText(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$new$0$SettingsSearchEditText(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    public /* synthetic */ boolean lambda$new$1$SettingsSearchEditText(View view, MotionEvent motionEvent) {
        if (this.mEventHandler == null || motionEvent.getAction() != 9) {
            return false;
        }
        this.mEventHandler.onButtonEnter();
        return false;
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.widget.TextView, android.view.View
    protected void onVisibilityChanged(View view, int i) {
        super.onVisibilityChanged(view, i);
        if (view == this && i == 0) {
            requestFocus();
        }
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        clearFocus();
    }

    public void destroy() {
        this.mEventHandler = null;
    }
}
