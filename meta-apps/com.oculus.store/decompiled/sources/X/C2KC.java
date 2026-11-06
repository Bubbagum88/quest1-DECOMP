package X;

import android.graphics.Canvas;
import android.text.Layout;

/* renamed from: X.2KC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KC extends C2QQ implements AnonymousClass270 {
    public final int A00;
    public final Integer A01;

    public C2KC(int i, Integer num) {
        this.A00 = i;
        this.A01 = num;
    }

    @Override // X.C2QQ
    public final void A00(Canvas canvas, Layout layout, int i, int i2) {
        C12060fs.A0P(canvas, 2);
        C12060fs.A0P(layout, 3);
        AbstractC435926x.A00(canvas, layout, this.A01, new C17870rb(1), i, i2, this.A00);
    }

    public C2KC() {
        this(0, C1VU.A00);
    }
}
