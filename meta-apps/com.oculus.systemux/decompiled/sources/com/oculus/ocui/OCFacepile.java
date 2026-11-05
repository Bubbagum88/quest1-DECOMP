package com.oculus.ocui;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCFacepile extends OCRecyclerView {
    public static int MAX_PROFILE_IMAGES = 4;
    private OCFacepileContentAdapter mContentAdapter;
    private List<String> mProfileUrls;

    public OCFacepile(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mProfileUrls = new ArrayList();
    }

    public void updateProfileUrls(List<String> list) {
        this.mProfileUrls = list;
        this.mContentAdapter.setProfileUrls(this.mProfileUrls);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Initializer
    public void initialize() {
        setHasFixedSize(true);
        this.mContentAdapter = new OCFacepileContentAdapter(getContext(), this.mProfileUrls);
        setAdapter(this.mContentAdapter);
        addItemDecoration(new OverlapDecoration());
        LinearLayoutManager linearLayoutManager = new LinearLayoutManager(getContext(), 0, 0 == true ? 1 : 0) { // from class: com.oculus.ocui.OCFacepile.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
            public boolean canScrollHorizontally() {
                return false;
            }

            @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
            public boolean supportsPredictiveItemAnimations() {
                return false;
            }
        };
        linearLayoutManager.setReverseLayout(true);
        setLayoutManager(linearLayoutManager);
    }

    public class OverlapDecoration extends RecyclerView.ItemDecoration {
        private static final int vertOverlap = -8;

        public OverlapDecoration() {
        }

        @Override // androidx.recyclerview.widget.RecyclerView.ItemDecoration
        public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, RecyclerView.State state) {
            int childAdapterPosition = recyclerView.getChildAdapterPosition(view);
            if (OCFacepile.this.mContentAdapter.hasOverflowCircle() && childAdapterPosition == OCFacepile.MAX_PROFILE_IMAGES) {
                return;
            }
            if (OCFacepile.this.mContentAdapter.hasOverflowCircle() || childAdapterPosition != OCFacepile.this.mProfileUrls.size() - 1) {
                rect.set(-8, 0, 0, 0);
            }
        }
    }
}
