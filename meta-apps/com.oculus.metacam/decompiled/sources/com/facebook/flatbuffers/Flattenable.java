package com.facebook.flatbuffers;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface Flattenable {
    void initFromMutableFlatBuffer(MutableFlatBuffer mutableFlatBuffer, int i);
}
