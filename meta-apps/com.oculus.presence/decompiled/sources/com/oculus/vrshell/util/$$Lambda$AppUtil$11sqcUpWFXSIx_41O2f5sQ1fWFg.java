package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$11sqcUpWFXSIx_41O2f5sQ1fWFg, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$11sqcUpWFXSIx_41O2f5sQ1fWFg implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$11sqcUpWFXSIx_41O2f5sQ1fWFg INSTANCE = new $$Lambda$AppUtil$11sqcUpWFXSIx_41O2f5sQ1fWFg();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return ((App) obj).status != AppStatus.INCOMPATIBLE;
    }
}
