package androidx.cardview.widget;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Color;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import android.widget.FrameLayout;
import androidx.annotation.ColorInt;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import com.oculus.qplclient.Utils;
import kotlin.C11222Nl;
import kotlin.C2NE;
import kotlin.C2NF;
import kotlin.C2NL;
import kotlin.C2NZ;
import kotlin.C2Nm;

/* loaded from: classes2.dex */
public class CardView extends FrameLayout {
    public boolean A00;
    public boolean A01;
    public final Rect A02;
    public final Rect A03;
    public final C2Nm A04;
    public static final int[] A06 = {R.attr.colorBackground};
    public static final C2NL A05 = new C2NE();

    @Override // android.view.View
    public final void setPadding(int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public final void setPaddingRelative(int i, int i2, int i3, int i4) {
    }

    @NonNull
    public ColorStateList getCardBackgroundColor() {
        return ((C2NF) ((C2NZ) this.A04).A00).A02;
    }

    public float getCardElevation() {
        return ((C2NZ) this.A04).A01.getElevation();
    }

    @Px
    public int getContentPaddingBottom() {
        return this.A02.bottom;
    }

    @Px
    public int getContentPaddingLeft() {
        return this.A02.left;
    }

    @Px
    public int getContentPaddingRight() {
        return this.A02.right;
    }

    @Px
    public int getContentPaddingTop() {
        return this.A02.top;
    }

    public float getMaxCardElevation() {
        return ((C2NF) ((C2NZ) this.A04).A00).A00;
    }

    public float getRadius() {
        return ((C2NF) ((C2NZ) this.A04).A00).A01;
    }

    @Override // android.widget.FrameLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        if (!(A05 instanceof C2NE)) {
            int mode = View.MeasureSpec.getMode(i);
            if (mode == Integer.MIN_VALUE || mode == 1073741824) {
                i = View.MeasureSpec.makeMeasureSpec(Math.max((int) Math.ceil(((C2NF) ((C2NZ) this.A04).A00).A01 * 2.0f), View.MeasureSpec.getSize(i)), mode);
            }
            int mode2 = View.MeasureSpec.getMode(i2);
            if (mode2 == Integer.MIN_VALUE || mode2 == 1073741824) {
                i2 = View.MeasureSpec.makeMeasureSpec(Math.max((int) Math.ceil(((C2NF) ((C2NZ) this.A04).A00).A01 * 2.0f), View.MeasureSpec.getSize(i2)), mode2);
            }
        }
        super.onMeasure(i, i2);
    }

    public void setCardBackgroundColor(@ColorInt int i) {
        A05.A7a(ColorStateList.valueOf(i), this.A04);
    }

    public void setCardElevation(float f) {
        ((C2NZ) this.A04).A01.setElevation(f);
    }

    public void setMaxCardElevation(float f) {
        A05.A7e(this.A04, f);
    }

    public void setPreventCornerOverlap(boolean z) {
        if (z != this.A01) {
            this.A01 = z;
            C2NL c2nl = A05;
            C2Nm c2Nm = this.A04;
            ((C2NE) c2nl).A7e(c2Nm, ((C2NF) ((C2NZ) c2Nm).A00).A00);
        }
    }

    public void setRadius(float f) {
        C2NF c2nf = (C2NF) ((C2NZ) this.A04).A00;
        if (f != c2nf.A01) {
            c2nf.A01 = f;
            C2NF.A00(null, c2nf);
            c2nf.invalidateSelf();
        }
    }

    public void setUseCompatPadding(boolean z) {
        if (this.A00 != z) {
            this.A00 = z;
            C2NL c2nl = A05;
            C2Nm c2Nm = this.A04;
            ((C2NE) c2nl).A7e(c2Nm, ((C2NF) ((C2NZ) c2Nm).A00).A00);
        }
    }

    public CardView(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, com.oculus.horizon.R.attr.cardViewStyle);
    }

    public boolean getPreventCornerOverlap() {
        return this.A01;
    }

    public boolean getUseCompatPadding() {
        return this.A00;
    }

    @Override // android.view.View
    public void setMinimumHeight(int i) {
        super.setMinimumHeight(i);
    }

    @Override // android.view.View
    public void setMinimumWidth(int i) {
        super.setMinimumWidth(i);
    }

    public void setCardBackgroundColor(@Nullable ColorStateList colorStateList) {
        A05.A7a(colorStateList, this.A04);
    }

    public CardView(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        ColorStateList colorStateListValueOf;
        super(context, attributeSet, i);
        this.A02 = new Rect();
        this.A03 = new Rect();
        this.A04 = new C2NZ(this);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C11222Nl.A00, i, com.oculus.horizon.R.style.CardView);
        if (typedArrayObtainStyledAttributes.hasValue(2)) {
            colorStateListValueOf = typedArrayObtainStyledAttributes.getColorStateList(2);
        } else {
            TypedArray typedArrayObtainStyledAttributes2 = getContext().obtainStyledAttributes(A06);
            int color = typedArrayObtainStyledAttributes2.getColor(0, 0);
            typedArrayObtainStyledAttributes2.recycle();
            float[] fArr = new float[3];
            Color.colorToHSV(color, fArr);
            colorStateListValueOf = ColorStateList.valueOf(getResources().getColor(fArr[2] > 0.5f ? com.oculus.horizon.R.color.cardview_light_background : com.oculus.horizon.R.color.cardview_dark_background));
        }
        float dimension = typedArrayObtainStyledAttributes.getDimension(3, Utils.MEMORY_PRESSURE_0);
        float dimension2 = typedArrayObtainStyledAttributes.getDimension(4, Utils.MEMORY_PRESSURE_0);
        float dimension3 = typedArrayObtainStyledAttributes.getDimension(5, Utils.MEMORY_PRESSURE_0);
        this.A00 = typedArrayObtainStyledAttributes.getBoolean(7, false);
        this.A01 = typedArrayObtainStyledAttributes.getBoolean(6, true);
        int dimensionPixelSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(8, 0);
        this.A02.left = typedArrayObtainStyledAttributes.getDimensionPixelSize(10, dimensionPixelSize);
        this.A02.top = typedArrayObtainStyledAttributes.getDimensionPixelSize(12, dimensionPixelSize);
        this.A02.right = typedArrayObtainStyledAttributes.getDimensionPixelSize(11, dimensionPixelSize);
        this.A02.bottom = typedArrayObtainStyledAttributes.getDimensionPixelSize(9, dimensionPixelSize);
        dimension3 = dimension2 > dimension3 ? dimension2 : dimension3;
        typedArrayObtainStyledAttributes.getDimensionPixelSize(0, 0);
        typedArrayObtainStyledAttributes.getDimensionPixelSize(1, 0);
        typedArrayObtainStyledAttributes.recycle();
        C2NL c2nl = A05;
        C2Nm c2Nm = this.A04;
        C2NF c2nf = new C2NF(colorStateListValueOf, dimension);
        C2NZ c2nz = (C2NZ) c2Nm;
        c2nz.A00 = c2nf;
        CardView cardView = c2nz.A01;
        cardView.setBackgroundDrawable(c2nf);
        cardView.setClipToOutline(true);
        cardView.setElevation(dimension2);
        ((C2NE) c2nl).A7e(c2Nm, dimension3);
    }

    public CardView(@NonNull Context context) {
        this(context, null);
    }
}
