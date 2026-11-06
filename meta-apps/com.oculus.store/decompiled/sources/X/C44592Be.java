package X;

import android.graphics.drawable.Drawable;

/* renamed from: X.2Be, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44592Be implements InterfaceC44822Cb {
    @Override // X.InterfaceC44822Cb
    public final Drawable A3K(InterfaceC40611vl interfaceC40611vl) {
        C19120uL c19120uL;
        Drawable drawable;
        Drawable.ConstantState constantState;
        C12060fs.A0P(interfaceC40611vl, 0);
        if (!(interfaceC40611vl instanceof C19120uL) || (c19120uL = (C19120uL) interfaceC40611vl) == null || (drawable = c19120uL.A00) == null || (constantState = drawable.getConstantState()) == null) {
            return null;
        }
        return constantState.newDrawable();
    }

    @Override // X.InterfaceC44822Cb
    public final boolean ANH(InterfaceC40611vl interfaceC40611vl) {
        C12060fs.A0P(interfaceC40611vl, 0);
        return interfaceC40611vl instanceof C19120uL;
    }
}
