package com.oculus.ocui;

import android.content.Context;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import androidx.annotation.Nullable;
import com.oculus.common.ocui.R;
import com.oculus.vrshell.panels.KeyboardHandler;

/* loaded from: classes.dex */
public class OCTextInput extends EditText implements KeyboardHandler.KeyboardListener {
    public static final String TAG = "OCTextInput";

    @Nullable
    private OCEventHandler mEventHandler;

    public interface OnClickListener {
        void onClick();
    }

    public OCTextInput(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocTextInputStyle);
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCTextInput.1
            @Override // android.view.View.OnHoverListener
            public boolean onHover(View view, MotionEvent motionEvent) {
                if (motionEvent.getAction() != 9 || OCTextInput.this.mEventHandler == null) {
                    return false;
                }
                OCTextInput.this.mEventHandler.onButtonEnter();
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
        if (isEnabled()) {
            return;
        }
        setEnabled(false);
    }

    @Override // android.widget.TextView, android.view.View
    protected void drawableStateChanged() {
        super.drawableStateChanged();
    }

    public OCTextInput(Context context, @Nullable AttributeSet attributeSet, @Nullable OCEventHandler oCEventHandler) {
        this(context, attributeSet);
        setEventHandler(oCEventHandler);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        clearFocus();
    }

    public void destroy() {
        this.mEventHandler = null;
    }
}
