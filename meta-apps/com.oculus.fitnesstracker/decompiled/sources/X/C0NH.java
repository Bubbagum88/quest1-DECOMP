package X;

import android.text.Spannable;
import android.text.style.ReplacementSpan;
import android.widget.TextView;

/* renamed from: X.0NH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0NH extends ReplacementSpan implements C0IV {
    public abstract void A02();

    public abstract void A03();

    public abstract void A04();

    public abstract void A05();

    public static void A01(Spannable spannable, TextView textView) {
        for (C0NH c0nh : (C0NH[]) spannable.getSpans(0, spannable.length(), C0NH.class)) {
            c0nh.A02();
            ((C01200Bt) c0nh).A02 = textView;
        }
    }
}
