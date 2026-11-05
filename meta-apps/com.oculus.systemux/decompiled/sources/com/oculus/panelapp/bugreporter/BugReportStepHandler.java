package com.oculus.panelapp.bugreporter;

import com.oculus.panelapp.bugreporter.common.ReportStep;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: BugReportStepHandler.kt */
@Metadata
/* loaded from: classes.dex */
public interface BugReportStepHandler {
    void showStep(@NotNull ReportStep reportStep);
}
