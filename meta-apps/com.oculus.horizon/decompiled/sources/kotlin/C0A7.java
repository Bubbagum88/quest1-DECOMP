package kotlin;

import android.view.View;
import androidx.annotation.DoNotInline;
import androidx.annotation.RequiresApi;

@RequiresApi(28)
/* renamed from: X.0A7, reason: invalid class name */
/* loaded from: classes.dex */
public class C0A7 {
    @DoNotInline
    public static CharSequence A00(View view) {
        return view.getAccessibilityPaneTitle();
    }

    @DoNotInline
    public static boolean A01(View view) {
        return view.isAccessibilityHeading();
    }

    @DoNotInline
    public static boolean A02(View view) {
        return view.isScreenReaderFocusable();
    }
}
