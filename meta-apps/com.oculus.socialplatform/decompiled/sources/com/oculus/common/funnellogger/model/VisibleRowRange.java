package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VisibleRowRange {
    public int nEndRow;
    public float nPercentVisible;
    public int nStartRow;

    public void setAll(int i, int i2, float f) {
        this.nStartRow = i;
        this.nEndRow = i2;
        this.nPercentVisible = f;
    }

    public void setStartAndEnd(int i, int i2) {
        this.nStartRow = i;
        this.nEndRow = i2;
    }

    public int getEndRow() {
        return this.nEndRow;
    }

    public float getPercentVisible() {
        return this.nPercentVisible;
    }

    public int getStartRow() {
        return this.nStartRow;
    }

    public void setPercentVisible(float f) {
        this.nPercentVisible = f;
    }
}
