package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.assistant.TranscriptionFeedbackView;
import com.oculus.panelapp.keyboardv2.assistant.TranscriptionPanelView;
import com.oculus.panelapp.keyboardv2.assistant.TypeaheadPanelView;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class KeyboardPanelView extends LinearLayout {
    private static String TAG = "KeyboardPanelView";
    IAudioService mAudioService;
    boolean mIsInOverlay;
    private Keyboard mMainKeyboard;
    KeyboardView mMainKeyboardView;
    KeyboardPanelApp mPanelApp;
    ReadoutPanelView mReadoutPanelView;
    boolean mSettingsButtonDisabled;
    boolean mShouldDismissOnOutsideClick;
    ITelemetryService mTelemetryService;
    TranscriptionFeedbackView mTranscriptionFeedbackView;
    TranscriptionPanelView mTranscriptionPanelView;
    TypeaheadPanelView mTypeaheadPanelView;

    public KeyboardPanelView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "KeyboardView created");
    }

    public final void setKeyboard(Keyboard keyboard, KeyboardPanelApp keyboardPanelApp, boolean z) {
        this.mPanelApp = keyboardPanelApp;
        this.mTranscriptionPanelView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.keyboardv2.KeyboardPanelView.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                KeyboardPanelView.this.mTranscriptionPanelView.mTranscriptionEditText.resetTranscription();
                KeyboardPanelView.this.mPanelApp.stopTranscription();
            }
        });
        this.mTypeaheadPanelView.setTypeaheadView(false, keyboardPanelApp.isQdsEnabled(), false);
        this.mTranscriptionPanelView.mTranscriptionEditText.clear();
        this.mTranscriptionPanelView.setVisibility(8);
        this.mTypeaheadPanelView.setVisibility(8);
        if (z) {
            this.mTranscriptionFeedbackView.setVisibility(8);
        }
        this.mMainKeyboard = keyboard;
        setInputHandler();
        this.mMainKeyboardView.setKeyboard(this.mMainKeyboard);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0049  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setInputHandler() {
        /*
            r8 = this;
            com.oculus.panelapp.keyboardv2.Keyboard r0 = r8.mMainKeyboard
            java.lang.String r0 = r0.getListener()
            java.lang.String r1 = com.oculus.panelapp.keyboardv2.KeyboardPanelView.TAG
            r2 = 1
            java.lang.Object[] r3 = new java.lang.Object[r2]
            r4 = 0
            r3[r4] = r0
            java.lang.String r5 = "Selecting OnKeyboardActionListener %s"
            java.lang.String r3 = java.lang.String.format(r5, r3)
            android.util.Log.d(r1, r3)
            int r1 = r0.hashCode()
            r3 = -203780080(0xfffffffff3da9010, float:-3.463265E31)
            if (r1 == r3) goto L3f
            r3 = 389164535(0x17322df7, float:5.757292E-25)
            if (r1 == r3) goto L35
            r3 = 1607925129(0x5fd6fd89, float:3.0983378E19)
            if (r1 == r3) goto L2b
            goto L49
        L2b:
            java.lang.String r1 = "KeyboardActionListenerKaomoji"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L49
            r0 = 1
            goto L4a
        L35:
            java.lang.String r1 = "KeyboardActionListenerJP"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L49
            r0 = 0
            goto L4a
        L3f:
            java.lang.String r1 = "KeyboardActionListenerDefault"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L49
            r0 = 2
            goto L4a
        L49:
            r0 = -1
        L4a:
            if (r0 == 0) goto L6f
            if (r0 == r2) goto L5a
            com.oculus.panelapp.keyboardv2.KeyboardView r0 = r8.mMainKeyboardView
            com.oculus.panelapp.keyboardv2.KeyboardPanelApp r1 = r8.mPanelApp
            com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener r1 = r1.getDefaultKeyboardActionListener()
            r0.setKeyboardActionListener(r1)
            return
        L5a:
            com.oculus.panelapp.keyboardv2.KeyboardView r0 = r8.mMainKeyboardView
            com.oculus.panelapp.keyboardv2.japanese.KeyboardActionListenerKaomoji r7 = new com.oculus.panelapp.keyboardv2.japanese.KeyboardActionListenerKaomoji
            com.oculus.panelapp.keyboardv2.KeyboardPanelApp r3 = r8.mPanelApp
            com.oculus.panelapp.keyboardv2.Keyboard r4 = r8.mMainKeyboard
            com.oculus.panelapp.keyboardv2.interfaces.IAudioService r5 = r8.mAudioService
            com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService r6 = r8.mTelemetryService
            r1 = r7
            r2 = r3
            r1.<init>(r2, r3, r4, r5, r6)
            r0.setKeyboardActionListener(r7)
            return
        L6f:
            com.oculus.panelapp.keyboardv2.KeyboardView r0 = r8.mMainKeyboardView
            com.oculus.panelapp.keyboardv2.japanese.KeyboardActionListenerJP r7 = new com.oculus.panelapp.keyboardv2.japanese.KeyboardActionListenerJP
            android.content.Context r2 = r8.getContext()
            com.oculus.panelapp.keyboardv2.KeyboardPanelApp r3 = r8.mPanelApp
            com.oculus.panelapp.keyboardv2.Keyboard r4 = r8.mMainKeyboard
            com.oculus.panelapp.keyboardv2.interfaces.IAudioService r5 = r8.mAudioService
            com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService r6 = r8.mTelemetryService
            r1 = r7
            r1.<init>(r2, r3, r4, r5, r6)
            r0.setKeyboardActionListener(r7)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.keyboardv2.KeyboardPanelView.setInputHandler():void");
    }

    public Keyboard getMainKeyboard() {
        return this.mMainKeyboard;
    }

    protected KeyboardView getMainKeyboardView() {
        return this.mMainKeyboardView;
    }

    public TranscriptionPanelView getTranscriptionPanelView() {
        return this.mTranscriptionPanelView;
    }

    public TypeaheadPanelView getTypeaheadPanelView() {
        return this.mTypeaheadPanelView;
    }

    public ReadoutPanelView getReadoutPanelView() {
        return this.mReadoutPanelView;
    }

    public void setShiftState(ShiftState shiftState) {
        this.mMainKeyboardView.setShiftState(shiftState);
    }

    public final void invalidateKey(Keyboard.Key key) {
        this.mMainKeyboardView.invalidateKey(key);
    }
}
