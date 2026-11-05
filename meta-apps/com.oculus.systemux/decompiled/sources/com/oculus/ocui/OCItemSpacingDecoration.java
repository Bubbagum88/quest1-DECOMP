package com.oculus.ocui;

import android.graphics.Rect;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCItemSpacingDecoration extends RecyclerView.ItemDecoration {
    private final int mItemSpacing;

    public OCItemSpacingDecoration(int i) {
        this.mItemSpacing = i;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.ItemDecoration
    public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, RecyclerView.State state) {
        super.getItemOffsets(rect, view, recyclerView, state);
        if (state.getItemCount() == 0 || recyclerView.getChildAdapterPosition(view) == 0) {
            return;
        }
        rect.top = this.mItemSpacing;
    }
}
