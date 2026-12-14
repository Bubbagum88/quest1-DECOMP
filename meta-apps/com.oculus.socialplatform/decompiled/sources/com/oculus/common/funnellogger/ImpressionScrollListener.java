package com.oculus.common.funnellogger;

import android.view.View;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.ScrollState;
import com.oculus.common.funnellogger.model.VisibleRowRange;
import com.oculus.qplclient.Utils;
import kotlin.AbstractC17204Xz;
import kotlin.C0GH;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ImpressionScrollListener extends C0GH {
    public static final long IMPRESSION_TIME = 50;
    public static final long VPV_TIME = 250;
    public final LogImpression mImpressionLogger;
    public final LogImpression mVpvImpressionLogger;
    public final Debounce mDebounceScrolledVPVTime = new Debounce(250, new Runnable() { // from class: com.oculus.common.funnellogger.ImpressionScrollListener$$ExternalSyntheticLambda0
        @Override // java.lang.Runnable
        public final void run() {
            ImpressionScrollListener.this.m86x61f6a112();
        }
    });
    public final Debounce mDebounceScrolledImpressionTime = new Debounce(50, new Runnable() { // from class: com.oculus.common.funnellogger.ImpressionScrollListener$$ExternalSyntheticLambda1
        @Override // java.lang.Runnable
        public final void run() {
            ImpressionScrollListener.this.m87x878aaa13();
        }
    });
    public final ScrollState mState = new ScrollState();

    public interface LogImpression {
        void log(ScrollState scrollState);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onDebouncedScrolledImpressionTime, reason: merged with bridge method [inline-methods] */
    public void m87x878aaa13() {
        this.mImpressionLogger.log(this.mState);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: onDebouncedScrolledVpvTime, reason: merged with bridge method [inline-methods] */
    public void m86x61f6a112() {
        this.mVpvImpressionLogger.log(this.mState);
    }

    private void setPercentVisible(LinearLayoutManager linearLayoutManager, float f, VisibleRowRange visibleRowRange) {
        visibleRowRange.nPercentVisible = getPercentVisibleOfPosition(linearLayoutManager, f, visibleRowRange.nStartRow);
    }

    public ImpressionScrollListener(LogImpression logImpression, LogImpression logImpression2) {
        this.mImpressionLogger = logImpression;
        this.mVpvImpressionLogger = logImpression2;
    }

    private void generateState(RecyclerView recyclerView) {
        AbstractC17204Xz layoutManager = recyclerView.getLayoutManager();
        this.mState.clear();
        if (layoutManager instanceof LinearLayoutManager) {
            LinearLayoutManager linearLayoutManager = (LinearLayoutManager) layoutManager;
            float height = recyclerView.getHeight();
            this.mState.mVisibleRowRangeFirst.setStartAndEnd(linearLayoutManager.findFirstVisibleItemPosition(), linearLayoutManager.findFirstCompletelyVisibleItemPosition() - 1);
            this.mState.mVisibleRowRangeMiddle.setStartAndEnd(linearLayoutManager.findFirstCompletelyVisibleItemPosition(), linearLayoutManager.findLastCompletelyVisibleItemPosition());
            this.mState.mVisibleRowRangeLast.setStartAndEnd(linearLayoutManager.findLastCompletelyVisibleItemPosition() + 1, linearLayoutManager.findLastVisibleItemPosition());
            ScrollState scrollState = this.mState;
            VisibleRowRange visibleRowRange = scrollState.mVisibleRowRangeFirst;
            if (visibleRowRange.nStartRow != scrollState.mVisibleRowRangeMiddle.nStartRow) {
                setPercentVisible(linearLayoutManager, height, visibleRowRange);
            }
            setPercentVisible(linearLayoutManager, height, this.mState.mVisibleRowRangeMiddle);
            ScrollState scrollState2 = this.mState;
            int i = scrollState2.mVisibleRowRangeMiddle.nEndRow;
            VisibleRowRange visibleRowRange2 = scrollState2.mVisibleRowRangeLast;
            if (i != visibleRowRange2.nEndRow) {
                setPercentVisible(linearLayoutManager, height, visibleRowRange2);
            }
        }
    }

    private float getPercentVisibleOfPosition(LinearLayoutManager linearLayoutManager, float f, int i) {
        View findViewByPosition = linearLayoutManager.findViewByPosition(i);
        return findViewByPosition != null ? getPercentVisibleOfView(findViewByPosition, f) : Utils.MEMORY_PRESSURE_0;
    }

    private float getPercentVisibleOfView(View view, float f) {
        float top = view.getTop();
        float bottom = view.getBottom();
        float height = view.getHeight();
        float f2 = f - bottom;
        if (top >= Utils.MEMORY_PRESSURE_0) {
            top = Utils.MEMORY_PRESSURE_0;
        }
        float abs = Math.abs(top);
        if (f2 >= Utils.MEMORY_PRESSURE_0) {
            f2 = Utils.MEMORY_PRESSURE_0;
        }
        return (height - (Math.abs(f2) + abs)) / height;
    }

    @Override // kotlin.C0GH
    public void onScrolled(RecyclerView recyclerView, int i, int i2) {
        generateState(recyclerView);
        this.mDebounceScrolledImpressionTime.run();
        this.mDebounceScrolledVPVTime.run();
    }

    @Override // kotlin.C0GH
    public void onScrollStateChanged(RecyclerView recyclerView, int i) {
    }
}
