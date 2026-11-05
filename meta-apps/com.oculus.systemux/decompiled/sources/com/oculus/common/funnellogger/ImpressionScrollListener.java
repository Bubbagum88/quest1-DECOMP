package com.oculus.common.funnellogger;

import android.view.View;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.ScrollState;
import com.oculus.common.funnellogger.model.VisibleRowRange;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ImpressionScrollListener extends RecyclerView.OnScrollListener {
    public static final long IMPRESSION_TIME = 50;
    public static final long VPV_TIME = 250;
    private final LogImpression mImpressionLogger;
    private final LogImpression mVpvImpressionLogger;
    private final Debounce mDebounceScrolledVPVTime = new Debounce(250, new Runnable() { // from class: com.oculus.common.funnellogger.-$$Lambda$ImpressionScrollListener$QcfFIBVrmSHgruBZNuE0aGL4Cbw
        @Override // java.lang.Runnable
        public final void run() {
            this.f$0.lambda$new$0$ImpressionScrollListener();
        }
    });
    private final Debounce mDebounceScrolledImpressionTime = new Debounce(50, new Runnable() { // from class: com.oculus.common.funnellogger.-$$Lambda$ImpressionScrollListener$E_1ptjCfx6f_COsF3m8E5PWephQ
        @Override // java.lang.Runnable
        public final void run() {
            this.f$0.lambda$new$1$ImpressionScrollListener();
        }
    });
    private final ScrollState mState = new ScrollState();

    public interface LogImpression {
        void log(ScrollState scrollState);
    }

    public ImpressionScrollListener(LogImpression logImpression, LogImpression logImpression2) {
        this.mImpressionLogger = logImpression;
        this.mVpvImpressionLogger = logImpression2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onDebouncedScrolledVpvTime, reason: merged with bridge method [inline-methods] */
    public void lambda$new$0$ImpressionScrollListener() {
        this.mVpvImpressionLogger.log(this.mState);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onDebouncedScrolledImpressionTime, reason: merged with bridge method [inline-methods] */
    public void lambda$new$1$ImpressionScrollListener() {
        this.mImpressionLogger.log(this.mState);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
    public void onScrollStateChanged(RecyclerView recyclerView, int i) {
        super.onScrollStateChanged(recyclerView, i);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
    public void onScrolled(RecyclerView recyclerView, int i, int i2) {
        super.onScrolled(recyclerView, i, i2);
        generateState(recyclerView);
        this.mDebounceScrolledImpressionTime.run();
        this.mDebounceScrolledVPVTime.run();
    }

    private void generateState(RecyclerView recyclerView) {
        RecyclerView.LayoutManager layoutManager = recyclerView.getLayoutManager();
        this.mState.clear();
        if (layoutManager instanceof LinearLayoutManager) {
            LinearLayoutManager linearLayoutManager = (LinearLayoutManager) layoutManager;
            float height = recyclerView.getHeight();
            this.mState.getVisibleRowRangeFirst().setStartAndEnd(linearLayoutManager.findFirstVisibleItemPosition(), linearLayoutManager.findFirstCompletelyVisibleItemPosition() - 1);
            this.mState.getVisibleRowRangeMiddle().setStartAndEnd(linearLayoutManager.findFirstCompletelyVisibleItemPosition(), linearLayoutManager.findLastCompletelyVisibleItemPosition());
            this.mState.getVisibleRowRangeLast().setStartAndEnd(linearLayoutManager.findLastCompletelyVisibleItemPosition() + 1, linearLayoutManager.findLastVisibleItemPosition());
            if (this.mState.getVisibleRowRangeFirst().getStartRow() != this.mState.getVisibleRowRangeMiddle().getStartRow()) {
                setPercentVisible(linearLayoutManager, height, this.mState.getVisibleRowRangeFirst());
            }
            setPercentVisible(linearLayoutManager, height, this.mState.getVisibleRowRangeMiddle());
            if (this.mState.getVisibleRowRangeMiddle().getEndRow() != this.mState.getVisibleRowRangeLast().getEndRow()) {
                setPercentVisible(linearLayoutManager, height, this.mState.getVisibleRowRangeLast());
            }
        }
    }

    private void setPercentVisible(LinearLayoutManager linearLayoutManager, float f, VisibleRowRange visibleRowRange) {
        visibleRowRange.setPercentVisible(getPercentVisibleOfPosition(linearLayoutManager, f, visibleRowRange.getStartRow()));
    }

    private float getPercentVisibleOfPosition(LinearLayoutManager linearLayoutManager, float f, int i) {
        View viewFindViewByPosition = linearLayoutManager.findViewByPosition(i);
        if (viewFindViewByPosition != null) {
            return getPercentVisibleOfView(viewFindViewByPosition, f);
        }
        return 0.0f;
    }

    private float getPercentVisibleOfView(View view, float f) {
        float top = view.getTop();
        float bottom = view.getBottom();
        float height = view.getHeight();
        float f2 = f - bottom;
        if (top >= 0.0f) {
            top = 0.0f;
        }
        float fAbs = Math.abs(top);
        if (f2 >= 0.0f) {
            f2 = 0.0f;
        }
        return (height - (Math.abs(f2) + fAbs)) / height;
    }
}
