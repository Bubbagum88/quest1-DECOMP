package X;

import android.text.TextPaint;
import android.text.style.CharacterStyle;

/* renamed from: X.26z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C436126z extends CharacterStyle implements AnonymousClass270 {
    public final float A00;
    public final float A01;
    public final float A02;
    public final int A03;

    public C436126z(float f, float f2, float f3, int i) {
        this.A00 = f;
        this.A01 = f2;
        this.A02 = f3;
        this.A03 = i;
    }

    @Override // android.text.style.CharacterStyle
    public final void updateDrawState(TextPaint textPaint) {
        C12060fs.A0P(textPaint, 0);
        textPaint.setShadowLayer(this.A02, this.A00, this.A01, this.A03);
    }
}
