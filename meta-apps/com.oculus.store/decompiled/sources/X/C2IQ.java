package X;

import android.os.Build;
import android.util.TypedValue;
import android.widget.TextView;

/* renamed from: X.2IQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2IQ {
    public static void A00(TextView textView, float f, int i) {
        if (Build.VERSION.SDK_INT >= 34) {
            C2P6.A00(textView, f, i);
        } else {
            A01(textView, Math.round(TypedValue.applyDimension(i, f, AnonymousClass002.A0Z(textView))));
        }
    }

    public static void A01(TextView textView, int i) {
        if (i < 0) {
            throw AnonymousClass000.A0U();
        }
        if (i != textView.getPaint().getFontMetricsInt(null)) {
            textView.setLineSpacing(i - r0, 1.0f);
        }
    }
}
