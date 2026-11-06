package X;

import android.graphics.drawable.Drawable;

/* renamed from: X.0uL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19120uL extends AbstractC40591vj implements InterfaceC40611vl {
    public Drawable A00;
    public boolean A01;

    public C19120uL(Drawable drawable) {
        this.A00 = drawable;
    }

    @Override // X.InterfaceC40611vl, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00 = null;
        this.A01 = true;
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public final int getHeight() {
        int iIntValue;
        Drawable drawable = this.A00;
        if (drawable == null || (iIntValue = Integer.valueOf(drawable.getIntrinsicHeight()).intValue()) < 0) {
            return 0;
        }
        return iIntValue;
    }

    @Override // X.InterfaceC40611vl
    public final int getSizeInBytes() {
        return getWidth() * getHeight() * 4;
    }

    @Override // X.InterfaceC40611vl, X.C2CZ
    public final int getWidth() {
        int iIntValue;
        Drawable drawable = this.A00;
        if (drawable == null || (iIntValue = Integer.valueOf(drawable.getIntrinsicWidth()).intValue()) < 0) {
            return 0;
        }
        return iIntValue;
    }

    @Override // X.InterfaceC40611vl
    public final boolean isClosed() {
        return this.A01;
    }
}
