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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.view.ContentInfoCompat;
import androidx.core.view.accessibility.AccessibilityViewCommand;

@RestrictTo
/* loaded from: classes.dex */
public final class TextViewOnReceiveContentListener implements AccessibilityViewCommand {
    @Override // androidx.core.view.accessibility.AccessibilityViewCommand
    @Nullable
    public final ContentInfoCompat onReceiveContent(@NonNull View view, @NonNull ContentInfoCompat contentInfoCompat) {
        CharSequence coerceToText;
        if (Log.isLoggable("ReceiveContent", 3)) {
            Log.d("ReceiveContent", "onReceive: ".concat(String.valueOf(contentInfoCompat)));
        }
        if (contentInfoCompat.getSource() == 2) {
            return contentInfoCompat;
        }
        ClipData clip = contentInfoCompat.getClip();
        int flags = contentInfoCompat.getFlags();
        TextView textView = (TextView) view;
        Editable editable = (Editable) textView.getText();
        Context context = textView.getContext();
        boolean z = false;
        for (int i = 0; i < clip.getItemCount(); i++) {
            ClipData.Item itemAt = clip.getItemAt(i);
            if (Build.VERSION.SDK_INT < 16) {
                coerceToText = itemAt.coerceToText(context);
                if ((flags & 1) != 0 && (coerceToText instanceof Spanned)) {
                    coerceToText = coerceToText.toString();
                }
            } else if ((flags & 1) != 0) {
                coerceToText = itemAt.coerceToText(context);
                if (coerceToText instanceof Spanned) {
                    coerceToText = coerceToText.toString();
                }
            } else {
                coerceToText = itemAt.coerceToStyledText(context);
            }
            if (coerceToText != null) {
                if (z) {
                    editable.insert(Selection.getSelectionEnd(editable), "\n");
                    editable.insert(Selection.getSelectionEnd(editable), coerceToText);
                } else {
                    int selectionStart = Selection.getSelectionStart(editable);
                    int selectionEnd = Selection.getSelectionEnd(editable);
                    int max = Math.max(0, Math.min(selectionStart, selectionEnd));
                    int max2 = Math.max(0, Math.max(selectionStart, selectionEnd));
                    Selection.setSelection(editable, max2);
                    editable.replace(max, max2, coerceToText);
                    z = true;
                }
            }
        }
        return null;
    }
}
