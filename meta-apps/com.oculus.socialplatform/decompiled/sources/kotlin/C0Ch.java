package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.drawerlayout.widget.DrawerLayout;

/* renamed from: X.0Ch, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ch extends ViewGroup.MarginLayoutParams {
    public int A00;
    public float A01;
    public int A02;
    public boolean A03;

    public C0Ch(@NonNull C0Ch c0Ch) {
        super((ViewGroup.MarginLayoutParams) c0Ch);
        this.A02 = 0;
        this.A02 = c0Ch.A02;
    }

    public C0Ch(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A02 = 0;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, DrawerLayout.LAYOUT_ATTRS);
        this.A02 = obtainStyledAttributes.getInt(0, 0);
        obtainStyledAttributes.recycle();
    }

    public C0Ch(@NonNull ViewGroup.MarginLayoutParams marginLayoutParams) {
        super(marginLayoutParams);
        this.A02 = 0;
    }

    public C0Ch(@NonNull ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A02 = 0;
    }

    public C0Ch() {
        super(-1, -1);
        this.A02 = 0;
    }
}
