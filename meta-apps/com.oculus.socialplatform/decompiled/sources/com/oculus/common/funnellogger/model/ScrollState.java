package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ScrollState {
    public final VisibleRowRange mVisibleRowRangeFirst = new VisibleRowRange();
    public final VisibleRowRange mVisibleRowRangeMiddle = new VisibleRowRange();
    public final VisibleRowRange mVisibleRowRangeLast = new VisibleRowRange();

    public void clear() {
        this.mVisibleRowRangeFirst.setAll(0, 0, Utils.MEMORY_PRESSURE_0);
        this.mVisibleRowRangeMiddle.setAll(0, 0, Utils.MEMORY_PRESSURE_0);
        this.mVisibleRowRangeLast.setAll(0, 0, Utils.MEMORY_PRESSURE_0);
    }

    public VisibleRowRange getVisibleRowRangeFirst() {
        return this.mVisibleRowRangeFirst;
    }

    public VisibleRowRange getVisibleRowRangeLast() {
        return this.mVisibleRowRangeLast;
    }

    public VisibleRowRange getVisibleRowRangeMiddle() {
        return this.mVisibleRowRangeMiddle;
    }
}
