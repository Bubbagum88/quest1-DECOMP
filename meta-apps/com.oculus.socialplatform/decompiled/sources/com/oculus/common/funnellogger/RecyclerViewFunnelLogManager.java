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
import java.util.LinkedList;
import java.util.List;
import java.util.Set;
import kotlin.AbstractC17204Xz;
import kotlin.AnonymousClass001;
import kotlin.C4J0;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecyclerViewFunnelLogManager {
    public static final float VISIBLE_IMPRESSION = 0.1f;
    public static final float VISIBLE_VPV = 0.75f;
    public final Set<String> mAlreadyImpress;
    public final Set<String> mAlreadyVPVImpress;
    public final ClickLogger mClickLogger;
    public final FunnelLogServerLogger mFunnelLogServerLogger;
    public final LogInfoGetter mLogIdGetter;
    public final List<LogInfo> mLogInfos;
    public final LinkedList<LogInfo> mPoolLogInfo;
    public final RecyclerView mRecyclerView;
    public final ImpressionScrollListener mScrollListener;

    public interface ImpressionLogger {
        void log(LogInfo logInfo);
    }

    private void clearListAndSaveToPool() {
        for (LogInfo logInfo : this.mLogInfos) {
            logInfo.clear();
            this.mPoolLogInfo.add(logInfo);
        }
        this.mLogInfos.clear();
    }

    private LogInfo getFromPoolOrCreate() {
        LinkedList<LogInfo> linkedList = this.mPoolLogInfo;
        return linkedList.size() > 0 ? linkedList.removeFirst() : this.mLogIdGetter.getNewLogInfo();
    }

    private void getLogInfos(List<LogInfo> list, float f, VisibleRowRange visibleRowRange) {
        if (visibleRowRange.nPercentVisible > f) {
            for (int i = visibleRowRange.nStartRow; i <= visibleRowRange.nEndRow; i++) {
                LogInfo fromPoolOrCreate = getFromPoolOrCreate();
                if (this.mLogIdGetter.getLogInfo(i, fromPoolOrCreate)) {
                    addBasicInformation(i, fromPoolOrCreate);
                    list.add(fromPoolOrCreate);
                } else {
                    fromPoolOrCreate.clear();
                    this.mPoolLogInfo.add(fromPoolOrCreate);
                }
            }
        }
    }

    private int[] getViewCoordinates(int i) {
        AbstractC17204Xz layoutManager = this.mRecyclerView.getLayoutManager();
        if (layoutManager instanceof GridLayoutManager) {
            GridLayoutManager gridLayoutManager = (GridLayoutManager) layoutManager;
            C4J0 A0E = gridLayoutManager.A0E();
            if (A0E != null) {
                return new int[]{A0E.getSpanGroupIndex(i, gridLayoutManager.A0D()), A0E.getSpanIndex(i, gridLayoutManager.A0D())};
            }
        } else if (layoutManager instanceof LinearLayoutManager) {
            return new int[]{0, i};
        }
        return new int[]{0, 0};
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onImpression(ScrollState scrollState) {
        collectAllRows(scrollState, this.mLogInfos, 0.1f);
        maybeLog(this.mLogInfos, this.mAlreadyImpress, new ImpressionLogger() { // from class: com.oculus.common.funnellogger.RecyclerViewFunnelLogManager$$ExternalSyntheticLambda2
            @Override // com.oculus.common.funnellogger.RecyclerViewFunnelLogManager.ImpressionLogger
            public final void log(LogInfo logInfo) {
                RecyclerViewFunnelLogManager.this.m90xb919580d(logInfo);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onVpvImpression(ScrollState scrollState) {
        collectAllRows(scrollState, this.mLogInfos, 0.75f);
        maybeLog(this.mLogInfos, this.mAlreadyVPVImpress, new ImpressionLogger() { // from class: com.oculus.common.funnellogger.RecyclerViewFunnelLogManager$$ExternalSyntheticLambda3
            @Override // com.oculus.common.funnellogger.RecyclerViewFunnelLogManager.ImpressionLogger
            public final void log(LogInfo logInfo) {
                RecyclerViewFunnelLogManager.this.m91x6a843832(logInfo);
            }
        });
    }

    public void clearSession() {
        this.mLogInfos.clear();
        this.mPoolLogInfo.clear();
        this.mAlreadyImpress.clear();
        this.mAlreadyVPVImpress.clear();
    }

    public void destroy() {
        this.mRecyclerView.removeOnScrollListener(this.mScrollListener);
        clearSession();
    }

    /* renamed from: lambda$onImpression$0$com-oculus-common-funnellogger-RecyclerViewFunnelLogManager, reason: not valid java name */
    public /* synthetic */ void m90xb919580d(LogInfo logInfo) {
        this.mFunnelLogServerLogger.logImpression(logInfo);
    }

    /* renamed from: lambda$onVpvImpression$1$com-oculus-common-funnellogger-RecyclerViewFunnelLogManager, reason: not valid java name */
    public /* synthetic */ void m91x6a843832(LogInfo logInfo) {
        logInfo.duration = 250L;
        this.mFunnelLogServerLogger.logVpv(logInfo);
    }

    public void onShow() {
        this.mScrollListener.onScrolled(this.mRecyclerView, 0, 0);
    }

    public RecyclerViewFunnelLogManager(LogInfoGetter logInfoGetter, FunnelLogServerLogger funnelLogServerLogger, RecyclerView recyclerView) {
        ImpressionScrollListener impressionScrollListener = new ImpressionScrollListener(new ImpressionScrollListener.LogImpression() { // from class: com.oculus.common.funnellogger.RecyclerViewFunnelLogManager$$ExternalSyntheticLambda1
            @Override // com.oculus.common.funnellogger.ImpressionScrollListener.LogImpression
            public final void log(ScrollState scrollState) {
                RecyclerViewFunnelLogManager.this.onImpression(scrollState);
            }
        }, new ImpressionScrollListener.LogImpression() { // from class: com.oculus.common.funnellogger.RecyclerViewFunnelLogManager$$ExternalSyntheticLambda0
            @Override // com.oculus.common.funnellogger.ImpressionScrollListener.LogImpression
            public final void log(ScrollState scrollState) {
                RecyclerViewFunnelLogManager.this.onVpvImpression(scrollState);
            }
        });
        this.mScrollListener = impressionScrollListener;
        this.mAlreadyVPVImpress = AnonymousClass001.A0q();
        this.mAlreadyImpress = AnonymousClass001.A0q();
        this.mLogInfos = AnonymousClass001.A0m();
        this.mPoolLogInfo = new LinkedList<>();
        this.mLogIdGetter = logInfoGetter;
        this.mFunnelLogServerLogger = funnelLogServerLogger;
        this.mRecyclerView = recyclerView;
        recyclerView.addOnScrollListener(impressionScrollListener);
        this.mClickLogger = new ClickLogger() { // from class: com.oculus.common.funnellogger.RecyclerViewFunnelLogManager.1
            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(LogInfo logInfo) {
                RecyclerViewFunnelLogManager.this.mFunnelLogServerLogger.logClick(logInfo);
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, ClickEvent clickEvent) {
                RecyclerViewFunnelLogManager.this.onClick(i, clickEvent);
            }

            @Override // com.oculus.common.funnellogger.ClickLogger
            public void log(int i, LogInfo logInfo) {
                RecyclerViewFunnelLogManager.this.onClick(i, logInfo);
            }
        };
    }

    private void addBasicInformation(int i, LogInfo logInfo) {
        int[] viewCoordinates = getViewCoordinates(i);
        logInfo.mGlobalPos = i;
        logInfo.mPosX = viewCoordinates[1];
        logInfo.mPosY = viewCoordinates[0];
    }

    private void collectAllRows(ScrollState scrollState, List<LogInfo> list, float f) {
        clearListAndSaveToPool();
        getLogInfos(list, f, scrollState.mVisibleRowRangeFirst);
        getLogInfos(list, f, scrollState.mVisibleRowRangeMiddle);
        getLogInfos(list, f, scrollState.mVisibleRowRangeLast);
    }

    private ImpressionScrollListener getScrollListener() {
        return this.mScrollListener;
    }

    private void maybeLog(List<LogInfo> list, Set<String> set, ImpressionLogger impressionLogger) {
        for (LogInfo logInfo : list) {
            if (!set.contains(logInfo.mLogId)) {
                set.add(logInfo.mLogId);
                impressionLogger.log(logInfo);
            }
        }
    }

    public ClickLogger getClickLogger() {
        return this.mClickLogger;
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
}
