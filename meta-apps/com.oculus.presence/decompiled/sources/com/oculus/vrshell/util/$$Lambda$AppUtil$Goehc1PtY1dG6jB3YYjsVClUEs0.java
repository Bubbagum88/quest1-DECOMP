package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$Goehc1PtY1dG6jB3YYjsVClUEs0, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$Goehc1PtY1dG6jB3YYjsVClUEs0 implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$Goehc1PtY1dG6jB3YYjsVClUEs0 INSTANCE = new $$Lambda$AppUtil$Goehc1PtY1dG6jB3YYjsVClUEs0();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        AppStatus appStatus = ((App) obj).status;
        return (appStatus == AppStatus.INSTALLING || appStatus == AppStatus.DOWNLOADING || appStatus == AppStatus.DOWNLOADING_AND_LAUNCHABLE || appStatus == AppStatus.DOWNLOAD_QUEUED) ? false : true;
    }
}
