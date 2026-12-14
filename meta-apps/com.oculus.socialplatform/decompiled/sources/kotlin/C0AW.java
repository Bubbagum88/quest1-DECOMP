package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.DoNotInline;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(29)
/* renamed from: X.0AW, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AW {
    @DoNotInline
    public static void A01(@NonNull Context context, @NonNull TypedArray typedArray, @NonNull AttributeSet attributeSet, @Nullable View view, @NonNull int[] iArr, int i) {
        view.saveAttributeDataForStyleable(context, iArr, attributeSet, typedArray, i, 0);
    }

    @DoNotInline
    public static View.AccessibilityDelegate A00(View view) {
        return view.getAccessibilityDelegate();
    }
}
