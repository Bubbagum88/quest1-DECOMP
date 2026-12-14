package com.oculus.ocui;

import X.AbstractC07180hL;
import X.C07060h3;
import android.graphics.Rect;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;

/* loaded from: classes2.dex */
public class OCItemSpacingDecoration extends AbstractC07180hL {
    public final int mItemSpacing;

    public OCItemSpacingDecoration(int i) {
        this.mItemSpacing = i;
    }

    @Override // X.AbstractC07180hL
    public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, C07060h3 c07060h3) {
        view.getLayoutParams();
        rect.set(0, 0, 0, 0);
        if (c07060h3.A00() == 0 || recyclerView.getChildAdapterPosition(view) == 0) {
            return;
        }
        rect.top = this.mItemSpacing;
    }
}
