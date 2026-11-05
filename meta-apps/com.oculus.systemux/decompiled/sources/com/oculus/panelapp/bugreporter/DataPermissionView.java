package com.oculus.panelapp.bugreporter;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.panelapp.bugreporter.common.BaseView;
import com.oculus.panelapp.bugreporter.common.ClickEventButtonId;
import com.oculus.panelapp.bugreporter.databinding.BugReportDataPermissionViewBinding;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DataPermissionView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DataPermissionView extends BaseView {
    private final String TAG;
    private BugReportDataPermissionViewBinding binding;
    private BugReporterUtil bugReporterUtil;
    private BugReporterViewModel bugReporterViewModel;
    private BugReporterPanelApp panelApp;

    @Override // com.oculus.panelapp.bugreporter.common.BaseView
    public void onHide() {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DataPermissionView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.TAG = LoggingUtil.tag(DataPermissionView.class);
    }

    public final void initialize(@NotNull BugReporterPanelApp panelApp, @NotNull BugReporterUtil bugReporterUtil, @NotNull BugReportDataPermissionViewBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Log.d(this.TAG, "Initializing data permission View");
        this.panelApp = panelApp;
        this.bugReporterUtil = bugReporterUtil;
        BugReporterUtil bugReporterUtil2 = this.bugReporterUtil;
        BugReporterUtil bugReporterUtil3 = null;
        if (bugReporterUtil2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
            bugReporterUtil2 = null;
        }
        this.bugReporterViewModel = bugReporterUtil2.getBugReporterViewModel();
        this.binding = binding;
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding = this.binding;
        if (bugReportDataPermissionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding = null;
        }
        BugReporterUtil bugReporterUtil4 = this.bugReporterUtil;
        if (bugReporterUtil4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
        } else {
            bugReporterUtil3 = bugReporterUtil4;
        }
        bugReportDataPermissionViewBinding.setViewModel(bugReporterUtil3.getDataPermissionViewModel());
        initializeCheckBox();
        initializeBackButton();
        initializeCancelButton();
        initializeSubmitButton();
        Log.d(this.TAG, "Initialized data permission view");
    }

    private final void initializeCheckBox() {
        Log.d(this.TAG, "Initializing system information checkbox");
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding = this.binding;
        if (bugReportDataPermissionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding = null;
        }
        OCCheckbox oCCheckbox = bugReportDataPermissionViewBinding.checkbox;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCCheckbox.setEventHandler(bugReporterPanelApp);
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding2 = this.binding;
        if (bugReportDataPermissionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding2 = null;
        }
        bugReportDataPermissionViewBinding2.checkbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DataPermissionView.initializeCheckBox.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.DATA_STEP_INCLUDE_LOGS);
            }
        });
        Log.d(this.TAG, "Initialized system information checkbox");
    }

    private final void initializeBackButton() {
        Log.d(this.TAG, "Initializing back button");
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding = this.binding;
        if (bugReportDataPermissionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding = null;
        }
        OCBackButton oCBackButton = bugReportDataPermissionViewBinding.backButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCBackButton.setEventHandler(bugReporterPanelApp);
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding2 = this.binding;
        if (bugReportDataPermissionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding2 = null;
        }
        bugReportDataPermissionViewBinding2.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DataPermissionView.initializeBackButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterViewModel bugReporterViewModel = DataPermissionView.this.bugReporterViewModel;
                if (bugReporterViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterViewModel");
                    bugReporterViewModel = null;
                }
                bugReporterViewModel.previousStep();
                BugReporterUtil bugReporterUtil = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.DATA_STEP_BACK);
            }
        });
        Log.d(this.TAG, "Initialized back button");
    }

    private final void initializeCancelButton() {
        Log.d(this.TAG, "Initializing cancel button");
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding = this.binding;
        if (bugReportDataPermissionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding = null;
        }
        OCButton oCButton = bugReportDataPermissionViewBinding.cancelButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCButton.setEventHandler(bugReporterPanelApp);
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding2 = this.binding;
        if (bugReportDataPermissionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding2 = null;
        }
        bugReportDataPermissionViewBinding2.cancelButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DataPermissionView.initializeCancelButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.cancel();
                BugReporterUtil bugReporterUtil2 = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                bugReporterUtil2.logButtonClick(ClickEventButtonId.DATA_STEP_CANCEL);
            }
        });
        Log.d(this.TAG, "Initialized cancel button");
    }

    private final void initializeSubmitButton() {
        Log.d(this.TAG, "Initializing submit button");
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding = this.binding;
        if (bugReportDataPermissionViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding = null;
        }
        OCButton oCButton = bugReportDataPermissionViewBinding.submitButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCButton.setEventHandler(bugReporterPanelApp);
        BugReportDataPermissionViewBinding bugReportDataPermissionViewBinding2 = this.binding;
        if (bugReportDataPermissionViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportDataPermissionViewBinding2 = null;
        }
        bugReportDataPermissionViewBinding2.submitButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.DataPermissionView.initializeSubmitButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.DATA_STEP_SUBMIT);
                BugReporterUtil bugReporterUtil2 = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                bugReporterUtil2.submitReport();
                BugReporterUtil bugReporterUtil3 = DataPermissionView.this.bugReporterUtil;
                if (bugReporterUtil3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil3 = null;
                }
                bugReporterUtil3.confirmClose();
            }
        });
        Log.d(this.TAG, "Initialized submit button");
    }
}
