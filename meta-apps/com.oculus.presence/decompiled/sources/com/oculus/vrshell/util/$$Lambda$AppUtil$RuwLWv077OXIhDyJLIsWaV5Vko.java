package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$RuwLWv077OXIhDyJL-IsWaV5Vko, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$RuwLWv077OXIhDyJLIsWaV5Vko implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$RuwLWv077OXIhDyJLIsWaV5Vko INSTANCE = new $$Lambda$AppUtil$RuwLWv077OXIhDyJLIsWaV5Vko();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return !AppUtil.SYSTEM_APP_PACKAGE_NAMES.contains(((App) obj).packageName);
    }
}
