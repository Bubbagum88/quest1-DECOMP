package com.oculus.panelapp.socialreauth.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import androidx.annotation.VisibleForTesting;
import com.oculus.ocui.OCEventHandler;
import com.oculus.vrshell.panels.KeyboardHandler;

/* loaded from: classes2.dex */
public class KeyboardInput extends EditText implements KeyboardHandler.KeyboardListener {

    @VisibleForTesting
    public KeyboardHandler.KeyboardListener mCallback;
    public OCEventHandler mEventHandler;

    public void destroy() {
        if (this.mCallback != null) {
            this.mCallback = null;
        }
        if (this.mEventHandler != null) {
            this.mEventHandler = null;
        }
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-socialreauth-views-KeyboardInput, reason: not valid java name */
    public /* synthetic */ void m934x330e738c(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    /* renamed from: lambda$new$1$com-oculus-panelapp-socialreauth-views-KeyboardInput, reason: not valid java name */
    public /* synthetic */ boolean m935x4d29f22b(View view, MotionEvent motionEvent) {
        if (this.mEventHandler == null || motionEvent.getAction() != 9) {
            return false;
        }
        this.mEventHandler.onButtonEnter();
        return false;
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        KeyboardHandler.KeyboardListener keyboardListener = this.mCallback;
        if (keyboardListener != null) {
            keyboardListener.onKeyboardActionKey();
            clearFocus();
        }
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setOnKeyboardAction(KeyboardHandler.KeyboardListener keyboardListener) {
        this.mCallback = keyboardListener;
    }

    public KeyboardInput(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        super.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.socialreauth.views.KeyboardInput$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                KeyboardInput.this.m934x330e738c(view);
            }
        });
        super.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.socialreauth.views.KeyboardInput$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return KeyboardInput.this.m935x4d29f22b(view, motionEvent);
            }
        });
    }
}
