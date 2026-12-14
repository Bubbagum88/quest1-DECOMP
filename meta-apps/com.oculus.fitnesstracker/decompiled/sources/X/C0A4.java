package X;

import android.text.Spannable;
import android.text.style.ClickableSpan;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0A4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A4 {
    public final List A00;

    public C0A4(Spannable spannable, ClickableSpan[] clickableSpanArr) {
        ArrayList A0i = AnonymousClass000.A0i();
        int i = 0;
        while (true) {
            int length = clickableSpanArr.length;
            if (i >= length) {
                this.A00 = A0i;
                return;
            }
            ClickableSpan clickableSpan = clickableSpanArr[i];
            int spanStart = spannable.getSpanStart(clickableSpan);
            int spanEnd = spannable.getSpanEnd(clickableSpan);
            if (spanStart != spanEnd && spanStart >= 0 && spanEnd >= 0 && spanStart <= spannable.length() && spanEnd <= spannable.length()) {
                C0A6 c0a6 = new C0A6();
                c0a6.A03 = spannable.subSequence(spanStart, spanEnd).toString();
                c0a6.A02 = spanStart;
                c0a6.A00 = spanEnd;
                c0a6.A01 = (length - 1) - i;
                A0i.add(c0a6);
            }
            i++;
        }
    }
}
