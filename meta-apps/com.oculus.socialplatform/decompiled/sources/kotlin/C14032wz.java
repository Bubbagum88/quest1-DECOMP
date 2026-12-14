package kotlin;

import android.annotation.SuppressLint;
import android.graphics.Canvas;
import android.graphics.drawable.Drawable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2wz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14032wz extends C14362xa implements InterfaceC14332xW {

    @Nullable
    @VisibleForTesting
    public Drawable A00;

    @Nullable
    public InterfaceC14292xS A01;

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final int getIntrinsicHeight() {
        return -1;
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final int getIntrinsicWidth() {
        return -1;
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    public final boolean setVisible(boolean z, boolean z2) {
        InterfaceC14292xS interfaceC14292xS = this.A01;
        if (interfaceC14292xS != null) {
            interfaceC14292xS.A7E(z);
        }
        return super.setVisible(z, z2);
    }

    public C14032wz(Drawable drawable) {
        super(drawable);
        this.A00 = null;
    }

    @Override // kotlin.C14362xa, android.graphics.drawable.Drawable
    @SuppressLint({"WrongCall"})
    public final void draw(Canvas canvas) {
        if (isVisible()) {
            InterfaceC14292xS interfaceC14292xS = this.A01;
            if (interfaceC14292xS != null) {
                interfaceC14292xS.A6B();
            }
            super.draw(canvas);
            Drawable drawable = this.A00;
            if (drawable != null) {
                drawable.setBounds(getBounds());
                this.A00.draw(canvas);
            }
        }
    }
}
