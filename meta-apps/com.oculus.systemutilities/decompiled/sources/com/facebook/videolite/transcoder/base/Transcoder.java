package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.logView.LogViewReporter;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Transcoder {

    @Nullable
    final LogViewReporter mLogViewReporter;
    public final ExecutorService mScheduler;

    public Transcoder(ExecutorService executorService, @Nullable LogViewReporter logViewReporter) {
        this.mScheduler = executorService;
        this.mLogViewReporter = logViewReporter;
    }
}
