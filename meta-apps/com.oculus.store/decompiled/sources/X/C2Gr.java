package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.SeekBar;

/* renamed from: X.2Gr, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Gr extends C2Gq {
    public Drawable A00;
    public ColorStateList A01;
    public PorterDuff.Mode A02;
    public boolean A03;
    public boolean A04;
    public final SeekBar A05;

    public C2Gr(SeekBar seekBar) {
        super(seekBar);
        this.A01 = null;
        this.A02 = null;
        this.A03 = false;
        this.A04 = false;
        this.A05 = seekBar;
    }

    private void A00() {
        Drawable drawable = this.A00;
        if (drawable != null) {
            if (this.A03 || this.A04) {
                Drawable drawableMutate = drawable.mutate();
                this.A00 = drawableMutate;
                if (this.A03) {
                    drawableMutate.setTintList(this.A01);
                }
                if (this.A04) {
                    this.A00.setTintMode(this.A02);
                }
                if (this.A00.isStateful()) {
                    AnonymousClass001.A10(this.A00, this.A05);
                }
            }
        }
    }

    @Override // X.C2Gq
    public final void A01(AttributeSet attributeSet, int i) {
        super.A01(attributeSet, i);
        SeekBar seekBar = this.A05;
        Context context = seekBar.getContext();
        int[] iArr = C2IT.A06;
        C2HL c2hlA00 = C2HL.A00(context, attributeSet, iArr, i);
        TypedArray typedArray = c2hlA00.A02;
        AbstractC45422Fe.A04(context, typedArray, attributeSet, seekBar, iArr, i);
        Drawable drawableA03 = c2hlA00.A03(0);
        if (drawableA03 != null) {
            seekBar.setThumb(drawableA03);
        }
        Drawable drawableA02 = c2hlA00.A02(1);
        Drawable drawable = this.A00;
        if (drawable != null) {
            drawable.setCallback(null);
        }
        this.A00 = drawableA02;
        if (drawableA02 != null) {
            drawableA02.setCallback(seekBar);
            drawableA02.setLayoutDirection(seekBar.getLayoutDirection());
            if (drawableA02.isStateful()) {
                AnonymousClass001.A10(drawableA02, seekBar);
            }
            A00();
        }
        seekBar.invalidate();
        if (typedArray.hasValue(3)) {
            this.A02 = C2IC.A00(this.A02, typedArray.getInt(3, -1));
            this.A04 = true;
        }
        if (typedArray.hasValue(2)) {
            this.A01 = c2hlA00.A01(2);
            this.A03 = true;
        }
        typedArray.recycle();
        A00();
    }
}
