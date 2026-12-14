package X;

import android.text.TextPaint;
import android.text.style.ClickableSpan;
import android.view.View;
import com.facebook.react.uimanager.UIManagerHelper;

/* renamed from: X.0NO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NO extends ClickableSpan implements C0IV {
    public final int A00;

    @Override // android.text.style.ClickableSpan, android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
    }

    public C0NO(int i) {
        this.A00 = i;
    }

    @Override // android.text.style.ClickableSpan
    public final void onClick(View view) {
        C06650ft c06650ft = (C06650ft) view.getContext();
        int i = this.A00;
        C03s A06 = UIManagerHelper.A06(c06650ft, i);
        if (A06 != null) {
            A06.A2A(new C02630Mz(UIManagerHelper.A00(c06650ft), i));
        }
    }
}
