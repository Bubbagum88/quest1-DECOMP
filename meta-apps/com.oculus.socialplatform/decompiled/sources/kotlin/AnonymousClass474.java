package kotlin;

import android.graphics.Canvas;
import android.graphics.drawable.NinePatchDrawable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.474, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass474 extends C46l {
    public AnonymousClass474(NinePatchDrawable ninePatchDrawable) {
        super(ninePatchDrawable);
    }

    @Override // kotlin.C46l, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        C47B.A00();
        if (A02()) {
            A00();
            A01();
            canvas.clipPath(this.A0S);
        }
        super.draw(canvas);
        C47B.A00();
    }
}
