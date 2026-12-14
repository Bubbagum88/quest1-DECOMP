package androidx.appcompat.view.menu;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.RestrictTo;
import kotlin.C02r;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C47T;
import kotlin.C4UY;
import kotlin.C4UZ;
import kotlin.C4Uc;
import kotlin.C4Uf;
import kotlin.C4Ul;
import kotlin.C4Un;
import kotlin.C4XF;
import kotlin.C4XJ;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes2.dex */
public class ActionMenuItemView extends C47T implements View.OnClickListener, C4XJ, C4XF {
    public C4Un A00;
    public C4Ul A01;
    public C4UY A02;
    public int A03;
    public int A04;
    public int A05;
    public Drawable A06;
    public C4Uc A07;
    public CharSequence A08;
    public boolean A09;
    public boolean A0A;

    @Override // kotlin.C4XJ
    public final boolean A7Q() {
        return true;
    }

    @Override // android.widget.TextView, android.view.View
    public final void onRestoreInstanceState(Parcelable parcelable) {
        super.onRestoreInstanceState(null);
    }

    public void setCheckable(boolean z) {
    }

    public void setChecked(boolean z) {
    }

    private void A01() {
        boolean z = true;
        boolean z2 = !TextUtils.isEmpty(this.A08);
        if (this.A06 != null && ((this.A02.A05 & 4) != 4 || (!this.A09 && !this.A0A))) {
            z = false;
        }
        boolean z3 = z2 & z;
        setText(z3 ? this.A08 : null);
        CharSequence contentDescription = this.A02.getContentDescription();
        if (TextUtils.isEmpty(contentDescription)) {
            contentDescription = z3 ? null : this.A02.getTitle();
        }
        setContentDescription(contentDescription);
        CharSequence tooltipText = this.A02.getTooltipText();
        if (TextUtils.isEmpty(tooltipText)) {
            setTooltipText(z3 ? null : this.A02.getTitle());
        } else {
            setTooltipText(tooltipText);
        }
    }

    @Override // kotlin.C4XJ
    public final void A52(C4UY c4uy, int i) {
        this.A02 = c4uy;
        setIcon(c4uy.getIcon());
        setTitle(A7Q() ? c4uy.getTitleCondensed() : c4uy.getTitle());
        setId(c4uy.getItemId());
        setVisibility(C1Gc.A00(c4uy.isVisible() ? 1 : 0));
        setEnabled(c4uy.isEnabled());
        if (c4uy.hasSubMenu() && this.A07 == null) {
            this.A07 = new C4Uf(this);
        }
    }

