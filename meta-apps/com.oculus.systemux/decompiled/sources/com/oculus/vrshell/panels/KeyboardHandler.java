package com.oculus.vrshell.panels;

import android.graphics.PointF;
import android.graphics.Rect;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.EditText;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.panelapp.profile.SocialBundleConstants;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public class KeyboardHandler implements TextWatcher, View.OnTouchListener, ViewTreeObserver.OnGlobalFocusChangeListener {
    private final String mKeyboardCookie;
    private final AndroidPanelApp mPanelApp;
    private final PointF relativeKeyboardPosition = new PointF();
    private final Rect keyboardWindowRect = new Rect();
    private final Rect keyboardVisibleRect = new Rect();
    protected View mLastFocused = null;
    private boolean mIsComposingText = false;
    private int mCompositionStart = 0;

    public enum DictationMode {
        OFF,
        ON,
        ON_WITH_AUTO_SUBMIT
    }

    public interface KeyboardListener {
        void onKeyboardActionKey();
    }

    private static boolean isRegionalIndicatorCodePoint(int i) {
        return i >= 127462 && i <= 127487;
    }

    private static boolean isVariationSelectorCodePoint(int i) {
        return i >= 65024 && i <= 65039;
    }

    private static boolean isZWJ(int i) {
        return i == 8205;
    }

    private static boolean validateInputTypeClass(int i, int i2) {
        return (i & 15) == i2;
    }

    private static boolean validateInputTypeVariation(int i, int i2) {
        return (i & 4080) == i2;
    }

    @Override // android.text.TextWatcher
    public void afterTextChanged(Editable editable) {
    }

    @Override // android.text.TextWatcher
    public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    protected void onKeyboardClose() {
    }

    protected void onKeyboardOpen() {
    }

    public KeyboardHandler(AndroidPanelApp androidPanelApp) {
        this.mPanelApp = androidPanelApp;
        this.mKeyboardCookie = androidPanelApp.getClass().getCanonicalName();
    }

    public void attachToView(View view) {
        view.getViewTreeObserver().removeOnGlobalFocusChangeListener(this);
        view.getViewTreeObserver().addOnGlobalFocusChangeListener(this);
    }

    public void handleKeyboardText(String str, String str2) {
        if (shouldHandleInput(str)) {
            EditText editText = (EditText) this.mLastFocused;
            if (this.mIsComposingText) {
                if (this.mCompositionStart <= editText.getSelectionStart()) {
                    editText.getText().replace(this.mCompositionStart, editText.getSelectionStart(), str2);
                } else {
                    editText.getText().insert(editText.getSelectionStart(), str2);
                }
                this.mIsComposingText = false;
                return;
            }
            int selectionStart = editText.getSelectionStart();
            if (editText.getSelectionEnd() != selectionStart) {
                editText.getText().replace(selectionStart, editText.getSelectionEnd(), str2);
                editText.setSelection(selectionStart + str2.length());
            } else {
                editText.getText().insert(editText.getSelectionStart(), str2);
            }
        }
    }

    public void handleKeyboardCompose(String str, String str2) {
        if (shouldHandleInput(str)) {
            EditText editText = (EditText) this.mLastFocused;
            if (editText.getSelectionEnd() != editText.getSelectionStart()) {
                editText.getText().delete(editText.getSelectionStart(), editText.getSelectionEnd());
            }
            if (!this.mIsComposingText) {
                this.mIsComposingText = true;
                this.mCompositionStart = editText.getSelectionStart();
            }
            if (this.mCompositionStart <= editText.getSelectionStart()) {
                editText.getText().replace(this.mCompositionStart, editText.getSelectionStart(), str2);
            } else {
                editText.getText().insert(editText.getSelectionStart(), str2);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0041  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handleKeyboardCommand(java.lang.String r7, java.lang.String r8) {
        /*
            r6 = this;
            boolean r7 = r6.shouldHandleInput(r7)
            if (r7 == 0) goto L97
            r7 = 0
            r6.mIsComposingText = r7
            android.view.View r0 = r6.mLastFocused
            android.widget.EditText r0 = (android.widget.EditText) r0
            r1 = -1
            int r2 = r8.hashCode()
            r3 = -1956726602(0xffffffff8b5eb8b6, float:-4.2894606E-32)
            r4 = 2
            r5 = 1
            if (r2 == r3) goto L37
            r3 = -1905312150(0xffffffff8e6f3e6a, float:-2.9489076E-30)
            if (r2 == r3) goto L2d
            r3 = -154864545(0xfffffffff6c4f45f, float:-1.9973567E33)
            if (r2 == r3) goto L24
            goto L41
        L24:
            java.lang.String r2 = "BACKSPACE"
            boolean r8 = r8.equals(r2)
            if (r8 == 0) goto L41
            goto L42
        L2d:
            java.lang.String r7 = "DISMISS"
            boolean r7 = r8.equals(r7)
            if (r7 == 0) goto L41
            r7 = 1
            goto L42
        L37:
            java.lang.String r7 = "ACTION_KEY"
            boolean r7 = r8.equals(r7)
            if (r7 == 0) goto L41
            r7 = 2
            goto L42
        L41:
            r7 = -1
        L42:
            if (r7 == 0) goto L57
            if (r7 == r5) goto L53
            if (r7 == r4) goto L49
            goto L97
        L49:
            boolean r7 = r0 instanceof com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
            if (r7 == 0) goto L97
            com.oculus.vrshell.panels.KeyboardHandler$KeyboardListener r0 = (com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener) r0
            r0.onKeyboardActionKey()
            goto L97
        L53:
            r0.clearFocus()
            goto L97
        L57:
            int r7 = r0.getSelectionEnd()
            int r8 = r0.getSelectionStart()
            if (r7 == r8) goto L71
            android.text.Editable r7 = r0.getText()
            int r8 = r0.getSelectionStart()
            int r0 = r0.getSelectionEnd()
            r7.delete(r8, r0)
            goto L97
        L71:
            int r7 = r0.getSelectionStart()
            if (r7 <= 0) goto L97
            android.text.Editable r7 = r0.getText()
            java.lang.String r7 = r7.toString()
            int r8 = r0.getSelectionStart()
            int r7 = getCharCountToDeleteOnBackSpace(r7, r8)
            android.text.Editable r8 = r0.getText()
            int r1 = r0.getSelectionStart()
            int r1 = r1 - r7
            int r7 = r0.getSelectionEnd()
            r8.delete(r1, r7)
        L97:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.KeyboardHandler.handleKeyboardCommand(java.lang.String, java.lang.String):void");
    }

    public static int getCharCountToDeleteOnBackSpace(String str, int i) {
        int charCountToDeleteOnBackSpace;
        if (i < 1 || i > str.length()) {
            return 0;
        }
        int iCodePointBefore = str.codePointBefore(i);
        int iCharCount = Character.charCount(iCodePointBefore);
        boolean zIsVariationSelectorCodePoint = isVariationSelectorCodePoint(iCodePointBefore);
        boolean zIsRegionalIndicatorCodePoint = isRegionalIndicatorCodePoint(iCodePointBefore);
        boolean z = isZWJ(iCodePointBefore) || followsZWJ(str, i - iCharCount);
        if (zIsRegionalIndicatorCodePoint) {
            if (i <= iCharCount) {
                return iCharCount;
            }
            int iCodePointBefore2 = str.codePointBefore(i - iCharCount);
            if (!isRegionalIndicatorCodePoint(iCodePointBefore2)) {
                return iCharCount;
            }
            charCountToDeleteOnBackSpace = Character.charCount(iCodePointBefore2);
        } else if (zIsVariationSelectorCodePoint) {
            if (i <= iCharCount) {
                return iCharCount;
            }
            charCountToDeleteOnBackSpace = getCharCountToDeleteOnBackSpace(str, i - iCharCount);
        } else {
            if (!z || i <= iCharCount) {
                return iCharCount;
            }
            charCountToDeleteOnBackSpace = getCharCountToDeleteOnBackSpace(str, i - iCharCount);
        }
        return iCharCount + charCountToDeleteOnBackSpace;
    }

    private static boolean followsZWJ(String str, int i) {
        if (i > 0) {
            return isZWJ(str.codePointBefore(i));
        }
        return false;
    }

    @Override // android.view.ViewTreeObserver.OnGlobalFocusChangeListener
    public void onGlobalFocusChanged(View view, View view2) {
        this.mLastFocused = view2;
        this.mIsComposingText = false;
        if (view2 instanceof EditText) {
            EditText editText = (EditText) view2;
            editText.setOnTouchListener(this);
            editText.addTextChangedListener(this);
            resetAndOpenKeyboard(editText);
        } else {
            this.mPanelApp.getCommandChannel().sendCommand("keyboard close " + this.mKeyboardCookie);
            onKeyboardClose();
        }
        if (view instanceof EditText) {
            EditText editText2 = (EditText) view;
            editText2.setOnTouchListener(null);
            editText2.removeTextChangedListener(this);
        }
    }

    @Override // android.view.View.OnTouchListener
    public boolean onTouch(View view, MotionEvent motionEvent) {
        if (1 != motionEvent.getAction()) {
            return false;
        }
        resetKeyboardComposition(view);
        return false;
    }

    @Override // android.text.TextWatcher
    public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        if (charSequence.length() == 0) {
            resetKeyboardComposition(this.mLastFocused);
        } else {
            this.mPanelApp.getCommandChannel().getCommandQueue().removeIf(new Predicate<String>() { // from class: com.oculus.vrshell.panels.KeyboardHandler.1
                @Override // java.util.function.Predicate
                public boolean test(String str) {
                    return str.startsWith("keyboard reset");
                }
            });
        }
    }

    private void sendKeyboardOpen(EditText editText) {
        this.mPanelApp.getCommandChannel().sendCommand("keyboard open " + this.mKeyboardCookie + " InputType " + getKeyboardInputType(editText) + getKeyboardPosition(editText) + " KeyboardTypeAheadDisabled " + typeAheadDisabled(editText) + " KeyboardTranscriptionDisabled " + transcriptionDisabled(editText) + " EnableDictationModeAutoTrigger " + getDictationMode(editText));
        onKeyboardOpen();
    }

    private void resetKeyboardComposition(View view) {
        if (view instanceof EditText) {
            resetAndOpenKeyboard((EditText) view);
        }
    }

    private void resetAndOpenKeyboard(EditText editText) {
        this.mIsComposingText = false;
        resetKeyboard(editText);
        sendKeyboardOpen(editText);
    }

    protected void resetKeyboard(EditText editText) {
        this.mPanelApp.getCommandChannel().sendCommand("keyboard reset " + this.mKeyboardCookie + getKeyboardPosition(editText));
    }

    private String typeAheadDisabled(EditText editText) {
        return (editText.getInputType() & ApkUpdateInfoContract.STATE_TYPE_CANCELABLE) == 524288 ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false";
    }

    private String transcriptionDisabled(EditText editText) {
        return typeAheadDisabled(editText);
    }

    @Deprecated
    protected String getKeyboardPosition(EditText editText) {
        PointF relativeKeyboardPosition = getRelativeKeyboardPosition(editText);
        return (relativeKeyboardPosition.x <= 0.0f || relativeKeyboardPosition.y <= 0.0f) ? "" : String.format(" InputU %f InputV %f", Float.valueOf(relativeKeyboardPosition.x), Float.valueOf(relativeKeyboardPosition.y));
    }

    protected PointF getRelativeKeyboardPosition(EditText editText) {
        if (editText == null) {
            this.relativeKeyboardPosition.set(0.0f, 0.0f);
            return this.relativeKeyboardPosition;
        }
        if (!editText.getGlobalVisibleRect(this.keyboardVisibleRect)) {
            this.relativeKeyboardPosition.set(0.0f, 0.0f);
            return this.relativeKeyboardPosition;
        }
        editText.getWindowVisibleDisplayFrame(this.keyboardWindowRect);
        this.relativeKeyboardPosition.set(Math.max(0.0f, Math.min(1.0f, (this.keyboardVisibleRect.left + ((this.keyboardVisibleRect.right - this.keyboardVisibleRect.left) / 2.0f)) / (this.keyboardWindowRect.right - this.keyboardWindowRect.left))), Math.max(0.0f, Math.min(1.0f, 1.0f - (this.keyboardVisibleRect.bottom / (this.keyboardWindowRect.bottom - this.keyboardWindowRect.top)))));
        return this.relativeKeyboardPosition;
    }

    protected DictationMode getDictationMode(EditText editText) {
        return DictationMode.OFF;
    }

    protected String getKeyboardInputType(EditText editText) {
        int inputType = editText.getInputType();
        return validateInputTypeClass(inputType, 3) ? "phone_default" : validateInputTypeClass(inputType, 2) ? "number_default" : isInputTypePassword(inputType) ? ServiceContract.EXTRA_PASSWORD : validateInputTypeVariation(inputType, 32) ? "email_default" : validateInputTypeVariation(inputType, 16) ? "text_uri" : "text_default";
    }

    private static boolean isInputTypePassword(int i) {
        return validateInputTypeVariation(i, 128) || validateInputTypeVariation(i, 144) || validateInputTypeVariation(i, 224);
    }

    protected boolean shouldHandleInput(String str) {
        return (this.mLastFocused instanceof EditText) && str.equals(this.mKeyboardCookie);
    }
}
