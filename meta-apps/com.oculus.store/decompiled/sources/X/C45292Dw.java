package X;

import android.os.Bundle;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputConnectionWrapper;
import android.widget.TextView;

/* renamed from: X.2Dw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45292Dw extends InputConnectionWrapper {
    public final TextView A00;

    public C45292Dw(EditorInfo editorInfo, InputConnection inputConnection, TextView textView) {
        super(inputConnection, false);
        this.A00 = textView;
        if (C45232Dq.A08 != null) {
            C45232Dq c45232DqA00 = C45232Dq.A00();
            if (c45232DqA00.A01() != 1 || editorInfo == null) {
                return;
            }
            Bundle bundle = editorInfo.extras;
            if (bundle == null) {
                bundle = new Bundle();
                editorInfo.extras = bundle;
            }
            C2E1 c2e1 = c45232DqA00.A00;
            if (c2e1.A01) {
                return;
            }
            C2E7 c2e7 = c2e1.A03.A08;
            int iA01 = c2e7.A01(4);
            bundle.putInt("android.support.text.emoji.emojiCompat_metadataVersion", iA01 != 0 ? c2e7.A04.getInt(iA01 + c2e7.A00) : 0);
            editorInfo.extras.putBoolean("android.support.text.emoji.emojiCompat_replaceAll", false);
        }
    }

    @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
    public final boolean deleteSurroundingText(int i, int i2) {
        return C45242Dr.A02(this.A00.getEditableText(), this, i, i2, false) || super.deleteSurroundingText(i, i2);
    }

    @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
    public final boolean deleteSurroundingTextInCodePoints(int i, int i2) {
        return C45242Dr.A02(this.A00.getEditableText(), this, i, i2, true) || super.deleteSurroundingTextInCodePoints(i, i2);
    }
}
