package com.oculus.vrshell.panels;

import android.graphics.PointF;
import android.graphics.Rect;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.EditText;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public class KeyboardHandler implements TextWatcher, View.OnTouchListener, ViewTreeObserver.OnGlobalFocusChangeListener {
    private final String mKeyboardCookie;
    private final AndroidPanelApp mPanelApp;
    private final PointF relativeKeyboardPosition = new PointF();
    private final Rect keyboardWindowRect = new Rect();
    private final Rect keyboardVisibleRect = new Rect();
    private View mLastFocused = null;
    private boolean mIsComposingText = false;
    private int mCompositionStart = 0;

    public enum DictationMode {
        OFF,
        ON,
        ON_WITH_AUTO_SUBMIT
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

    public KeyboardHandler(AndroidPanelApp androidPanelApp) {
        this.mPanelApp = androidPanelApp;
        this.mKeyboardCookie = androidPanelApp.getClass().getCanonicalName();
    }

    public final void handleKeyboardText(String str, String str2) {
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

    public final void handleKeyboardCompose(String str, String str2) {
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

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0029, code lost:
    
        if (r7.equals("BACKSPACE") == false) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void handleKeyboardCommand(java.lang.String r6, java.lang.String r7) {
        /*
            r5 = this;
            boolean r6 = r5.shouldHandleInput(r6)
            if (r6 == 0) goto L8a
            r6 = 0
            r5.mIsComposingText = r6
            android.view.View r0 = r5.mLastFocused
            android.widget.EditText r0 = (android.widget.EditText) r0
            r1 = -1
            int r2 = r7.hashCode()
            r3 = -1956726602(0xffffffff8b5eb8b6, float:-4.2894606E-32)
            r4 = 1
            if (r2 == r3) goto L36
            r3 = -1905312150(0xffffffff8e6f3e6a, float:-2.9489076E-30)
            if (r2 == r3) goto L2c
            r3 = -154864545(0xfffffffff6c4f45f, float:-1.9973567E33)
            if (r2 == r3) goto L23
            goto L40
        L23:
            java.lang.String r2 = "BACKSPACE"
            boolean r7 = r7.equals(r2)
            if (r7 == 0) goto L40
            goto L41
        L2c:
            java.lang.String r6 = "DISMISS"
            boolean r6 = r7.equals(r6)
            if (r6 == 0) goto L40
            r6 = 1
            goto L41
        L36:
            java.lang.String r6 = "ACTION_KEY"
            boolean r6 = r7.equals(r6)
            if (r6 == 0) goto L40
            r6 = 2
            goto L41
        L40:
            r6 = -1
        L41:
            if (r6 == 0) goto L4a
            if (r6 == r4) goto L46
            goto L8a
        L46:
            r0.clearFocus()
            goto L8a
        L4a:
            int r6 = r0.getSelectionEnd()
            int r7 = r0.getSelectionStart()
            if (r6 == r7) goto L64
            android.text.Editable r6 = r0.getText()
            int r7 = r0.getSelectionStart()
            int r0 = r0.getSelectionEnd()
            r6.delete(r7, r0)
            return
        L64:
            int r6 = r0.getSelectionStart()
            if (r6 <= 0) goto L8a
            android.text.Editable r6 = r0.getText()
            java.lang.String r6 = r6.toString()
            int r7 = r0.getSelectionStart()
            int r6 = getCharCountToDeleteOnBackSpace(r6, r7)
            android.text.Editable r7 = r0.getText()
            int r1 = r0.getSelectionStart()
            int r1 = r1 - r6
            int r6 = r0.getSelectionEnd()
            r7.delete(r1, r6)
        L8a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.KeyboardHandler.handleKeyboardCommand(java.lang.String, java.lang.String):void");
    }

    private static int getCharCountToDeleteOnBackSpace(String str, int i) {
        int charCountToDeleteOnBackSpace;
        if (i <= 0 || i > str.length()) {
            return 0;
        }
        int codePointBefore = str.codePointBefore(i);
        int charCount = Character.charCount(codePointBefore);
        boolean isVariationSelectorCodePoint = isVariationSelectorCodePoint(codePointBefore);
        boolean isRegionalIndicatorCodePoint = isRegionalIndicatorCodePoint(codePointBefore);
        boolean z = isZWJ(codePointBefore) || followsZWJ(str, i - charCount);
        if (isRegionalIndicatorCodePoint) {
            if (i <= charCount) {
                return charCount;
            }
            int codePointBefore2 = str.codePointBefore(i - charCount);
            if (!isRegionalIndicatorCodePoint(codePointBefore2)) {
                return charCount;
            }
            charCountToDeleteOnBackSpace = Character.charCount(codePointBefore2);
        } else if (isVariationSelectorCodePoint) {
            if (i <= charCount) {
                return charCount;
            }
            charCountToDeleteOnBackSpace = getCharCountToDeleteOnBackSpace(str, i - charCount);
        } else {
            if (!z || i <= charCount) {
                return charCount;
            }
            charCountToDeleteOnBackSpace = getCharCountToDeleteOnBackSpace(str, i - charCount);
        }
        return charCount + charCountToDeleteOnBackSpace;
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
                public final /* bridge */ /* synthetic */ boolean test(String str) {
                    return str.startsWith("keyboard reset");
                }
            });
        }
    }

    private void sendKeyboardOpen(EditText editText) {
        String str;
        FrameCommandChannel commandChannel = this.mPanelApp.getCommandChannel();
        StringBuilder sb = new StringBuilder("keyboard open ");
        sb.append(this.mKeyboardCookie);
        sb.append(" InputType ");
        int inputType = editText.getInputType();
        if (validateInputTypeClass(inputType, 3)) {
            str = "phone_default";
        } else if (validateInputTypeClass(inputType, 2)) {
            str = "number_default";
        } else {
            if (validateInputTypeVariation(inputType, 128) || validateInputTypeVariation(inputType, 144) || validateInputTypeVariation(inputType, 224)) {
                str = "password";
            } else if (validateInputTypeVariation(inputType, 32)) {
                str = "email_default";
            } else {
                str = validateInputTypeVariation(inputType, 16) ? "text_uri" : "text_default";
            }
        }
        sb.append(str);
        sb.append(getKeyboardPosition(editText));
        sb.append(" KeyboardTypeAheadDisabled ");
        sb.append(typeAheadDisabled(editText));
        sb.append(" KeyboardTranscriptionDisabled ");
        sb.append(typeAheadDisabled(editText));
        sb.append(" EnableDictationModeAutoTrigger ");
        sb.append(DictationMode.OFF);
        commandChannel.sendCommand(sb.toString());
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

    private void resetKeyboard(EditText editText) {
        this.mPanelApp.getCommandChannel().sendCommand("keyboard reset " + this.mKeyboardCookie + getKeyboardPosition(editText));
    }

    private static String typeAheadDisabled(EditText editText) {
        return (editText.getInputType() & 524288) == 524288 ? "true" : "false";
    }

    @Deprecated
    private String getKeyboardPosition(EditText editText) {
        PointF relativeKeyboardPosition = getRelativeKeyboardPosition(editText);
        return (relativeKeyboardPosition.x <= MemoryProcessView.INVISIBLE_ALPHA || relativeKeyboardPosition.y <= MemoryProcessView.INVISIBLE_ALPHA) ? "" : String.format(" InputU %f InputV %f", Float.valueOf(relativeKeyboardPosition.x), Float.valueOf(relativeKeyboardPosition.y));
    }

    private PointF getRelativeKeyboardPosition(EditText editText) {
        if (editText == null) {
            this.relativeKeyboardPosition.set(MemoryProcessView.INVISIBLE_ALPHA, MemoryProcessView.INVISIBLE_ALPHA);
            return this.relativeKeyboardPosition;
        }
        if (!editText.getGlobalVisibleRect(this.keyboardVisibleRect)) {
            this.relativeKeyboardPosition.set(MemoryProcessView.INVISIBLE_ALPHA, MemoryProcessView.INVISIBLE_ALPHA);
            return this.relativeKeyboardPosition;
        }
        editText.getWindowVisibleDisplayFrame(this.keyboardWindowRect);
        this.relativeKeyboardPosition.set(Math.max(MemoryProcessView.INVISIBLE_ALPHA, Math.min(1.0f, (this.keyboardVisibleRect.left + ((this.keyboardVisibleRect.right - this.keyboardVisibleRect.left) / 2.0f)) / (this.keyboardWindowRect.right - this.keyboardWindowRect.left))), Math.max(MemoryProcessView.INVISIBLE_ALPHA, Math.min(1.0f, 1.0f - (this.keyboardVisibleRect.bottom / (this.keyboardWindowRect.bottom - this.keyboardWindowRect.top)))));
        return this.relativeKeyboardPosition;
    }

    private boolean shouldHandleInput(String str) {
        return (this.mLastFocused instanceof EditText) && str.equals(this.mKeyboardCookie);
    }
}
