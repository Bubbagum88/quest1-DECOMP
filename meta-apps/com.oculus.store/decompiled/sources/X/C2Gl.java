package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.CompoundButton;

/* renamed from: X.2Gl, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Gl {
    public ColorStateList A00 = null;
    public PorterDuff.Mode A01 = null;
    public boolean A02 = false;
    public boolean A03 = false;
    public boolean A04;
    public final CompoundButton A05;

    public C2Gl(CompoundButton compoundButton) {
        this.A05 = compoundButton;
    }

    public static final void A00(C2Gl c2Gl) {
        CompoundButton compoundButton = c2Gl.A05;
        Drawable buttonDrawable = compoundButton.getButtonDrawable();
        if (buttonDrawable != null) {
            if (c2Gl.A02 || c2Gl.A03) {
                Drawable drawableMutate = buttonDrawable.mutate();
                if (c2Gl.A02) {
                    drawableMutate.setTintList(c2Gl.A00);
                }
                if (c2Gl.A03) {
                    drawableMutate.setTintMode(c2Gl.A01);
                }
                if (drawableMutate.isStateful()) {
                    AnonymousClass001.A10(drawableMutate, compoundButton);
                }
                compoundButton.setButtonDrawable(drawableMutate);
            }
        }
    }

    public final void A01(AttributeSet attributeSet, int i) {
        int resourceId;
        int resourceId2;
        CompoundButton compoundButton = this.A05;
        Context context = compoundButton.getContext();
        int[] iArr = C2IT.A0C;
        C2HL c2hlA00 = C2HL.A00(context, attributeSet, iArr, i);
        TypedArray typedArray = c2hlA00.A02;
        AbstractC45422Fe.A04(context, typedArray, attributeSet, compoundButton, iArr, i);
        try {
            if (typedArray.hasValue(1) && (resourceId2 = typedArray.getResourceId(1, 0)) != 0) {
                try {
                    compoundButton.setButtonDrawable(C2NP.A00(context, resourceId2));
                } catch (Resources.NotFoundException unused) {
                }
            } else if (typedArray.hasValue(0) && (resourceId = typedArray.getResourceId(0, 0)) != 0) {
                compoundButton.setButtonDrawable(C2NP.A00(context, resourceId));
            }
            if (typedArray.hasValue(2)) {
                compoundButton.setButtonTintList(c2hlA00.A01(2));
            }
            if (typedArray.hasValue(3)) {
                compoundButton.setButtonTintMode(C2IC.A00(null, typedArray.getInt(3, -1)));
            }
        } finally {
            typedArray.recycle();
        }
    }
}
