package kotlin;

import android.content.res.ColorStateList;
import android.graphics.Rect;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.cardview.widget.CardView;

@RequiresApi(21)
/* renamed from: X.2NE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2NE implements C2NL {
    @Override // kotlin.C2NL
    public final void A7a(ColorStateList colorStateList, @Nullable C2Nm c2Nm) {
        C2NF c2nf = (C2NF) ((C2NZ) c2Nm).A00;
        if (colorStateList == null) {
            colorStateList = ColorStateList.valueOf(0);
        }
        c2nf.A02 = colorStateList;
        c2nf.A08.setColor(colorStateList.getColorForState(c2nf.getState(), c2nf.A02.getDefaultColor()));
        c2nf.invalidateSelf();
    }

    @Override // kotlin.C2NL
    public final void A7e(C2Nm c2Nm, float f) {
        int i;
        int i2;
        int i3;
        int i4;
        C2NZ c2nz = (C2NZ) c2Nm;
        C2NF c2nf = (C2NF) c2nz.A00;
        CardView cardView = c2nz.A01;
        boolean z = cardView.A00;
        boolean z2 = cardView.A01;
        if (f != c2nf.A00 || c2nf.A03 != z || c2nf.A04 != z2) {
            c2nf.A00 = f;
            c2nf.A03 = z;
            c2nf.A04 = z2;
            C2NF.A00(null, c2nf);
            c2nf.invalidateSelf();
        }
        if (cardView.A00) {
            C2NF c2nf2 = (C2NF) c2nz.A00;
            float f2 = c2nf2.A00;
            float f3 = c2nf2.A01;
            boolean z3 = cardView.A01;
            float fA00 = f2;
            if (z3) {
                fA00 = C08530qc.A00(f2, f3);
            }
            int iCeil = (int) Math.ceil(fA00);
            float fA002 = f2 * 1.5f;
            if (z3) {
                fA002 = C08530qc.A00(fA002, f3);
            }
            int iCeil2 = (int) Math.ceil(fA002);
            cardView.A03.set(iCeil, iCeil2, iCeil, iCeil2);
            Rect rect = cardView.A02;
            i = iCeil + rect.left;
            i2 = iCeil2 + rect.top;
            i3 = iCeil + rect.right;
            i4 = iCeil2 + rect.bottom;
        } else {
            cardView.A03.set(0, 0, 0, 0);
            Rect rect2 = cardView.A02;
            i = rect2.left;
            i2 = rect2.top;
            i3 = rect2.right;
            i4 = rect2.bottom;
        }
        super/*android.widget.FrameLayout*/.setPadding(i, i2, i3, i4);
    }
}
