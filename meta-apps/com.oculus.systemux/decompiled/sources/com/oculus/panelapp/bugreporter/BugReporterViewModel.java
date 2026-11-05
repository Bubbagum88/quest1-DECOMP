package com.oculus.panelapp.bugreporter;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.bugreporter.common.ReportStep;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BugReporterViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BugReporterViewModel {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(BugReporterViewModel.class);

    @NotNull
    private final BugReporterUtil bugReporterUtil;

    @NotNull
    private ReportStep currentStep;

    @Nullable
    private BugReportStepHandler stepHandler;

    /* compiled from: BugReporterViewModel.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[ReportStep.values().length];
            try {
                iArr[ReportStep.DESCRIPTION.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ReportStep.MEDIA.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ReportStep.DATA_PERMISSION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @JvmStatic
    @Nullable
    public static final ReportStep getNextStep(@NotNull ReportStep reportStep, boolean z, boolean z2) {
        return Companion.getNextStep(reportStep, z, z2);
    }

    @JvmStatic
    @Nullable
    public static final ReportStep getPreviousStep(@NotNull ReportStep reportStep, boolean z) {
        return Companion.getPreviousStep(reportStep, z);
    }

    public BugReporterViewModel(@NotNull BugReporterUtil bugReporterUtil) {
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        this.bugReporterUtil = bugReporterUtil;
        this.currentStep = ReportStep.DESCRIPTION;
    }

    public final void nextStep() {
        ReportStep nextStep = Companion.getNextStep(this.currentStep, shouldShowMediaStep(), this.bugReporterUtil.isPublicUser());
        if (nextStep != null) {
            showStep(nextStep);
        }
    }

    public final void previousStep() {
        ReportStep previousStep = Companion.getPreviousStep(this.currentStep, shouldShowMediaStep());
        if (previousStep != null) {
            showStep(previousStep);
        }
    }

    private final boolean shouldShowMediaStep() {
        return this.bugReporterUtil.getMediaViewModel().hasMediaFiles() && !this.bugReporterUtil.getDescriptionViewModel().getHasPreselectedPhoto();
    }

    public final boolean onControllerBackButton() {
        ReportStep reportStep = this.currentStep;
        if (reportStep == null) {
            return false;
        }
        int i = WhenMappings.$EnumSwitchMapping$0[reportStep.ordinal()];
        if (i != 1 && i != 2 && i != 3) {
            return true;
        }
        this.bugReporterUtil.cancel();
        return true;
    }

    public final void showStep(@NotNull ReportStep step) {
        Intrinsics.checkNotNullParameter(step, "step");
        if (this.currentStep != step) {
            this.currentStep = step;
            BugReportStepHandler bugReportStepHandler = this.stepHandler;
            if (bugReportStepHandler != null) {
                bugReportStepHandler.showStep(this.currentStep);
            }
        }
    }

    public final void registerStepHandler(@NotNull BugReportStepHandler stepHandler) {
        Intrinsics.checkNotNullParameter(stepHandler, "stepHandler");
        this.stepHandler = stepHandler;
    }

    /* compiled from: BugReporterViewModel.kt */
    @Metadata
    public static final class Companion {

        /* compiled from: BugReporterViewModel.kt */
        @Metadata
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[ReportStep.values().length];
                try {
                    iArr[ReportStep.DESCRIPTION.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[ReportStep.MEDIA.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                try {
                    iArr[ReportStep.DATA_PERMISSION.ordinal()] = 3;
                } catch (NoSuchFieldError unused3) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final ReportStep getNextStep(@NotNull ReportStep currentStep, boolean z, boolean z2) {
            Intrinsics.checkNotNullParameter(currentStep, "currentStep");
            int i = WhenMappings.$EnumSwitchMapping$0[currentStep.ordinal()];
            if (i == 1) {
                if (z) {
                    return ReportStep.MEDIA;
                }
                if (z2) {
                    Log.w(BugReporterViewModel.TAG, "DATA_PERMISSION cannot go forward.");
                    return null;
                }
                return ReportStep.DATA_PERMISSION;
            }
            if (i != 2) {
                if (i != 3) {
                    return null;
                }
                Log.w(BugReporterViewModel.TAG, "DATA_PERMISSION cannot go forward.");
                return null;
            }
            if (z2) {
                Log.w(BugReporterViewModel.TAG, "DATA_PERMISSION cannot go forward.");
                return null;
            }
            return ReportStep.DATA_PERMISSION;
        }

        @JvmStatic
        @Nullable
        public final ReportStep getPreviousStep(@NotNull ReportStep currentStep, boolean z) {
            Intrinsics.checkNotNullParameter(currentStep, "currentStep");
            int i = WhenMappings.$EnumSwitchMapping$0[currentStep.ordinal()];
            if (i == 1) {
                Log.w(BugReporterViewModel.TAG, "DESCRIPTION step Cannot go back.");
                return null;
            }
            if (i == 2) {
                return ReportStep.DESCRIPTION;
            }
            if (i != 3) {
                return null;
            }
            return z ? ReportStep.MEDIA : ReportStep.DESCRIPTION;
        }
    }
}
