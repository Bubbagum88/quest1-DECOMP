package X;

import android.text.TextPaint;
import android.text.style.ClickableSpan;
import android.view.View;
import com.facebook.react.views.text.PreparedLayout;
import com.facebook.react.views.text.PreparedLayoutTextView;

/* renamed from: X.2IG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2IG extends ClickableSpan implements AnonymousClass270 {
    public final int A00;

    public C2IG(int i) {
        this.A00 = i;
    }

    @Override // android.text.style.ClickableSpan
    public final void onClick(View view) {
        PreparedLayout preparedLayout;
        C12060fs.A0P(view, 0);
        C1H7 c1h7A09 = C12060fs.A09(view);
        if (view instanceof PreparedLayoutTextView) {
            preparedLayout = ((PreparedLayoutTextView) view).A01;
        } else if (!(view instanceof C2En)) {
            return;
        } else {
            preparedLayout = ((C2En) view).A04;
        }
        if (preparedLayout != null) {
            C1HA.A04(c1h7A09).A42(new C2Ns(C1HA.A00(c1h7A09), preparedLayout.reactTags[this.A00]));
        }
    }

    @Override // android.text.style.ClickableSpan, android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
    }
}
