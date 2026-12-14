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
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C3aC;
import kotlin.C4YB;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFacepile extends OCRecyclerView {
    public static int MAX_PROFILE_IMAGES = 4;
    public OCFacepileContentAdapter mContentAdapter;
    public List<String> mProfileUrls;

    public class OverlapDecoration extends C3aC {
        public static final int vertOverlap = -8;

        public OverlapDecoration() {
        }

        @Override // kotlin.C3aC
        public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, C4YB c4yb) {
            int childAdapterPosition = recyclerView.getChildAdapterPosition(view);
            if (OCFacepile.this.mContentAdapter.hasOverflowCircle() && childAdapterPosition == OCFacepile.MAX_PROFILE_IMAGES) {
                return;
            }
            if (OCFacepile.this.mContentAdapter.hasOverflowCircle() || childAdapterPosition != C1Gd.A08(OCFacepile.this.mProfileUrls)) {
                rect.set(-8, 0, 0, 0);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Initializer
    public void initialize() {
        this.mHasFixedSize = true;
        Context context = getContext();
        OCFacepileContentAdapter oCFacepileContentAdapter = new OCFacepileContentAdapter(context, this.mProfileUrls);
        this.mContentAdapter = oCFacepileContentAdapter;
        setAdapter(oCFacepileContentAdapter);
        addItemDecoration(new OverlapDecoration());
        getContext();
        LinearLayoutManager linearLayoutManager = new LinearLayoutManager(context, 0, 0 == true ? 1 : 0) { // from class: com.oculus.ocui.OCFacepile.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
            public boolean canScrollHorizontally() {
                return false;
            }

            @Override // androidx.recyclerview.widget.LinearLayoutManager, kotlin.AbstractC17204Xz
            public boolean supportsPredictiveItemAnimations() {
                return false;
            }
        };
        linearLayoutManager.setReverseLayout(true);
        setLayoutManager(linearLayoutManager);
    }

    public void updateProfileUrls(List<String> list) {
        this.mProfileUrls = list;
        this.mContentAdapter.setProfileUrls(list);
    }

    public OCFacepile(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mProfileUrls = AnonymousClass001.A0m();
    }
}
