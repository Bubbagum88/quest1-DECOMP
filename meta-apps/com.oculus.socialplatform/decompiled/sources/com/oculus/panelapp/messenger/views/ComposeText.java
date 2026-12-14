package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.text.Editable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.messenger.views.composer.AssistantSmartComposeController;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.panels.KeyboardHandler;
import java.util.function.Function;
import kotlin.AnonymousClass004;
import kotlin.C1Gc;
import kotlin.C3Pk;
import kotlin.C3Ps;
import kotlin.C3Pt;
import kotlin.C3Pu;
import kotlin.C3Py;
import kotlin.C3Q7;

/* loaded from: classes2.dex */
public class ComposeText extends EditText implements KeyboardHandler.KeyboardListener, C3Pt {
    public KeyboardHandler.KeyboardListener mCallback;
    public OCEventHandler mEventHandler;

    @Nullable
    public C3Ps mSelectionListener;

    @Override // android.widget.TextView, android.view.View
    public float getLeftFadingEdgeStrength() {
        return Utils.MEMORY_PRESSURE_0;
    }

    @Override // android.widget.TextView, android.view.View
    public float getRightFadingEdgeStrength() {
        return 1.0f;
    }

    public void destroy() {
        if (this.mCallback != null) {
            this.mCallback = null;
        }
        if (this.mEventHandler != null) {
            this.mEventHandler = null;
        }
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-ComposeText, reason: not valid java name */
    public /* synthetic */ void m414lambda$new$0$comoculuspanelappmessengerviewsComposeText(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
    }

    /* renamed from: lambda$new$1$com-oculus-panelapp-messenger-views-ComposeText, reason: not valid java name */
    public /* synthetic */ boolean m415lambda$new$1$comoculuspanelappmessengerviewsComposeText(View view, MotionEvent motionEvent) {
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

    public void setOnSelectionChangedListener(@Nullable C3Ps c3Ps) {
        this.mSelectionListener = c3Ps;
    }

    public ComposeText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mSelectionListener = null;
        setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.ComposeText$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ComposeText.this.m414lambda$new$0$comoculuspanelappmessengerviewsComposeText(view);
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.ComposeText$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return ComposeText.this.m415lambda$new$1$comoculuspanelappmessengerviewsComposeText(view, motionEvent);
            }
        });
    }

    @Override // android.widget.TextView
    public void onSelectionChanged(int i, int i2) {
        Editable text;
        super.onSelectionChanged(i, i2);
        C3Ps c3Ps = this.mSelectionListener;
        if (c3Ps != null) {
            C3Pu c3Pu = ((C3Pk) c3Ps).A00;
            if (c3Pu.A09) {
                return;
            }
            if (i != i2) {
                c3Pu.A02.A00();
                text = c3Pu.A0A.getText();
            } else {
                C3Q7 c3q7 = c3Pu.A01;
                Binding binding = c3Pu.A0A;
                int spanStart = binding.getText().getSpanStart(c3q7.A00);
                if (spanStart == -1) {
                    return;
                }
                if (i == spanStart) {
                    Function<Boolean, Void> function = c3Pu.A08;
                    if (function != null) {
                        function.apply(C1Gc.A0i());
                        return;
                    }
                    return;
                }
                C3Py c3Py = c3Pu.A02;
                if (i >= spanStart) {
                    c3Py.A00 = 0;
                    c3Py.A09 = true;
                    C3Pu.A00(binding.getText(), c3Pu, AnonymousClass004.A04);
                    Double d = c3Py.A02;
                    AssistantSmartComposeController.AssistantSmartComposeFeatureStatus assistantSmartComposeFeatureStatus = c3Pu.A04;
                    assistantSmartComposeFeatureStatus.onAcceptSuggestion(C3Pu.A0C, d);
                    assistantSmartComposeFeatureStatus.onMatchSuggestion(C3Pu.A0C, d, "click_match");
                    return;
                }
                c3Py.A00();
                text = binding.getText();
            }
            C3Pu.A00(text, c3Pu, AnonymousClass004.A03);
        }
    }
}
