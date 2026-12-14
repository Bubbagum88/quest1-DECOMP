package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import android.graphics.PointF;
import android.graphics.Rect;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.EditText;
import android.widget.TextView;
import com.facebook.hermes.intl.Constants;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public class KeyboardHandler implements TextWatcher, View.OnTouchListener, ViewTreeObserver.OnGlobalFocusChangeListener {
    public final String mKeyboardCookie;
    public final AndroidPanelApp mPanelApp;
    public final PointF relativeKeyboardPosition = new PointF();
    public final Rect keyboardWindowRect = AnonymousClass001.A04();
    public final Rect keyboardVisibleRect = AnonymousClass001.A04();
    public View mLastFocused = null;
    public boolean mIsComposingText = false;
    public int mCompositionStart = 0;

    public enum DictationMode {
        OFF,
        ON,
        ON_WITH_AUTO_SUBMIT
    }

    public interface KeyboardListener {
        void onKeyboardActionKey();
    }

    public static int getCharCountToDeleteOnBackSpace(String str, int i) {
        int charCountToDeleteOnBackSpace;
        if (i < 1 || i > str.length()) {
            return 0;
        }
        int codePointBefore = str.codePointBefore(i);
        int charCount = Character.charCount(codePointBefore);
        boolean isVariationSelectorCodePoint = isVariationSelectorCodePoint(codePointBefore);
        boolean isRegionalIndicatorCodePoint = isRegionalIndicatorCodePoint(codePointBefore);
        boolean z = AnonymousClass000.A1S(codePointBefore, 8205) || followsZWJ(str, i - charCount);
        if (isRegionalIndicatorCodePoint) {
            if (i <= charCount) {
                return charCount;
            }
            int codePointBefore2 = str.codePointBefore(i - charCount);
            if (!isRegionalIndicatorCodePoint(codePointBefore2)) {
                return charCount;
            }
            charCountToDeleteOnBackSpace = Character.charCount(codePointBefore2);
        } else {
            if ((!isVariationSelectorCodePoint && !z) || i <= charCount) {
                return charCount;
            }
            charCountToDeleteOnBackSpace = getCharCountToDeleteOnBackSpace(str, i - charCount);
        }
        return charCount + charCountToDeleteOnBackSpace;
    }

    public static boolean isRegionalIndicatorCodePoint(int i) {
        return i >= 127462 && i <= 127487;
    }

    public static boolean isVariationSelectorCodePoint(int i) {
        return i >= 65024 && i <= 65039;
    }

    private void resetAndOpenKeyboard(EditText editText) {
        this.mIsComposingText = false;
        resetKeyboard(editText);
        sendKeyboardOpen(editText);
    }

    @Override // android.text.TextWatcher
    public void afterTextChanged(Editable editable) {
    }

    @Override // android.text.TextWatcher
    public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    public PointF getRelativeKeyboardPosition(EditText editText) {
        if (editText == null || !editText.getGlobalVisibleRect(this.keyboardVisibleRect)) {
            this.relativeKeyboardPosition.set(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        } else {
            editText.getWindowVisibleDisplayFrame(this.keyboardWindowRect);
            Rect rect = this.keyboardVisibleRect;
            int i = rect.right;
            int i2 = rect.left;
            Rect rect2 = this.keyboardWindowRect;
            float f = rect2.bottom - rect2.top;
            this.relativeKeyboardPosition.set(Math.max(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, Math.min(1.0f, (i2 + ((i - i2) / 2.0f)) / (rect2.right - rect2.left))), Math.max(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, Math.min(1.0f, 1.0f - (rect.bottom / f))));
        }
        return this.relativeKeyboardPosition;
    }

    public void onKeyboardClose() {
    }

    public void onKeyboardOpen() {
    }

    public static boolean followsZWJ(String str, int i) {
        if (i > 0) {
            return AnonymousClass000.A1S(str.codePointBefore(i), 8205);
        }
        return false;
    }

    public static boolean isInputTypePassword(int i) {
        int i2 = i & 4080;
        return AnonymousClass000.A1S(i2, 128) || AnonymousClass000.A1S(i2, 144) || AnonymousClass000.A1S(i2, 224);
    }

    public static boolean isZWJ(int i) {
        return AnonymousClass000.A1S(i, 8205);
    }

    private void resetKeyboardComposition(View view) {
        if (view instanceof EditText) {
            resetAndOpenKeyboard((EditText) view);
        }
    }

    private void sendKeyboardOpen(EditText editText) {
        FrameCommandChannel commandChannel = this.mPanelApp.getCommandChannel();
        StringBuilder A0h = AnonymousClass000.A0h("keyboard open ");
        A0h.append(this.mKeyboardCookie);
        A0h.append(" InputType ");
        A0h.append(getKeyboardInputType(editText));
        A0h.append(getKeyboardPosition(editText));
        A0h.append(" KeyboardTypeAheadDisabled ");
        A0h.append(typeAheadDisabled(editText));
        A0h.append(" KeyboardTranscriptionDisabled ");
        A0h.append(typeAheadDisabled(editText));
        A0h.append(" EnableDictationModeAutoTrigger ");
        commandChannel.sendCommand(AnonymousClass000.A0M(getDictationMode(editText), A0h));
        onKeyboardOpen();
    }

    public static boolean validateInputTypeClass(int i, int i2) {
        return AnonymousClass000.A1S(i & 15, i2);
    }

    public static boolean validateInputTypeVariation(int i, int i2) {
        return AnonymousClass000.A1S(i & 4080, i2);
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
            this.mPanelApp.getCommandChannel().sendCommand(AnonymousClass000.A0P(this.mKeyboardCookie, AnonymousClass000.A0g("keyboard close ")));
            onKeyboardClose();
        }
        if (view instanceof EditText) {
            TextView textView = (TextView) view;
            textView.setOnTouchListener(null);
            textView.removeTextChangedListener(this);
        }
    }

    public void resetKeyboard(EditText editText) {
        this.mPanelApp.getCommandChannel().sendCommand(C000200j.A0H("keyboard reset ", this.mKeyboardCookie, getKeyboardPosition(editText)));
    }

    public boolean shouldHandleInput(String str) {
        return (this.mLastFocused instanceof EditText) && str.equals(this.mKeyboardCookie);
    }

    public KeyboardHandler(AndroidPanelApp androidPanelApp) {
        this.mPanelApp = androidPanelApp;
        this.mKeyboardCookie = androidPanelApp.getClass().getCanonicalName();
    }

    private String transcriptionDisabled(EditText editText) {
        return typeAheadDisabled(editText);
    }

    private String typeAheadDisabled(EditText editText) {
        return (editText.getInputType() & ApkUpdateInfoContract.STATE_TYPE_CANCELABLE) == 524288 ? "true" : Constants.CASEFIRST_FALSE;
    }

    public void attachToView(View view) {
        view.getViewTreeObserver().removeOnGlobalFocusChangeListener(this);
        view.getViewTreeObserver().addOnGlobalFocusChangeListener(this);
    }

    public String getKeyboardInputType(EditText editText) {
        int inputType = editText.getInputType();
        int i = inputType & 15;
        if (i == 3) {
            return "phone_default";
        }
        if (i == 2) {
            return "number_default";
        }
        if (isInputTypePassword(inputType)) {
            return "password";
        }
        int i2 = inputType & 4080;
        return AnonymousClass000.A1S(i2, 32) ? "email_default" : AnonymousClass000.A1S(i2, 16) ? "text_uri" : "text_default";
    }

    @Deprecated
    public String getKeyboardPosition(EditText editText) {
        PointF relativeKeyboardPosition = getRelativeKeyboardPosition(editText);
        float f = relativeKeyboardPosition.x;
        if (f <= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            return "";
        }
        float f2 = relativeKeyboardPosition.y;
        return f2 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? String.format(" InputU %f InputV %f", Float.valueOf(f), Float.valueOf(f2)) : "";
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    public void handleKeyboardCommand(String str, String str2) {
        Editable text;
        int selectionStart;
        if (shouldHandleInput(str)) {
            this.mIsComposingText = false;
            EditText editText = (EditText) this.mLastFocused;
            switch (str2.hashCode()) {
                case -1956726602:
                    if (str2.equals("ACTION_KEY") && (editText instanceof KeyboardListener)) {
                        ((KeyboardListener) editText).onKeyboardActionKey();
                        break;
                    }
                    break;
                case -1905312150:
                    if (str2.equals("DISMISS")) {
                        editText.clearFocus();
                        break;
                    }
                    break;
                case -154864545:
                    if (str2.equals("BACKSPACE")) {
                        if (editText.getSelectionEnd() != editText.getSelectionStart()) {
                            text = editText.getText();
                            selectionStart = editText.getSelectionStart();
                        } else if (editText.getSelectionStart() > 0) {
                            int charCountToDeleteOnBackSpace = getCharCountToDeleteOnBackSpace(editText.getText().toString(), editText.getSelectionStart());
                            text = editText.getText();
                            selectionStart = editText.getSelectionStart() - charCountToDeleteOnBackSpace;
                        }
                        text.delete(selectionStart, editText.getSelectionEnd());
                        break;
                    }
                    break;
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
            int i = this.mCompositionStart;
            int selectionStart = editText.getSelectionStart();
            Editable text = editText.getText();
            if (i <= selectionStart) {
                text.replace(this.mCompositionStart, editText.getSelectionStart(), str2);
            } else {
                text.insert(editText.getSelectionStart(), str2);
            }
        }
    }

    public void handleKeyboardText(String str, String str2) {
        if (shouldHandleInput(str)) {
            EditText editText = (EditText) this.mLastFocused;
            if (this.mIsComposingText) {
                int i = this.mCompositionStart;
                int selectionStart = editText.getSelectionStart();
                Editable text = editText.getText();
                if (i <= selectionStart) {
                    text.replace(this.mCompositionStart, editText.getSelectionStart(), str2);
                } else {
                    text.insert(editText.getSelectionStart(), str2);
                }
                this.mIsComposingText = false;
                return;
            }
            int selectionStart2 = editText.getSelectionStart();
            int selectionEnd = editText.getSelectionEnd();
            Editable text2 = editText.getText();
            if (selectionEnd == selectionStart2) {
                text2.insert(editText.getSelectionStart(), str2);
            } else {
                text2.replace(selectionStart2, editText.getSelectionEnd(), str2);
                editText.setSelection(selectionStart2 + str2.length());
            }
        }
    }

    @Override // android.text.TextWatcher
    public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        if (charSequence.length() == 0) {
            resetKeyboardComposition(this.mLastFocused);
        } else {
            this.mPanelApp.getCommandChannel().mQueuedCommands.removeIf(new Predicate() { // from class: com.oculus.vrshell.panels.KeyboardHandler.1
                @Override // java.util.function.Predicate
                public /* bridge */ /* synthetic */ boolean test(Object obj) {
                    return ((String) obj).startsWith("keyboard reset");
                }

                public boolean test(String str) {
                    return str.startsWith("keyboard reset");
                }
            });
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

    public DictationMode getDictationMode(EditText editText) {
        return DictationMode.OFF;
    }
}
