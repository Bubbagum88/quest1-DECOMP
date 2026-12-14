package X;

import android.graphics.Canvas;
import android.graphics.drawable.Drawable;

/* renamed from: X.0mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08490mt extends C08480ms {
    public boolean A00;

    @Override // X.C08480ms, android.graphics.drawable.Drawable
    public final void draw(Canvas canvas) {
        if (this.A00) {
            super.draw(canvas);
        }
    }

    @Override // X.C08480ms, android.graphics.drawable.Drawable
    public final void setHotspot(float f, float f2) {
        if (this.A00) {
            super.setHotspot(f, f2);
        }
    }

    @Override // X.C08480ms, android.graphics.drawable.Drawable
    public final void setHotspotBounds(int i, int i2, int i3, int i4) {
        if (this.A00) {
            super.setHotspotBounds(i, i2, i3, i4);
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final boolean setState(int[] iArr) {
        if (this.A00) {
            return super.A00.setState(iArr);
        }
        return false;
    }

    @Override // X.C08480ms, android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        if (this.A00) {
            return super.setVisible(z, z2);
        }
        return false;
    }

    public C08490mt(Drawable drawable) {
        super(drawable);
        this.A00 = true;
    }
}
