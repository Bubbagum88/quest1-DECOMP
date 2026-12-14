package com.oculus.ocui;

import android.content.Context;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import androidx.annotation.Nullable;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.KeyboardHandler;

/* loaded from: classes2.dex */
public class OCTextInput extends EditText implements KeyboardHandler.KeyboardListener {
    public static final String TAG = "OCTextInput";

    @Nullable
    public OCEventHandler mEventHandler;

    public interface OnClickListener {
        void onClick();
    }

    public void destroy() {
        this.mEventHandler = null;
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public OCTextInput(Context context, @Nullable AttributeSet attributeSet, @Nullable OCEventHandler oCEventHandler) {
        this(context, attributeSet);
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.widget.TextView, android.view.View
    public void drawableStateChanged() {
        super.drawableStateChanged();
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        clearFocus();
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public OCTextInput(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocTextInputStyle);
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCTextInput.1
            @Override // android.view.View.OnHoverListener
            public boolean onHover(View view, MotionEvent motionEvent) {
                OCEventHandler oCEventHandler;
                if (motionEvent.getAction() != 9 || (oCEventHandler = OCTextInput.this.mEventHandler) == null) {
                    return false;
                }
                oCEventHandler.onButtonEnter();
                return false;
            }
        });
        addTextChangedListener(new TextWatcher() { // from class: com.oculus.ocui.OCTextInput.2
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }
        });
        if (!isEnabled()) {
            setEnabled(false);
        }
    }
}
