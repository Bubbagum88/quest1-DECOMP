package com.oculus.ocui;

import android.graphics.Rect;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C3aC;
import kotlin.C4YB;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCItemSpacingDecoration extends C3aC {
    public final int mItemSpacing;

    public OCItemSpacingDecoration(int i) {
        this.mItemSpacing = i;
    }

    @Override // kotlin.C3aC
    public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, C4YB c4yb) {
        view.getLayoutParams();
        rect.set(0, 0, 0, 0);
        if (c4yb.A00() == 0 || recyclerView.getChildAdapterPosition(view) == 0) {
            return;
        }
        rect.top = this.mItemSpacing;
    }
}
