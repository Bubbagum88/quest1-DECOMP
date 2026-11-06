package X;

import android.content.Context;
import android.graphics.Canvas;
import android.widget.LinearLayout;

/* renamed from: X.0o6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16140o6 extends LinearLayout implements InterfaceC433725x {
    public final AnonymousClass262<C16140o6> A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C16140o6(Context context, C24K c24k) {
        super(context);
        C12060fs.A0P(context, 0);
        this.A00 = new AnonymousClass262<>(this, c24k);
    }

    @Override // X.InterfaceC433725x
    public final void A47(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        super.draw(canvas);
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        C12060fs.A0P(canvas, 0);
        this.A00.A08(canvas);
    }

    @Override // X.InterfaceC433725x
    public AnonymousClass262<C16140o6> getDelegate() {
        return this.A00;
    }
}
