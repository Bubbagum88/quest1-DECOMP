package com.oculus.vrshell.panels;

import android.support.v4.media.subtitle.Cea708CCParser;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.EditText;

/* loaded from: classes.dex */
public class KeyboardHandler implements ViewTreeObserver.OnGlobalFocusChangeListener {
    private final String mKeyboardCookie;
    private final AndroidPanelApp mPanelApp;
    private View mLastFocused = null;
    private boolean mIsComposingText = false;
    private int mCompositionStart = 0;

    public interface KeyboardCommandListener {
        void onKeyboardCommand(String str);
    }

    public KeyboardHandler(AndroidPanelApp panelApp) {
        this.mPanelApp = panelApp;
        this.mKeyboardCookie = panelApp.getClass().getCanonicalName();
    }

    public void attachToView(View view) {
        view.getViewTreeObserver().addOnGlobalFocusChangeListener(this);
    }

    public void handleKeyboardText(String cookie, String text) {
        if (shouldHandleInput(cookie)) {
            EditText view = (EditText) this.mLastFocused;
            if (this.mIsComposingText) {
                if (this.mCompositionStart <= view.getSelectionStart()) {
                    view.getText().replace(this.mCompositionStart, view.getSelectionStart(), text);
                } else {
                    view.getText().insert(view.getSelectionStart(), text);
                }
                this.mIsComposingText = false;
                return;
            }
            if (view.getSelectionEnd() != view.getSelectionStart()) {
                view.getText().replace(view.getSelectionStart(), view.getSelectionEnd(), text);
            } else {
                view.getText().insert(view.getSelectionStart(), text);
            }
        }
    }

