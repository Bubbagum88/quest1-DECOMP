package com.oculus.fitnesstracker.database;

import X.AnonymousClass000;
import X.C000200j;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;

/* loaded from: classes2.dex */
public class FitnessCaloriesData {
    public Double calories;
    public int isActive;
    public long setDate;

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("FitnessCaloriesData{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{AnonymousClass000.A0M(this.calories, AnonymousClass000.A0h("calories=")), C000200j.A0D("setDate=", this.setDate), C000200j.A0C("isActive=", this.isActive)}));
    }
}
