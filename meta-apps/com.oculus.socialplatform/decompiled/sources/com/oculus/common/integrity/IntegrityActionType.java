package com.oculus.common.integrity;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum IntegrityActionType {
    Block("Block"),
    OCCBlock("OCCBlock"),
    OCCReport("OCCReport"),
    OCCUnBlock("OCCUnBlock"),
    Report("Report");

    public final String mParamString;

    public String getParamString() {
        return this.mParamString;
    }

    IntegrityActionType(String str) {
        this.mParamString = str;
    }
}
