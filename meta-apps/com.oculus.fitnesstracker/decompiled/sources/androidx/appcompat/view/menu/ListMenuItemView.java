package androidx.appcompat.view.menu;

import X.C06910gm;
import X.C08690nQ;
import X.C08960nv;
import X.C09380of;
import X.InterfaceC09280oV;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.AbsListView;
import android.widget.CheckBox;
import android.widget.CompoundButton;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RadioButton;
import android.widget.TextView;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class ListMenuItemView extends LinearLayout implements InterfaceC09280oV, AbsListView.SelectionBoundsAdjuster {
    public ImageView A00;
    public LinearLayout A01;
    public TextView A02;
    public C09380of A03;
    public int A04;
    public Context A05;
    public Drawable A06;
    public Drawable A07;
    public LayoutInflater A08;
    public CheckBox A09;
    public ImageView A0A;
    public ImageView A0B;
    public RadioButton A0C;
    public TextView A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;

    @Override // X.InterfaceC09280oV
    public final boolean A6j() {
        return false;
    }

    public void setIcon(Drawable drawable) {
        boolean z = true;
        if (!this.A0E) {
            z = false;
            if (!this.A0G) {
                return;
            }
        }
        if (this.A00 == null) {
            if (drawable == null && !this.A0G) {
                return;
            }
            ImageView imageView = (ImageView) getInflater().inflate(R.layout.abc_list_menu_item_icon, (ViewGroup) this, false);
            this.A00 = imageView;
            LinearLayout linearLayout = this.A01;
            if (linearLayout != null) {
                linearLayout.addView(imageView, 0);
            } else {
                addView(imageView, 0);
            }
        }
        if (drawable == null && !this.A0G) {
            this.A00.setVisibility(8);
            return;
        }
        ImageView imageView2 = this.A00;
        if (!z) {
            drawable = null;
        }
        imageView2.setImageDrawable(drawable);
        if (this.A00.getVisibility() != 0) {
            this.A00.setVisibility(0);
        }
    }

    private LayoutInflater getInflater() {
        LayoutInflater layoutInflater = this.A08;
        if (layoutInflater != null) {
            return layoutInflater;
        }
        LayoutInflater from = LayoutInflater.from(getContext());
        this.A08 = from;
        return from;
    }

    private void setSubMenuArrowVisible(boolean z) {
        ImageView imageView = this.A0B;
        if (imageView != null) {
            imageView.setVisibility(C06910gm.A00(z ? 1 : 0));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x005d  */
    @Override // X.InterfaceC09280oV
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4U(X.C09380of r10, int r11) {
        /*
            Method dump skipped, instructions count: 322
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.view.menu.ListMenuItemView.A4U(X.0of, int):void");
    }

    @Override // android.widget.AbsListView.SelectionBoundsAdjuster
    public final void adjustListItemSelectionBounds(Rect rect) {
        ImageView imageView = this.A0A;
        if (imageView == null || imageView.getVisibility() != 0) {
            return;
        }
        LinearLayout.LayoutParams layoutParams = (LinearLayout.LayoutParams) this.A0A.getLayoutParams();
        rect.top += this.A0A.getHeight() + layoutParams.topMargin + layoutParams.bottomMargin;
    }

    @Override // android.widget.LinearLayout, android.view.View
    public final void onMeasure(int i, int i2) {
        if (this.A00 != null && this.A0G) {
            ViewGroup.LayoutParams layoutParams = getLayoutParams();
            LinearLayout.LayoutParams layoutParams2 = (LinearLayout.LayoutParams) this.A00.getLayoutParams();
            int i3 = layoutParams.height;
            if (i3 > 0 && layoutParams2.width <= 0) {
                layoutParams2.width = i3;
            }
        }
        super.onMeasure(i, i2);
    }

    public void setCheckable(boolean z) {
        CheckBox checkBox;
        CompoundButton compoundButton;
        CompoundButton compoundButton2;
        if (!z && this.A0C == null && this.A09 == null) {
            return;
        }
        if ((this.A03.A02 & 4) != 0) {
            if (this.A0C == null) {
                A01();
            }
            CompoundButton compoundButton3 = this.A0C;
            CheckBox checkBox2 = this.A09;
            checkBox = checkBox2;
            compoundButton2 = checkBox2;
            compoundButton = compoundButton3;
        } else {
            if (this.A09 == null) {
                A00();
            }
            CheckBox checkBox3 = this.A09;
            checkBox = checkBox3;
            compoundButton2 = this.A0C;
            compoundButton = checkBox3;
        }
        if (!z) {
            if (checkBox != null) {
                checkBox.setVisibility(8);
            }
            RadioButton radioButton = this.A0C;
            if (radioButton != null) {
                radioButton.setVisibility(8);
                return;
            }
            return;
        }
        compoundButton.setChecked(this.A03.isChecked());
        if (compoundButton.getVisibility() != 0) {
            compoundButton.setVisibility(0);
        }
        if (compoundButton2 == null || compoundButton2.getVisibility() == 8) {
            return;
        }
        compoundButton2.setVisibility(8);
    }

    public void setChecked(boolean z) {
        CompoundButton compoundButton;
        if ((this.A03.A02 & 4) != 0) {
            if (this.A0C == null) {
                A01();
            }
            compoundButton = this.A0C;
        } else {
            if (this.A09 == null) {
                A00();
            }
            compoundButton = this.A09;
        }
        compoundButton.setChecked(z);
    }

    public void setForceShowIcon(boolean z) {
        this.A0E = z;
        this.A0G = z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0009, code lost:
    
        if (r3 == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setGroupDividerEnabled(boolean r3) {
        /*
            r2 = this;
            android.widget.ImageView r1 = r2.A0A
            if (r1 == 0) goto L10
            boolean r0 = r2.A0F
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

    public void setTitle(CharSequence charSequence) {
        int i;
        TextView textView;
        TextView textView2 = this.A0D;
        if (charSequence != null) {
            textView2.setText(charSequence);
            if (this.A0D.getVisibility() == 0) {
                return;
            }
            textView = this.A0D;
            i = 0;
        } else {
            i = 8;
            if (textView2.getVisibility() == 8) {
                return;
            } else {
                textView = this.A0D;
            }
        }
        textView.setVisibility(i);
    }

    public ListMenuItemView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet);
        C08690nQ A00 = C08690nQ.A00(getContext(), attributeSet, C08960nv.A0G, i, 0);
        this.A06 = A00.A02(5);
        TypedArray typedArray = A00.A02;
        this.A04 = typedArray.getResourceId(1, -1);
        this.A0G = typedArray.getBoolean(7, false);
        this.A05 = context;
        this.A07 = A00.A02(8);
        TypedArray obtainStyledAttributes = context.getTheme().obtainStyledAttributes(null, new int[]{android.R.attr.divider}, R.attr.dropDownListViewStyle, 0);
        this.A0F = obtainStyledAttributes.hasValue(0);
        typedArray.recycle();
        obtainStyledAttributes.recycle();
    }

    private void A00() {
        CheckBox checkBox = (CheckBox) getInflater().inflate(R.layout.abc_list_menu_item_checkbox, (ViewGroup) this, false);
        this.A09 = checkBox;
        LinearLayout linearLayout = this.A01;
        if (linearLayout != null) {
            linearLayout.addView(checkBox, -1);
        } else {
            addView(checkBox, -1);
        }
    }

    private void A01() {
        RadioButton radioButton = (RadioButton) getInflater().inflate(R.layout.abc_list_menu_item_radio, (ViewGroup) this, false);
        this.A0C = radioButton;
        LinearLayout linearLayout = this.A01;
        if (linearLayout != null) {
            linearLayout.addView(radioButton, -1);
        } else {
            addView(radioButton, -1);
        }
    }

    @Override // X.InterfaceC09280oV
    public C09380of getItemData() {
        return this.A03;
    }

    @Override // android.view.View
    public final void onFinishInflate() {
        super.onFinishInflate();
        setBackground(this.A06);
        TextView textView = (TextView) findViewById(R.id.title);
        this.A0D = textView;
        int i = this.A04;
        if (i != -1) {
            textView.setTextAppearance(this.A05, i);
        }
        this.A02 = (TextView) findViewById(R.id.shortcut);
        ImageView imageView = (ImageView) findViewById(R.id.submenuarrow);
        this.A0B = imageView;
        if (imageView != null) {
            imageView.setImageDrawable(this.A07);
        }
        this.A0A = (ImageView) findViewById(R.id.group_divider);
        this.A01 = (LinearLayout) findViewById(R.id.content);
    }

    public ListMenuItemView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.listMenuViewStyle);
    }
}
