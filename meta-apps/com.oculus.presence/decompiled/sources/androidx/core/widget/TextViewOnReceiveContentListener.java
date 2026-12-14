package androidx.core.widget;

import android.content.ClipData;
import android.content.Context;
import android.text.Editable;
import android.text.Selection;
import android.text.Spanned;
import android.view.View;
import android.widget.TextView;
import androidx.core.view.ContentInfoCompat;
import androidx.core.view.OnReceiveContentListener;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;

/* loaded from: classes.dex */
public final class TextViewOnReceiveContentListener implements OnReceiveContentListener {
    public static final String LOG_TAG = "ReceiveContent";

    public final class Api16Impl {
        public static CharSequence coerce(Context context, ClipData.Item item, int i) {
            if ((i & 1) == 0) {
                return item.coerceToStyledText(context);
            }
            CharSequence coerceToText = item.coerceToText(context);
            return coerceToText instanceof Spanned ? coerceToText.toString() : coerceToText;
        }
    }

    public final class ApiImpl {
        public static CharSequence coerce(Context context, ClipData.Item item, int i) {
            CharSequence coerceToText = item.coerceToText(context);
            return ((i & 1) == 0 || !(coerceToText instanceof Spanned)) ? coerceToText : coerceToText.toString();
        }
    }

    @Override // androidx.core.view.OnReceiveContentListener
    public ContentInfoCompat onReceiveContent(View view, ContentInfoCompat contentInfoCompat) {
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
            CharSequence coerce = Api16Impl.coerce(context, clip.getItemAt(i), flags);
            if (coerce != null) {
                if (z) {
                    editable.insert(Selection.getSelectionEnd(editable), DirectReportInternal.LINE_BREAK);
                    editable.insert(Selection.getSelectionEnd(editable), coerce);
                } else {
                    replaceSelection(editable, coerce);
                    z = true;
                }
            }
        }
        return null;
    }

    public static CharSequence coerceToText(Context context, ClipData.Item item, int i) {
        return Api16Impl.coerce(context, item, i);
    }

    public static void replaceSelection(Editable editable, CharSequence charSequence) {
        int selectionStart = Selection.getSelectionStart(editable);
        int selectionEnd = Selection.getSelectionEnd(editable);
        int max = Math.max(0, Math.min(selectionStart, selectionEnd));
        int max2 = Math.max(0, Math.max(selectionStart, selectionEnd));
        Selection.setSelection(editable, max2);
        editable.replace(max, max2, charSequence);
    }
}
