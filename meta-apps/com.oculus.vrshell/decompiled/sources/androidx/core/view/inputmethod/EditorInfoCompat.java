package androidx.core.view.inputmethod;

import android.annotation.SuppressLint;
import android.os.Build;
import android.os.Bundle;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.view.inputmethod.EditorInfo;
import androidx.core.util.Preconditions;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* loaded from: classes.dex */
public final class EditorInfoCompat {
    static final String[] EMPTY_STRING_ARRAY = new String[0];

    public static void setContentMimeTypes(EditorInfo editorInfo, String[] strArr) {
        if (Build.VERSION.SDK_INT >= 25) {
            editorInfo.contentMimeTypes = strArr;
            return;
        }
        if (editorInfo.extras == null) {
            editorInfo.extras = new Bundle();
        }
        editorInfo.extras.putStringArray("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES", strArr);
        editorInfo.extras.putStringArray("android.support.v13.view.inputmethod.EditorInfoCompat.CONTENT_MIME_TYPES", strArr);
    }

    public static void setInitialSurroundingText(EditorInfo editorInfo, CharSequence charSequence) {
        int i;
        int i2;
        CharSequence charSequenceSubSequence;
        if (Build.VERSION.SDK_INT >= 30) {
            editorInfo.setInitialSurroundingSubText(charSequence, 0);
            return;
        }
        Preconditions.checkNotNull(charSequence);
        if (Build.VERSION.SDK_INT < 30) {
            if (editorInfo.initialSelStart > editorInfo.initialSelEnd) {
                i = editorInfo.initialSelEnd;
            } else {
                i = editorInfo.initialSelStart;
            }
            int i3 = i - 0;
            if (editorInfo.initialSelStart > editorInfo.initialSelEnd) {
                i2 = editorInfo.initialSelStart;
            } else {
                i2 = editorInfo.initialSelEnd;
            }
            int i4 = i2 - 0;
            int length = charSequence.length();
            if (i3 < 0 || i4 > length) {
                setSurroundingText(editorInfo, null, 0, 0);
                return;
            }
            int i5 = editorInfo.inputType & 4095;
            if (i5 == 129 || i5 == 225 || i5 == 18) {
                setSurroundingText(editorInfo, null, 0, 0);
                return;
            }
            if (length <= 2048) {
                setSurroundingText(editorInfo, charSequence, i3, i4);
                return;
            }
            int i6 = i4 - i3;
            int i7 = i6 > 1024 ? 0 : i6;
            int length2 = charSequence.length() - i4;
            int i8 = iWnnEngine.WNNWORD_ATTRIBUTE_NO_CANDIDATE - i7;
            double d = i8;
            Double.isNaN(d);
            int iMin = Math.min(length2, i8 - Math.min(i3, (int) (d * 0.8d)));
            int iMin2 = Math.min(i3, i8 - iMin);
            int i9 = i3 - iMin2;
            if (isCutOnSurrogate(charSequence, i9, 0)) {
                i9++;
                iMin2--;
            }
            if (isCutOnSurrogate(charSequence, (i4 + iMin) - 1, 1)) {
                iMin--;
            }
            int i10 = iMin2 + i7 + iMin;
            if (i7 != i6) {
                charSequenceSubSequence = TextUtils.concat(charSequence.subSequence(i9, i9 + iMin2), charSequence.subSequence(i4, iMin + i4));
            } else {
                charSequenceSubSequence = charSequence.subSequence(i9, i10 + i9);
            }
            int i11 = iMin2 + 0;
            setSurroundingText(editorInfo, charSequenceSubSequence, i11, i7 + i11);
            return;
        }
        editorInfo.setInitialSurroundingSubText(charSequence, 0);
    }

    private static boolean isCutOnSurrogate(CharSequence charSequence, int i, int i2) {
        if (i2 == 0) {
            return Character.isLowSurrogate(charSequence.charAt(i));
        }
        if (i2 != 1) {
            return false;
        }
        return Character.isHighSurrogate(charSequence.charAt(i));
    }

    private static void setSurroundingText(EditorInfo editorInfo, CharSequence charSequence, int i, int i2) {
        if (editorInfo.extras == null) {
            editorInfo.extras = new Bundle();
        }
        editorInfo.extras.putCharSequence("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SURROUNDING_TEXT", charSequence != null ? new SpannableStringBuilder(charSequence) : null);
        editorInfo.extras.putInt("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_HEAD", i);
        editorInfo.extras.putInt("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_END", i2);
    }
}
