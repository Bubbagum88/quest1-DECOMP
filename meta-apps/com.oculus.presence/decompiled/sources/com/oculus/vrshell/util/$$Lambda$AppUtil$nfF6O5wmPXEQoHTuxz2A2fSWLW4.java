package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$nfF6O5wmPXEQoHTuxz2A2fSWLW4, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$nfF6O5wmPXEQoHTuxz2A2fSWLW4 implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$nfF6O5wmPXEQoHTuxz2A2fSWLW4 INSTANCE = new $$Lambda$AppUtil$nfF6O5wmPXEQoHTuxz2A2fSWLW4();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return !"com.facebook.horizon".equals(((App) obj).packageName);
    }
}
