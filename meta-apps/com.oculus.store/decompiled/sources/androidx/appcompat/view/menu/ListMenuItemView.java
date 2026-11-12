package androidx.appcompat.view.menu;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C2HL;
import X.C2IT;
import X.C2SE;
import X.C45912Im;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.AbsListView;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.store.R;

/* loaded from: classes.dex */
public class ListMenuItemView extends LinearLayout implements AbsListView.SelectionBoundsAdjuster, C2SE {
    public LinearLayout A00;
    public int A01;
    public Context A02;
    public Drawable A03;
    public Drawable A04;
    public LayoutInflater A05;
    public ImageView A06;
    public ImageView A07;
    public TextView A08;
    public TextView A09;
    public boolean A0A;

    public ListMenuItemView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr._name_removed__res_0x7f040187);
    }

    private LayoutInflater getInflater() {
        LayoutInflater layoutInflater = this.A05;
        if (layoutInflater != null) {
            return layoutInflater;
        }
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        this.A05 = layoutInflaterFrom;
        return layoutInflaterFrom;
    }

    private void setSubMenuArrowVisible(boolean z) {
        ImageView imageView = this.A07;
        if (imageView != null) {
            imageView.setVisibility(z ? 0 : 8);
        }
    }

    @Override // android.widget.AbsListView.SelectionBoundsAdjuster
    public final void adjustListItemSelectionBounds(Rect rect) {
        ImageView imageView = this.A06;
        if (imageView == null || imageView.getVisibility() != 0) {
            return;
        }
        rect.top += AnonymousClass001.A07(AnonymousClass000.A0L(this.A06), this.A06.getHeight());
    }

    public C45912Im getItemData() {
        return null;
    }

    @Override // android.view.View
    public final void onFinishInflate() {
        super.onFinishInflate();
        setBackground(this.A03);
        TextView textView = (TextView) findViewById(R.id.title);
        this.A09 = textView;
        int i = this.A01;
        if (i != -1) {
            textView.setTextAppearance(this.A02, i);
        }
        this.A08 = (TextView) findViewById(R.id.shortcut);
        ImageView imageView = (ImageView) findViewById(R.id.submenuarrow);
        this.A07 = imageView;
        if (imageView != null) {
            imageView.setImageDrawable(this.A04);
        }
        this.A06 = (ImageView) findViewById(R.id.group_divider);
        this.A00 = (LinearLayout) findViewById(R.id.content);
    }

    @Override // android.widget.LinearLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
    }

    public void setCheckable(boolean z) {
        if (z) {
            throw AnonymousClass000.A0a("isExclusiveCheckable");
        }
    }

    public void setChecked(boolean z) {
        throw AnonymousClass000.A0a("isExclusiveCheckable");
    }

    public void setForceShowIcon(boolean z) {
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setGroupDividerEnabled(boolean r3) {
        /*
            r2 = this;
            android.widget.ImageView r1 = r2.A06
            if (r1 == 0) goto L10
            boolean r0 = r2.A0A
            if (r0 != 0) goto Lb
            r0 = 0
            if (r3 != 0) goto Ld
        Lb:
            r0 = 8
        Ld:
            r1.setVisibility(r0)
        L10:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.view.menu.ListMenuItemView.setGroupDividerEnabled(boolean):void");
    }

    public void setIcon(Drawable drawable) {
        throw AnonymousClass000.A0a("shouldShowIcon");
    }

    public void setTitle(CharSequence charSequence) {
        int i;
        TextView textView;
        TextView textView2 = this.A09;
        if (charSequence != null) {
            textView2.setText(charSequence);
            if (this.A09.getVisibility() == 0) {
                return;
            }
            textView = this.A09;
            i = 0;
        } else {
            i = 8;
            if (textView2.getVisibility() == 8) {
                return;
            } else {
                textView = this.A09;
            }
        }
        textView.setVisibility(i);
    }

    public ListMenuItemView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet);
        C2HL c2hlA00 = C2HL.A00(getContext(), attributeSet, C2IT.A0F, i);
        this.A03 = c2hlA00.A02(5);
        TypedArray typedArray = c2hlA00.A02;
        this.A01 = typedArray.getResourceId(1, -1);
        typedArray.getBoolean(7, false);
        this.A02 = context;
        this.A04 = c2hlA00.A02(8);
        TypedArray typedArrayObtainStyledAttributes = context.getTheme().obtainStyledAttributes(null, new int[]{android.R.attr.divider}, R.attr._name_removed__res_0x7f0400d2, 0);
        this.A0A = typedArrayObtainStyledAttributes.hasValue(0);
        typedArray.recycle();
        typedArrayObtainStyledAttributes.recycle();
    }
}
