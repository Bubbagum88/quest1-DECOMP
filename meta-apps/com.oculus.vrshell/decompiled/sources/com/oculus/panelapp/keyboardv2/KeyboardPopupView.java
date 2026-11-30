package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class KeyboardPopupView extends KeyboardView implements IKeyboardActionListener {
    IAudioService mAudioService;
    KeyboardPanelApp panelApp;

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onHoverExit() {
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final boolean onLongPress(Keyboard.Key key, boolean z) {
        return false;
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onPress(String str, boolean z, Keyboard.Key key, float f, float f2) {
    }

    public KeyboardPopupView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.keyboardViewStyle);
    }

    public KeyboardPopupView(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }

    public KeyboardPopupView(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardView, android.view.View
    public boolean onHoverEvent(MotionEvent motionEvent) {
        if (motionEvent.getAction() == 10) {
            this.panelApp.hidePopupLayer();
            return true;
        }
        return super.onHoverEvent(motionEvent);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onRelease(String str, boolean z, Keyboard.Key key) {
        if (key != null) {
            CharSequence charSequence = z ? key.shiftText : key.text;
            if (charSequence == null) {
                charSequence = key.text;
            }
            if (charSequence != null) {
                this.mAudioService.playPressSound(this.panelApp.mKeyboardConfig.directTouchEnabled);
                this.panelApp.mKeyboardViewModel.mDefaultKeyboardActionListener.commitTextInput(str, charSequence.toString(), KeyCode.NONE, KeyAction.TEXT, true, 0.0f, 0.0f);
                this.panelApp.getDefaultKeyboardActionListener().onRelease(str, z, key);
            }
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onHoverEnter(Keyboard.Key key) {
        this.panelApp.getDefaultKeyboardActionListener().onHoverEnter(key);
        if (key.isExitKey) {
            this.panelApp.hidePopupLayer();
        }
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardView, android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        boolean zOnTouchEvent = super.onTouchEvent(motionEvent);
        super.removePressedState();
        return zOnTouchEvent;
    }
}
