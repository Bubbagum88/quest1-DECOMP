package androidx.core.widget;

import android.content.ClipData;
import android.content.Context;
import android.os.Build;
import android.text.Editable;
import android.text.Selection;
import android.text.Spanned;
import android.util.Log;
import android.view.View;
import android.widget.TextView;
import androidx.core.view.ContentInfoCompat;
import androidx.core.view.OnReceiveContentListener;

/* loaded from: classes.dex */
public final class TextViewOnReceiveContentListener implements OnReceiveContentListener {
    @Override // androidx.core.view.OnReceiveContentListener
    public final ContentInfoCompat onReceiveContent(View view, ContentInfoCompat contentInfoCompat) {
        CharSequence charSequenceCoerceToText;
        if (Log.isLoggable("ReceiveContent", 3)) {
            Log.d("ReceiveContent", "onReceive: " + contentInfoCompat);
        }
        if (contentInfoCompat.mCompat.getSource() == 2) {
            return contentInfoCompat;
        }
        ClipData clip = contentInfoCompat.mCompat.getClip();
        int flags = contentInfoCompat.mCompat.getFlags();
        TextView textView = (TextView) view;
        Editable editable = (Editable) textView.getText();
        Context context = textView.getContext();
        boolean z = false;
        for (int i = 0; i < clip.getItemCount(); i++) {
            ClipData.Item itemAt = clip.getItemAt(i);
            if (Build.VERSION.SDK_INT < 16) {
                charSequenceCoerceToText = itemAt.coerceToText(context);
                if ((flags & 1) != 0 && (charSequenceCoerceToText instanceof Spanned)) {
                    charSequenceCoerceToText = charSequenceCoerceToText.toString();
                }
            } else if ((flags & 1) != 0) {
                charSequenceCoerceToText = itemAt.coerceToText(context);
                if (charSequenceCoerceToText instanceof Spanned) {
                    charSequenceCoerceToText = charSequenceCoerceToText.toString();
                }
            } else {
                charSequenceCoerceToText = itemAt.coerceToStyledText(context);
            }
            if (charSequenceCoerceToText != null) {
                if (z) {
                    editable.insert(Selection.getSelectionEnd(editable), "\n");
                    editable.insert(Selection.getSelectionEnd(editable), charSequenceCoerceToText);
                } else {
                    int selectionStart = Selection.getSelectionStart(editable);
                    int selectionEnd = Selection.getSelectionEnd(editable);
                    int iMax = Math.max(0, Math.min(selectionStart, selectionEnd));
                    int iMax2 = Math.max(0, Math.max(selectionStart, selectionEnd));
                    Selection.setSelection(editable, iMax2);
                    editable.replace(iMax, iMax2, charSequenceCoerceToText);
                    z = true;
                }
            }
        }
        return null;
    }
}
