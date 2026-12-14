package com.oculus.websafety.gsb.api;

import java.util.Arrays;

/* loaded from: classes.dex */
public class RawIndices {
    public final int[] indices;

    public RawIndices(int[] iArr) {
        this.indices = iArr;
    }

    public String toString() {
        return String.format("RawIndices %s", Arrays.toString(this.indices));
    }
}
