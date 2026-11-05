package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VisibleRowRange {
    private int nEndRow;
    private float nPercentVisible;
    private int nStartRow;

    public void setStartAndEnd(int i, int i2) {
        this.nStartRow = i;
        this.nEndRow = i2;
    }

    public void setPercentVisible(float f) {
        this.nPercentVisible = f;
    }

    public void setAll(int i, int i2, float f) {
        this.nStartRow = i;
        this.nEndRow = i2;
        this.nPercentVisible = f;
    }

    public int getStartRow() {
        return this.nStartRow;
    }

    public int getEndRow() {
        return this.nEndRow;
    }

    public float getPercentVisible() {
        return this.nPercentVisible;
    }
}
