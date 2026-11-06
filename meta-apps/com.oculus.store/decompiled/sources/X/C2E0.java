package X;

import android.text.InputFilter;
import android.text.Selection;
import android.text.Spannable;
import android.widget.TextView;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;

/* renamed from: X.2E0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2E0 extends AbstractC47652Qo implements Runnable {
    public static final String __redex_internal_original_name = "EmojiInputFilter$InitCallbackImpl";
    public final Reference<TextView> A00;
    public final Reference<C2E3> A01;

    public C2E0(TextView textView, C2E3 c2e3) {
        this.A00 = new WeakReference(textView);
        this.A01 = new WeakReference(c2e3);
    }

    @Override // java.lang.Runnable
    public final void run() {
        InputFilter[] filters;
        TextView textView = this.A00.get();
        C2E3 c2e3 = this.A01.get();
        if (c2e3 == null || textView == null || (filters = textView.getFilters()) == null) {
            return;
        }
        for (InputFilter inputFilter : filters) {
            if (inputFilter == c2e3) {
                if (textView.isAttachedToWindow()) {
                    CharSequence text = textView.getText();
                    CharSequence charSequenceA02 = C45232Dq.A00().A02(text, 0, text == null ? 0 : text.length());
                    if (text != charSequenceA02) {
                        int selectionStart = Selection.getSelectionStart(charSequenceA02);
                        int selectionEnd = Selection.getSelectionEnd(charSequenceA02);
                        textView.setText(charSequenceA02);
                        if (charSequenceA02 instanceof Spannable) {
                            Spannable spannable = (Spannable) charSequenceA02;
                            if (selectionStart < 0) {
                                if (selectionEnd >= 0) {
                                    Selection.setSelection(spannable, selectionEnd);
                                    return;
                                }
                                return;
                            } else if (selectionEnd >= 0) {
                                Selection.setSelection(spannable, selectionStart, selectionEnd);
                                return;
                            } else {
                                Selection.setSelection(spannable, selectionStart);
                                return;
                            }
                        }
                        return;
                    }
                    return;
                }
                return;
            }
        }
    }
}