    public void handleKeyboardCompose(String cookie, String composeText) {
        if (shouldHandleInput(cookie)) {
            EditText view = (EditText) this.mLastFocused;
            if (view.getSelectionEnd() != view.getSelectionStart()) {
                view.getText().delete(view.getSelectionStart(), view.getSelectionEnd());
            }
            if (!this.mIsComposingText) {
                this.mIsComposingText = true;
                this.mCompositionStart = view.getSelectionStart();
            }
            if (this.mCompositionStart <= view.getSelectionStart()) {
                view.getText().replace(this.mCompositionStart, view.getSelectionStart(), composeText);
            } else {
                view.getText().insert(view.getSelectionStart(), composeText);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0024, code lost:
    
        if (r8.equals("BACKSPACE") == false) goto L15;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handleKeyboardCommand(java.lang.String r7, java.lang.String r8) {
        /*
            r6 = this;
            boolean r0 = r6.shouldHandleInput(r7)
            if (r0 == 0) goto L86
            r0 = 0
            r6.mIsComposingText = r0
            android.view.View r1 = r6.mLastFocused
            android.widget.EditText r1 = (android.widget.EditText) r1
            r2 = -1
            int r3 = r8.hashCode()
            r4 = -1905312150(0xffffffff8e6f3e6a, float:-2.9489076E-30)
            r5 = 1
            if (r3 == r4) goto L27
            r4 = -154864545(0xfffffffff6c4f45f, float:-1.9973567E33)
            if (r3 == r4) goto L1e
        L1d:
            goto L31
        L1e:
            java.lang.String r3 = "BACKSPACE"
            boolean r3 = r8.equals(r3)
            if (r3 == 0) goto L1d
            goto L32
        L27:
            java.lang.String r0 = "DISMISS"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L1d
            r0 = r5
            goto L32
        L31:
            r0 = r2
        L32:
            if (r0 == 0) goto L3b
            if (r0 == r5) goto L37
            goto L7c
        L37:
            r1.clearFocus()
            goto L7c
        L3b:
            int r0 = r1.getSelectionEnd()
            int r2 = r1.getSelectionStart()
            if (r0 == r2) goto L55
            android.text.Editable r0 = r1.getText()
            int r2 = r1.getSelectionStart()
            int r3 = r1.getSelectionEnd()
            r0.delete(r2, r3)
            goto L7c
        L55:
            int r0 = r1.getSelectionStart()
            if (r0 <= 0) goto L7c
        L5c:
            android.text.Editable r0 = r1.getText()
            java.lang.String r0 = r0.toString()
            int r2 = r1.getSelectionStart()
            int r0 = getCharCountToDeleteOnBackSpace(r0, r2)
            android.text.Editable r2 = r1.getText()
            int r3 = r1.getSelectionStart()
            int r3 = r3 - r0
            int r4 = r1.getSelectionEnd()
            r2.delete(r3, r4)
        L7c:
            boolean r0 = r1 instanceof com.oculus.vrshell.panels.KeyboardHandler.KeyboardCommandListener
            if (r0 == 0) goto L86
            r0 = r1
            com.oculus.vrshell.panels.KeyboardHandler$KeyboardCommandListener r0 = (com.oculus.vrshell.panels.KeyboardHandler.KeyboardCommandListener) r0
            r0.onKeyboardCommand(r8)
        L86:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.KeyboardHandler.handleKeyboardCommand(java.lang.String, java.lang.String):void");
    }

    public static int getCharCountToDeleteOnBackSpace(String text, int cursorIndex) {
        if (cursorIndex < 1 || cursorIndex > text.length()) {
            return 0;
        }
        int codePointBefore = text.codePointBefore(cursorIndex);
        int codePointBeforeCharCount = Character.charCount(codePointBefore);
        boolean isVariationSelectorCodePoint = isVariationSelectorCodePoint(codePointBefore);
        boolean isRegionalIndicatorCodePoint = isRegionalIndicatorCodePoint(codePointBefore);
        boolean isZWJSequence = isZWJ(codePointBefore) || followsZWJ(text, cursorIndex - codePointBeforeCharCount);
        if (isRegionalIndicatorCodePoint) {
            if (cursorIndex > codePointBeforeCharCount) {
                int codePointBeforeRegionalIndicator = text.codePointBefore(cursorIndex - codePointBeforeCharCount);
                if (isRegionalIndicatorCodePoint(codePointBeforeRegionalIndicator)) {
                    return Character.charCount(codePointBeforeRegionalIndicator) + codePointBeforeCharCount;
                }
                return codePointBeforeCharCount;
            }
            return codePointBeforeCharCount;
        }
        if (isVariationSelectorCodePoint) {
            if (cursorIndex > codePointBeforeCharCount) {
                return getCharCountToDeleteOnBackSpace(text, cursorIndex - codePointBeforeCharCount) + codePointBeforeCharCount;
            }
            return codePointBeforeCharCount;
        }
        if (isZWJSequence) {
            if (cursorIndex > codePointBeforeCharCount) {
                return getCharCountToDeleteOnBackSpace(text, cursorIndex - codePointBeforeCharCount) + codePointBeforeCharCount;
            }
            return codePointBeforeCharCount;
        }
        return codePointBeforeCharCount;
    }

    private static boolean isRegionalIndicatorCodePoint(int codePoint) {
        return codePoint >= 127462 && codePoint <= 127487;
    }

    private static boolean isVariationSelectorCodePoint(int codePoint) {
        return codePoint >= 65024 && codePoint <= 65039;
    }

    private static boolean isZWJ(int codePoint) {
        return codePoint == 8205;
    }

    private static boolean followsZWJ(String text, int cursorIndex) {
        if (cursorIndex > 0) {
            int previousCodePoint = text.codePointBefore(cursorIndex);
            return isZWJ(previousCodePoint);
        }
        return false;
    }

    @Override // android.view.ViewTreeObserver.OnGlobalFocusChangeListener
    public void onGlobalFocusChanged(View oldFocus, View newFocus) {
        this.mLastFocused = newFocus;
        this.mIsComposingText = false;
        if (newFocus instanceof EditText) {
            EditText focusedField = (EditText) newFocus;
            String typeAheadDisabled = "false";
            if ((focusedField.getInputType() & 524288) == 524288) {
                typeAheadDisabled = "true";
            }
            String inputType = getKeyboardInputType(focusedField);
            this.mPanelApp.getCommandChannel().sendCommand("keyboard open " + this.mKeyboardCookie + " InputType " + inputType + " KeyboardTypeAheadDisabled " + typeAheadDisabled);
            return;
        }
        this.mPanelApp.getCommandChannel().sendCommand("keyboard close " + this.mKeyboardCookie);
    }

    private String getKeyboardInputType(EditText editText) {
        if (isInputTypePassword(editText.getInputType())) {
            return "password";
        }
        return "text_default";
    }

    private static boolean isInputTypePassword(int inputType) {
        return validateEditTextInputType(inputType, 128) || validateEditTextInputType(inputType, Cea708CCParser.Const.CODE_C1_SPA) || validateEditTextInputType(inputType, 224);
    }

    private static boolean validateEditTextInputType(int editTextInputType, int inputTypeConstant) {
        return (editTextInputType & inputTypeConstant) == inputTypeConstant;
    }

    private boolean shouldHandleInput(String cookie) {
        boolean isValidEditTextWidget = this.mLastFocused instanceof EditText;
        return isValidEditTextWidget && cookie.equals(this.mKeyboardCookie);
    }
}
