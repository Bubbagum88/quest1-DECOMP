package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ScrollState {
    private final VisibleRowRange mVisibleRowRangeFirst = new VisibleRowRange();
    private final VisibleRowRange mVisibleRowRangeMiddle = new VisibleRowRange();
    private final VisibleRowRange mVisibleRowRangeLast = new VisibleRowRange();

    public VisibleRowRange getVisibleRowRangeFirst() {
        return this.mVisibleRowRangeFirst;
    }

    public VisibleRowRange getVisibleRowRangeMiddle() {
        return this.mVisibleRowRangeMiddle;
    }

    public VisibleRowRange getVisibleRowRangeLast() {
        return this.mVisibleRowRangeLast;
    }

    public void clear() {
        this.mVisibleRowRangeFirst.setAll(0, 0, 0.0f);
        this.mVisibleRowRangeMiddle.setAll(0, 0, 0.0f);
        this.mVisibleRowRangeLast.setAll(0, 0, 0.0f);
    }
}
