package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$Vv3s0P8TqnDSNIlyrIkxbB3b-Qw, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$Vv3s0P8TqnDSNIlyrIkxbB3bQw implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$Vv3s0P8TqnDSNIlyrIkxbB3bQw INSTANCE = new $$Lambda$AppUtil$Vv3s0P8TqnDSNIlyrIkxbB3bQw();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return !AppUtil.NO_PERMISSION_SYSTEM_APP_PACKAGE_NAMES.contains(((App) obj).packageName);
    }
}
