package X;

import android.text.Editable;
import android.text.Selection;
import android.text.TextWatcher;
import android.widget.EditText;

/* renamed from: X.2Dz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45322Dz implements TextWatcher {
    public AbstractC47652Qo A00;
    public boolean A01 = true;
    public int A02;
    public int A03;
    public final EditText A04;

    public C45322Dz(EditText editText) {
        this.A04 = editText;
    }

    public static void A00(EditText editText, int i) {
        if (i == 1 && editText != null && editText.isAttachedToWindow()) {
            Editable editableText = editText.getEditableText();
            int selectionStart = Selection.getSelectionStart(editableText);
            int selectionEnd = Selection.getSelectionEnd(editableText);
            C45232Dq.A00().A02(editableText, 0, editableText == null ? 0 : editableText.length());
            if (selectionStart < 0) {
                if (selectionEnd >= 0) {
                    Selection.setSelection(editableText, selectionEnd);
                }
            } else if (selectionEnd >= 0) {
                Selection.setSelection(editableText, selectionStart, selectionEnd);
            } else {
                Selection.setSelection(editableText, selectionStart);
            }
        }
    }

    @Override // android.text.TextWatcher
    public final void afterTextChanged(Editable editable) {
        EditText editText = this.A04;
        if (editText.isInEditMode() || !this.A01 || C45232Dq.A08 == null) {
            return;
        }
        int i = this.A03;
        int i2 = this.A02;
        if (i2 > 0) {
            int iA01 = C45232Dq.A00().A01();
            if (iA01 != 0) {
                if (iA01 == 1) {
                    C45232Dq.A00().A02(editable, i, i + i2);
                    return;
                } else if (iA01 != 3) {
                    return;
                }
            }
            C45232Dq c45232DqA00 = C45232Dq.A00();
            AbstractC47652Qo c2e4 = this.A00;
            if (c2e4 == null) {
                c2e4 = new C2E4(editText);
                this.A00 = c2e4;
            }
            c45232DqA00.A04(c2e4);
        }
    }

    @Override // android.text.TextWatcher
    public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
    }

    @Override // android.text.TextWatcher
    public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        this.A03 = i;
        this.A02 = i3;
    }
}
