package com.oculus.common.funnellogger;

import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.ImpressionScrollListener;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.funnellogger.model.ScrollState;
import com.oculus.common.funnellogger.model.VisibleRowRange;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecyclerViewFunnelLogManager {
    private static final float VISIBLE_IMPRESSION = 0.1f;
    private static final float VISIBLE_VPV = 0.75f;
    private final ClickLogger mClickLogger;
    private final FunnelLogServerLogger mFunnelLogServerLogger;
    private final LogInfoGetter mLogIdGetter;
    private final RecyclerView mRecyclerView;
    private final ImpressionScrollListener mScrollListener = new ImpressionScrollListener(new ImpressionScrollListener.LogImpression() { // from class: com.oculus.common.funnellogger.-$$Lambda$RecyclerViewFunnelLogManager$aMtZYu6nkcuq9YlmB2m3d6PptyU
        @Override // com.oculus.common.funnellogger.ImpressionScrollListener.LogImpression
        public final void log(ScrollState scrollState) {
            this.f$0.onImpression(scrollState);
        }
    }, new ImpressionScrollListener.LogImpression() { // from class: com.oculus.common.funnellogger.-$$Lambda$RecyclerViewFunnelLogManager$vCCidQKIxQqqP3BwXjauqvYx6Z4
        @Override // com.oculus.common.funnellogger.ImpressionScrollListener.LogImpression
        public final void log(ScrollState scrollState) {
            this.f$0.onVpvImpression(scrollState);
        }
    });
    private final Set<String> mAlreadyVPVImpress = new HashSet();
    private final Set<String> mAlreadyImpress = new HashSet();
    private final List<LogInfo> mLogInfos = new ArrayList();
    private final LinkedList<LogInfo> mPoolLogInfo = new LinkedList<>();

    public interface ImpressionLogger {
        void log(LogInfo logInfo);
    }

    public RecyclerViewFunnelLogManager(LogInfoGetter logInfoGetter, FunnelLogServerLogger funnelLogServerLogger, RecyclerView recyclerView) {
        this.mLogIdGetter = logInfoGetter;
        this.mFunnelLogServerLogger = funnelLogServerLogger;
        this.mRecyclerView = recyclerView;
        this.mRecyclerView.addOnScrollListener(getScrollListener());
        this.mClickLogger = new ClickLogger() { // from class: com.oculus.common.funnellogger.RecyclerViewFunnelLogManager.1
            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, ClickEvent clickEvent) {
                RecyclerViewFunnelLogManager.this.onClick(i, clickEvent);
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, LogInfo logInfo) {
                RecyclerViewFunnelLogManager.this.onClick(i, logInfo);
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(LogInfo logInfo) {
                RecyclerViewFunnelLogManager.this.mFunnelLogServerLogger.logClick(logInfo);
            }
        };
    }

    private LogInfo getFromPoolOrCreate() {
        if (this.mPoolLogInfo.size() > 0) {
            return this.mPoolLogInfo.removeFirst();
        }
        return this.mLogIdGetter.getNewLogInfo();
    }

    private void clearListAndSaveToPool() {
        for (LogInfo logInfo : this.mLogInfos) {
            logInfo.clear();
            this.mPoolLogInfo.add(logInfo);
        }
        this.mLogInfos.clear();
    }

    private void collectAllRows(ScrollState scrollState, List<LogInfo> list, float f) {
        clearListAndSaveToPool();
        getLogInfos(list, f, scrollState.getVisibleRowRangeFirst());
        getLogInfos(list, f, scrollState.getVisibleRowRangeMiddle());
        getLogInfos(list, f, scrollState.getVisibleRowRangeLast());
    }

    private void getLogInfos(List<LogInfo> list, float f, VisibleRowRange visibleRowRange) {
        if (visibleRowRange.getPercentVisible() > f) {
            for (int startRow = visibleRowRange.getStartRow(); startRow <= visibleRowRange.getEndRow(); startRow++) {
                LogInfo fromPoolOrCreate = getFromPoolOrCreate();
                if (this.mLogIdGetter.getLogInfo(startRow, fromPoolOrCreate)) {
                    addBasicInformation(startRow, fromPoolOrCreate);
                    list.add(fromPoolOrCreate);
                } else {
                    fromPoolOrCreate.clear();
                    this.mPoolLogInfo.add(fromPoolOrCreate);
                }
            }
        }
    }

    private void maybeLog(List<LogInfo> list, Set<String> set, ImpressionLogger impressionLogger) {
        for (LogInfo logInfo : list) {
            if (!set.contains(logInfo.getLogId())) {
                set.add(logInfo.getLogId());
                impressionLogger.log(logInfo);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onImpression(ScrollState scrollState) {
        collectAllRows(scrollState, this.mLogInfos, VISIBLE_IMPRESSION);
        maybeLog(this.mLogInfos, this.mAlreadyImpress, new ImpressionLogger() { // from class: com.oculus.common.funnellogger.-$$Lambda$RecyclerViewFunnelLogManager$F12sTjHtz5SuT8WwbHthaSsRDo4
            @Override // com.oculus.common.funnellogger.RecyclerViewFunnelLogManager.ImpressionLogger
            public final void log(LogInfo logInfo) {
                this.f$0.lambda$onImpression$0$RecyclerViewFunnelLogManager(logInfo);
            }
        });
    }

    public /* synthetic */ void lambda$onImpression$0$RecyclerViewFunnelLogManager(LogInfo logInfo) {
        this.mFunnelLogServerLogger.logImpression(logInfo);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onVpvImpression(ScrollState scrollState) {
        collectAllRows(scrollState, this.mLogInfos, VISIBLE_VPV);
        maybeLog(this.mLogInfos, this.mAlreadyVPVImpress, new ImpressionLogger() { // from class: com.oculus.common.funnellogger.-$$Lambda$RecyclerViewFunnelLogManager$TWX6uFnQF7RBdcIqahyJGE3MmEg
            @Override // com.oculus.common.funnellogger.RecyclerViewFunnelLogManager.ImpressionLogger
            public final void log(LogInfo logInfo) {
                this.f$0.lambda$onVpvImpression$1$RecyclerViewFunnelLogManager(logInfo);
            }
        });
    }

    public /* synthetic */ void lambda$onVpvImpression$1$RecyclerViewFunnelLogManager(LogInfo logInfo) {
        logInfo.setDuration(250L);
        this.mFunnelLogServerLogger.logVpv(logInfo);
    }

    public void onClick(int i, ClickEvent clickEvent) {
        LogInfo fromPoolOrCreate = getFromPoolOrCreate();
        if (this.mLogIdGetter.getLogInfo(i, fromPoolOrCreate)) {
            addBasicInformation(i, fromPoolOrCreate);
            fromPoolOrCreate.setEventName(clickEvent);
            this.mFunnelLogServerLogger.logClick(fromPoolOrCreate);
        }
    }

    public void onClick(int i, LogInfo logInfo) {
        if (this.mLogIdGetter.getLogInfo(i, logInfo)) {
            addBasicInformation(i, logInfo);
            this.mFunnelLogServerLogger.logClick(logInfo);
        }
    }

    private void addBasicInformation(int i, LogInfo logInfo) {
        int[] viewCoordinates = getViewCoordinates(i);
        logInfo.setGlobalPos(i);
        logInfo.setPosX(viewCoordinates[1]);
        logInfo.setPosY(viewCoordinates[0]);
    }

    private ImpressionScrollListener getScrollListener() {
        return this.mScrollListener;
    }

    public void onShow() {
        this.mScrollListener.onScrolled(this.mRecyclerView, 0, 0);
    }

    public void clearSession() {
        this.mLogInfos.clear();
        this.mPoolLogInfo.clear();
        this.mAlreadyImpress.clear();
        this.mAlreadyVPVImpress.clear();
    }

    public void destroy() {
        this.mRecyclerView.removeOnScrollListener(getScrollListener());
        clearSession();
    }

    private int[] getViewCoordinates(int i) {
        if (this.mRecyclerView.getLayoutManager() instanceof GridLayoutManager) {
            GridLayoutManager gridLayoutManager = (GridLayoutManager) this.mRecyclerView.getLayoutManager();
            GridLayoutManager.SpanSizeLookup spanSizeLookup = gridLayoutManager.getSpanSizeLookup();
            if (spanSizeLookup != null) {
                return new int[]{spanSizeLookup.getSpanGroupIndex(i, gridLayoutManager.getSpanCount()), spanSizeLookup.getSpanIndex(i, gridLayoutManager.getSpanCount())};
            }
        } else if (this.mRecyclerView.getLayoutManager() instanceof LinearLayoutManager) {
            return new int[]{0, i};
        }
        return new int[]{0, 0};
    }

    public ClickLogger getClickLogger() {
        return this.mClickLogger;
    }
}
