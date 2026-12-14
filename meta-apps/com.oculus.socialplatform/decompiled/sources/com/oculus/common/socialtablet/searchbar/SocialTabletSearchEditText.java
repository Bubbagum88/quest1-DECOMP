package com.oculus.common.socialtablet.searchbar;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCEventHandler;
import com.oculus.vrshell.panels.KeyboardHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletSearchEditText extends EditText implements KeyboardHandler.KeyboardListener {

    @Nullable
    public KeyboardHandler.KeyboardListener mCallback;

    @Nullable
    public OCEventHandler mEventHandler;

    public void destroy() {
        if (this.mCallback != null) {
            this.mCallback = null;
        }
        this.mEventHandler = null;
    }

    /* renamed from: lambda$new$0$com-oculus-common-socialtablet-searchbar-SocialTabletSearchEditText, reason: not valid java name */
    public /* synthetic */ void m130x21dfa1af(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    /* renamed from: lambda$new$1$com-oculus-common-socialtablet-searchbar-SocialTabletSearchEditText, reason: not valid java name */
    public /* synthetic */ boolean m131x13313130(View view, MotionEvent motionEvent) {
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
        }
        clearFocus();
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setKeyboardListener(KeyboardHandler.KeyboardListener keyboardListener) {
        this.mCallback = keyboardListener;
    }

    public SocialTabletSearchEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        setLongClickable(false);
        setTextIsSelectable(false);
        setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.socialtablet.searchbar.SocialTabletSearchEditText$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletSearchEditText.this.m130x21dfa1af(view);
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.searchbar.SocialTabletSearchEditText$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SocialTabletSearchEditText.this.m131x13313130(view, motionEvent);
            }
        });
    }
}
