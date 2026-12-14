package X;

import android.content.ClipData;
import android.content.Context;
import android.text.Editable;
import android.text.Selection;
import android.text.Spanned;
import android.util.Log;
import android.view.View;
import android.widget.TextView;

/* renamed from: X.0MB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MB implements C07X {
    @Override // X.C07X
    public final AnonymousClass071 A4m(View view, AnonymousClass071 anonymousClass071) {
        CharSequence coerceToStyledText;
        if (Log.isLoggable("ReceiveContent", 3)) {
            Log.d("ReceiveContent", AnonymousClass000.A0F("onReceive: ", anonymousClass071));
        }
        AnonymousClass070 anonymousClass070 = anonymousClass071.A00;
        if (anonymousClass070.A35() == 2) {
            return anonymousClass071;
        }
        ClipData A2L = anonymousClass070.A2L();
        int A2Y = anonymousClass070.A2Y();
        TextView textView = (TextView) view;
        Editable editable = (Editable) textView.getText();
        Context context = textView.getContext();
        boolean z = false;
        for (int i = 0; i < A2L.getItemCount(); i++) {
            ClipData.Item itemAt = A2L.getItemAt(i);
            if ((A2Y & 1) != 0) {
                coerceToStyledText = itemAt.coerceToText(context);
                if (coerceToStyledText instanceof Spanned) {
                    coerceToStyledText = coerceToStyledText.toString();
                }
            } else {
                coerceToStyledText = itemAt.coerceToStyledText(context);
            }
            if (coerceToStyledText != null) {
                if (z) {
                    editable.insert(Selection.getSelectionEnd(editable), "\n");
                    editable.insert(Selection.getSelectionEnd(editable), coerceToStyledText);
                } else {
                    int selectionStart = Selection.getSelectionStart(editable);
                    int selectionEnd = Selection.getSelectionEnd(editable);
                    int max = Math.max(0, Math.min(selectionStart, selectionEnd));
                    int max2 = Math.max(0, Math.max(selectionStart, selectionEnd));
                    Selection.setSelection(editable, max2);
                    editable.replace(max, max2, coerceToStyledText);
                    z = true;
                }
            }
        }
        return null;
    }
}
