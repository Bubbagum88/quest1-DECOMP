package X;

import android.graphics.Canvas;
import android.graphics.drawable.Drawable;

/* renamed from: X.2AE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AE extends C2B1 implements InterfaceC48152Sq {
    public Drawable A00;
    public C2D9 A01;

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        if (isVisible()) {
            C2D9 c2d9 = this.A01;
            if (c2d9 != null) {
                c2d9.onDraw();
            }
            super.draw(canvas);
            Drawable drawable = this.A00;
            if (drawable != null) {
                drawable.setBounds(getBounds());
                this.A00.draw(canvas);
            }
        }
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        return -1;
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        return -1;
    }

    @Override // X.C2B1, android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        C2D9 c2d9 = this.A01;
        if (c2d9 != null) {
            c2d9.AIE(z);
        }
        return super.setVisible(z, z2);
    }
}
