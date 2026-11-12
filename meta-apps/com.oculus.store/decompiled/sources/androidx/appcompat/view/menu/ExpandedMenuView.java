package androidx.appcompat.view.menu;

import X.C2HL;
import X.C2SH;
import android.R;
import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.View;
import android.widget.AdapterView;
import android.widget.ListView;

/* loaded from: classes.dex */
public final class ExpandedMenuView extends ListView implements AdapterView.OnItemClickListener, C2SH {
    public static final int[] A00 = {R.attr.background, R.attr.divider};

    public ExpandedMenuView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.listViewStyle);
    }

    public int getWindowAnimations() {
        return 0;
    }

    @Override // android.widget.ListView, android.widget.AbsListView, android.widget.AdapterView, android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        setChildrenDrawingCacheEnabled(false);
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        getAdapter().getItem(i);
    }

    public ExpandedMenuView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet);
        setOnItemClickListener(this);
        C2HL c2hlA00 = C2HL.A00(context, attributeSet, A00, i);
        TypedArray typedArray = c2hlA00.A02;
        if (typedArray.hasValue(0)) {
            setBackgroundDrawable(c2hlA00.A02(0));
        }
        if (typedArray.hasValue(1)) {
            setDivider(c2hlA00.A02(1));
        }
        typedArray.recycle();
    }
}
