package com.oculus.ocui;

import X.AbstractC07180hL;
import X.AnonymousClass000;
import X.C06920gn;
import X.C07060h3;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* loaded from: classes2.dex */
public class OCFacepile extends OCRecyclerView {
    public static int MAX_PROFILE_IMAGES = 4;
    public OCFacepileContentAdapter mContentAdapter;
    public List mProfileUrls;

    public class OverlapDecoration extends AbstractC07180hL {
        public static final int vertOverlap = -8;

        public OverlapDecoration() {
        }

        @Override // X.AbstractC07180hL
        public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, C07060h3 c07060h3) {
            int childAdapterPosition = recyclerView.getChildAdapterPosition(view);
            if (OCFacepile.this.mContentAdapter.hasOverflowCircle() && childAdapterPosition == OCFacepile.MAX_PROFILE_IMAGES) {
                return;
            }
            if (OCFacepile.this.mContentAdapter.hasOverflowCircle() || childAdapterPosition != C06920gn.A0B(OCFacepile.this.mProfileUrls)) {
                rect.set(-8, 0, 0, 0);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void initialize() {
        this.mHasFixedSize = true;
        Context context = getContext();
        OCFacepileContentAdapter oCFacepileContentAdapter = new OCFacepileContentAdapter(context, this.mProfileUrls);
        this.mContentAdapter = oCFacepileContentAdapter;
        setAdapter(oCFacepileContentAdapter);
        addItemDecoration(new OverlapDecoration(), -1);
        LinearLayoutManager linearLayoutManager = new LinearLayoutManager(context, 0, 0 == true ? 1 : 0) { // from class: com.oculus.ocui.OCFacepile.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
            public boolean canScrollHorizontally() {
                return false;
            }

            @Override // androidx.recyclerview.widget.LinearLayoutManager, X.AbstractC06950gr
            public boolean supportsPredictiveItemAnimations() {
                return false;
            }
        };
        linearLayoutManager.setReverseLayout(true);
        setLayoutManager(linearLayoutManager);
    }

    public void updateProfileUrls(List list) {
        this.mProfileUrls = list;
        this.mContentAdapter.setProfileUrls(list);
    }

    public OCFacepile(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mProfileUrls = AnonymousClass000.A0i();
    }
}