    @Override // kotlin.C4XJ
    public C4UY getItemData() {
        return this.A02;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        C4Ul c4Ul = this.A01;
        if (c4Ul != null) {
            c4Ul.A57(this.A02);
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C4Uc c4Uc;
        if (this.A02.hasSubMenu() && (c4Uc = this.A07) != null && c4Uc.onTouch(this, motionEvent)) {
            return true;
        }
        return super.onTouchEvent(motionEvent);
    }

    public void setExpandedFormat(boolean z) {
        if (this.A0A != z) {
            this.A0A = z;
            C4UY c4uy = this.A02;
            if (c4uy != null) {
                C4UZ c4uz = c4uy.A0B;
                c4uz.A0A = true;
                c4uz.A0E(true);
            }
        }
    }

    public void setIcon(Drawable drawable) {
        this.A06 = drawable;
        if (drawable != null) {
            int intrinsicWidth = drawable.getIntrinsicWidth();
            int intrinsicHeight = drawable.getIntrinsicHeight();
            int i = this.A03;
            if (intrinsicWidth > i) {
                intrinsicHeight = (int) (intrinsicHeight * (i / intrinsicWidth));
                intrinsicWidth = i;
            }
            if (intrinsicHeight > i) {
                intrinsicWidth = (int) (intrinsicWidth * (i / intrinsicHeight));
            } else {
                i = intrinsicHeight;
            }
            drawable.setBounds(0, 0, intrinsicWidth, i);
        }
        setCompoundDrawables(drawable, null, null, null);
        A01();
    }

    public void setItemInvoker(C4Ul c4Ul) {
        this.A01 = c4Ul;
    }

    @Override // android.widget.TextView, android.view.View
    public final void setPadding(int i, int i2, int i3, int i4) {
        this.A05 = i;
        super.setPadding(i, i2, i3, i4);
    }

    public void setPopupCallback(C4Un c4Un) {
        this.A00 = c4Un;
    }

    public void setTitle(CharSequence charSequence) {
        this.A08 = charSequence;
        A01();
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0019, code lost:
    
        if (r2.orientation == 2) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public ActionMenuItemView(android.content.Context r5, android.util.AttributeSet r6, int r7) {
        /*
            r4 = this;
            r4.<init>(r5, r6, r7)
            android.content.res.Resources r3 = r5.getResources()
            android.content.Context r0 = r4.getContext()
            android.content.res.Configuration r2 = kotlin.C1Gd.A0C(r0)
            int r1 = r2.screenWidthDp
            r0 = 480(0x1e0, float:6.73E-43)
            if (r1 >= r0) goto L1b
            int r2 = r2.orientation
            r1 = 2
            r0 = 0
            if (r2 != r1) goto L1c
        L1b:
            r0 = 1
        L1c:
            r4.A09 = r0
            int[] r0 = kotlin.C49M.A02
            r2 = 0
            android.content.res.TypedArray r1 = r5.obtainStyledAttributes(r6, r0, r7, r2)
            int r0 = r1.getDimensionPixelSize(r2, r2)
            r4.A04 = r0
            r1.recycle()
            android.util.DisplayMetrics r0 = r3.getDisplayMetrics()
            float r1 = r0.density
            r0 = 1107296256(0x42000000, float:32.0)
            float r1 = r1 * r0
            r0 = 1056964608(0x3f000000, float:0.5)
            float r1 = r1 + r0
            int r0 = (int) r1
            r4.A03 = r0
            r4.setOnClickListener(r4)
            r0 = -1
            r4.A05 = r0
            r4.setSaveEnabled(r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.view.menu.ActionMenuItemView.<init>(android.content.Context, android.util.AttributeSet, int):void");
    }

    @Override // kotlin.C4XF
    public final boolean A5b() {
        return C1Ge.A1Z(getText());
    }

    @Override // kotlin.C4XF
    public final boolean A5c() {
        return C1Ge.A1Z(getText()) && this.A02.getIcon() == null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0015, code lost:
    
        if (r2.orientation == 2) goto L6;
     */
    @Override // android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onConfigurationChanged(android.content.res.Configuration r4) {
        /*
            r3 = this;
            super.onConfigurationChanged(r4)
            android.content.Context r0 = r3.getContext()
            android.content.res.Configuration r2 = kotlin.C1Gd.A0C(r0)
            int r1 = r2.screenWidthDp
            r0 = 480(0x1e0, float:6.73E-43)
            if (r1 >= r0) goto L17
            int r2 = r2.orientation
            r1 = 2
            r0 = 0
            if (r2 != r1) goto L18
        L17:
            r0 = 1
        L18:
            r3.A09 = r0
            r3.A01()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.view.menu.ActionMenuItemView.onConfigurationChanged(android.content.res.Configuration):void");
    }

    @Override // kotlin.C47T, android.widget.TextView, android.view.View
    public final void onMeasure(int i, int i2) {
        int i3;
        int i4;
        int i5;
        boolean A1Z = C1Ge.A1Z(getText());
        if (A1Z && (i5 = this.A05) >= 0) {
            super.setPadding(i5, getPaddingTop(), getPaddingRight(), getPaddingBottom());
        }
        super.onMeasure(i, i2);
        int mode = View.MeasureSpec.getMode(i);
        int size = View.MeasureSpec.getSize(i);
        int measuredWidth = getMeasuredWidth();
        if (mode == Integer.MIN_VALUE) {
            i4 = this.A04;
            i3 = Math.min(size, i4);
        } else {
            i3 = this.A04;
            i4 = i3;
        }
        if (mode != 1073741824 && i4 > 0 && measuredWidth < i3) {
            super.onMeasure(View.MeasureSpec.makeMeasureSpec(i3, 1073741824), i2);
        }
        if (A1Z || this.A06 == null) {
            return;
        }
        super.setPadding((getMeasuredWidth() - this.A06.getBounds().width()) >> 1, getPaddingTop(), getPaddingRight(), getPaddingBottom());
    }

    public ActionMenuItemView(Context context) {
        this(context, null);
    }

    public ActionMenuItemView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }
}
