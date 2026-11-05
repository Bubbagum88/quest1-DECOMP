package com.oculus.panelapp.bugreporter;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.bugreporter.common.BaseView;
import com.oculus.panelapp.bugreporter.common.ReportStep;
import com.oculus.panelapp.bugreporter.databinding.BugReportDataPermissionViewBinding;
import com.oculus.panelapp.bugreporter.databinding.BugReportDescriptionViewBinding;
import com.oculus.panelapp.bugreporter.databinding.BugReportMediaViewBinding;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import com.oculus.panelapp.bugreporter.util.OSUpdaterUtil;
import com.oculus.panelapp.bugreporter.util.VrsRecorderUtil;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BugReporterView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BugReporterView extends LinearLayout implements BugReportStepHandler {
    private final String TAG;
    private BugReporterUtil bugReportUtil;
    private BugReporterViewModel bugReporterViewModel;
    private BugReporterPanelApp panelApp;

    @Nullable
    private BaseView view;

    @NotNull
    private final VrsRecorderUtil vrsRecorderUtil;

    /* compiled from: BugReporterView.kt */
    @Metadata
    /* loaded from: classes.dex */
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

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BugReporterView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.TAG = LoggingUtil.tag(BugReporterView.class);
        this.vrsRecorderUtil = new VrsRecorderUtil();
        Log.i(this.TAG, "BugReporterView created");
    }

    @NotNull
    public final BugReporterUtil getBugReportUtil() {
        BugReporterUtil bugReporterUtil = this.bugReportUtil;
        if (bugReporterUtil != null) {
            return bugReporterUtil;
        }
        Intrinsics.throwUninitializedPropertyAccessException("bugReportUtil");
        return null;
    }

    public final void initialize(@NotNull BugReporterPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Log.i(this.TAG, "Initializing BugReporterView");
        this.panelApp = panelApp;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        Context context = bugReporterPanelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "this.panelApp.context");
        BugReporterPanelApp bugReporterPanelApp2 = this.panelApp;
        if (bugReporterPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp2 = null;
        }
        this.bugReportUtil = new BugReporterUtil(context, bugReporterPanelApp2, this.vrsRecorderUtil);
        this.bugReporterViewModel = getBugReportUtil().getBugReporterViewModel();
        BugReporterViewModel bugReporterViewModel = this.bugReporterViewModel;
        if (bugReporterViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterViewModel");
            bugReporterViewModel = null;
        }
        bugReporterViewModel.registerStepHandler(this);
        showStep(ReportStep.DESCRIPTION);
        OSUpdaterUtil oSUpdaterUtil = OSUpdaterUtil.INSTANCE;
        BugReporterPanelApp bugReporterPanelApp3 = this.panelApp;
        if (bugReporterPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp3 = null;
        }
        Context context2 = bugReporterPanelApp3.getContext();
        Intrinsics.checkNotNullExpressionValue(context2, "this.panelApp.context");
        oSUpdaterUtil.checkOsVersion(context2, new OSUpdaterUtil.OSUpdateAvailabilityCallback() { // from class: com.oculus.panelapp.bugreporter.BugReporterView.initialize.1
            @Override // com.oculus.panelapp.bugreporter.util.OSUpdaterUtil.OSUpdateAvailabilityCallback
            public void run(boolean z) {
                if (z) {
                    BugReporterView.this.getBugReportUtil().showOsUpdateDialog();
                }
            }
        });
    }

    @Override // com.oculus.panelapp.bugreporter.BugReportStepHandler
    @VisibleForTesting
    public void showStep(@NotNull ReportStep step) {
        DescriptionView descriptionView;
        Intrinsics.checkNotNullParameter(step, "step");
        BaseView baseView = this.view;
        if (baseView != null) {
            if (baseView != null) {
                baseView.onHide();
            }
            removeAllViews();
        }
        int i = WhenMappings.$EnumSwitchMapping$0[step.ordinal()];
        BugReporterPanelApp bugReporterPanelApp = null;
        if (i == 1) {
            BugReportDescriptionViewBinding bugReportDescriptionViewBindingInflate = BugReportDescriptionViewBinding.inflate(LayoutInflater.from(getContext()), this, true);
            Intrinsics.checkNotNullExpressionValue(bugReportDescriptionViewBindingInflate, "inflate(LayoutInflater.from(context), this, true)");
            View root = bugReportDescriptionViewBindingInflate.getRoot();
            Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.bugreporter.DescriptionView");
            DescriptionView descriptionView2 = (DescriptionView) root;
            BugReporterPanelApp bugReporterPanelApp2 = this.panelApp;
            if (bugReporterPanelApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            } else {
                bugReporterPanelApp = bugReporterPanelApp2;
            }
            descriptionView2.initialize(bugReporterPanelApp, getBugReportUtil(), bugReportDescriptionViewBindingInflate);
            descriptionView = descriptionView2;
        } else if (i == 2) {
            BugReportMediaViewBinding bugReportMediaViewBindingInflate = BugReportMediaViewBinding.inflate(LayoutInflater.from(getContext()), this, true);
            Intrinsics.checkNotNullExpressionValue(bugReportMediaViewBindingInflate, "inflate(LayoutInflater.from(context), this, true)");
            View root2 = bugReportMediaViewBindingInflate.getRoot();
            Intrinsics.checkNotNull(root2, "null cannot be cast to non-null type com.oculus.panelapp.bugreporter.MediaView");
            MediaView mediaView = (MediaView) root2;
            BugReporterPanelApp bugReporterPanelApp3 = this.panelApp;
            if (bugReporterPanelApp3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            } else {
                bugReporterPanelApp = bugReporterPanelApp3;
            }
            mediaView.initialize(bugReporterPanelApp, getBugReportUtil(), bugReportMediaViewBindingInflate);
            descriptionView = mediaView;
        } else {
            if (i != 3) {
                throw new NoWhenBranchMatchedException();
            }
            BugReportDataPermissionViewBinding bugReportDataPermissionViewBindingInflate = BugReportDataPermissionViewBinding.inflate(LayoutInflater.from(getContext()), this, true);
            Intrinsics.checkNotNullExpressionValue(bugReportDataPermissionViewBindingInflate, "inflate(LayoutInflater.from(context), this, true)");
            View root3 = bugReportDataPermissionViewBindingInflate.getRoot();
            Intrinsics.checkNotNull(root3, "null cannot be cast to non-null type com.oculus.panelapp.bugreporter.DataPermissionView");
            DataPermissionView dataPermissionView = (DataPermissionView) root3;
            BugReporterPanelApp bugReporterPanelApp4 = this.panelApp;
            if (bugReporterPanelApp4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            } else {
                bugReporterPanelApp = bugReporterPanelApp4;
            }
            dataPermissionView.initialize(bugReporterPanelApp, getBugReportUtil(), bugReportDataPermissionViewBindingInflate);
            descriptionView = dataPermissionView;
        }
        this.view = descriptionView;
    }

    public final boolean onControllerBackButton() {
        BugReporterViewModel bugReporterViewModel = this.bugReporterViewModel;
        if (bugReporterViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterViewModel");
            bugReporterViewModel = null;
        }
        return bugReporterViewModel.onControllerBackButton();
    }
}
