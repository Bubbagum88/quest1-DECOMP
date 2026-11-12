package X;

import android.text.TextPaint;
import android.text.style.ClickableSpan;
import android.view.View;

/* renamed from: X.2Ia, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45832Ia extends ClickableSpan implements AnonymousClass270 {
    public int A00;
    public boolean A01;
    public final int A02;

    public C45832Ia(int i) {
        this.A02 = i;
    }

    @Override // android.text.style.ClickableSpan
    public final void onClick(View view) {
        C12060fs.A0P(view, 0);
        C1H7 c1h7A09 = C12060fs.A09(view);
        C1HA.A04(c1h7A09).A42(new C2Ns(C1HA.A00(c1h7A09), this.A02));
    }

    @Override // android.text.style.ClickableSpan, android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
        C12060fs.A0P(textPaint, 0);
        if (this.A01) {
            textPaint.bgColor = this.A00;
        }
    }
}
