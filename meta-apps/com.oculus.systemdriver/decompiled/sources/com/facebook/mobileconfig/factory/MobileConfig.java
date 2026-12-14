package com.facebook.mobileconfig.factory;

import com.facebook.infer.annotation.Functional;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface MobileConfig extends MobileConfigContext {
    @Functional
    @Deprecated
    int getInt(long j, int i);
}
