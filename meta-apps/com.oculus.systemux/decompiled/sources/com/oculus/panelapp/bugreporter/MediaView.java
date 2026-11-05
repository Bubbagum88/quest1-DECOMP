package com.oculus.panelapp.bugreporter;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.recyclerview.widget.GridLayoutManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.bugreporter.common.BaseView;
import com.oculus.panelapp.bugreporter.common.ClickEventButtonId;
import com.oculus.panelapp.bugreporter.databinding.BugReportMediaViewBinding;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MediaView extends BaseView {
    private final String TAG;
    private BugReportMediaViewBinding binding;
    private BugReporterUtil bugReporterUtil;
    private BugReporterViewModel bugReporterViewModel;
    private CameraRollAdapter cameraRollAdapter;
    private BugReporterPanelApp panelApp;

    @Override // com.oculus.panelapp.bugreporter.common.BaseView
    public void onHide() {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.TAG = LoggingUtil.tag(MediaView.class);
    }

    public final void initialize(@NotNull BugReporterPanelApp panelApp, @NotNull BugReporterUtil bugReporterUtil, @NotNull BugReportMediaViewBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Log.d(this.TAG, "Initializing media view");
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
        BugReportMediaViewBinding bugReportMediaViewBinding = this.binding;
        if (bugReportMediaViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding = null;
        }
        BugReporterUtil bugReporterUtil4 = this.bugReporterUtil;
        if (bugReporterUtil4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
        } else {
            bugReporterUtil3 = bugReporterUtil4;
        }
        bugReportMediaViewBinding.setViewModel(bugReporterUtil3.getMediaViewModel());
        initializeBackButton();
        initializeContinueButton();
        initializeCancelButton();
        initializeCameraRoll();
        Log.d(this.TAG, "Initialized media view");
    }

    private final void initializeBackButton() {
        Log.d(this.TAG, "Initializing back button");
        BugReportMediaViewBinding bugReportMediaViewBinding = this.binding;
        if (bugReportMediaViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding = null;
        }
        OCBackButton oCBackButton = bugReportMediaViewBinding.backButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCBackButton.setEventHandler(bugReporterPanelApp);
        BugReportMediaViewBinding bugReportMediaViewBinding2 = this.binding;
        if (bugReportMediaViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding2 = null;
        }
        bugReportMediaViewBinding2.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.MediaView.initializeBackButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterViewModel bugReporterViewModel = MediaView.this.bugReporterViewModel;
                if (bugReporterViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterViewModel");
                    bugReporterViewModel = null;
                }
                bugReporterViewModel.previousStep();
                BugReporterUtil bugReporterUtil = MediaView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.MEDIA_STEP_BACK);
            }
        });
        Log.d(this.TAG, "Initialized back button");
    }

    private final void initializeContinueButton() {
        Log.d(this.TAG, "Initializing continue button");
        BugReportMediaViewBinding bugReportMediaViewBinding = this.binding;
        if (bugReportMediaViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding = null;
        }
        OCButton oCButton = bugReportMediaViewBinding.continueButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCButton.setEventHandler(bugReporterPanelApp);
        BugReportMediaViewBinding bugReportMediaViewBinding2 = this.binding;
        if (bugReportMediaViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding2 = null;
        }
        bugReportMediaViewBinding2.continueButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.MediaView.initializeContinueButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = MediaView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.logButtonClick(ClickEventButtonId.MEDIA_STEP_CONTINUE);
                BugReporterUtil bugReporterUtil2 = MediaView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                if (bugReporterUtil2.isPublicUser()) {
                    BugReporterUtil bugReporterUtil3 = MediaView.this.bugReporterUtil;
                    if (bugReporterUtil3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                        bugReporterUtil3 = null;
                    }
                    bugReporterUtil3.submitReport();
                    BugReporterUtil bugReporterUtil4 = MediaView.this.bugReporterUtil;
                    if (bugReporterUtil4 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                        bugReporterUtil4 = null;
                    }
                    bugReporterUtil4.confirmClose();
                    return;
                }
                BugReporterViewModel bugReporterViewModel = MediaView.this.bugReporterViewModel;
                if (bugReporterViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterViewModel");
                    bugReporterViewModel = null;
                }
                bugReporterViewModel.nextStep();
            }
        });
        Log.d(this.TAG, "Initialized continue button");
    }

    private final void initializeCancelButton() {
        Log.d(this.TAG, "Initializing cancel button");
        BugReportMediaViewBinding bugReportMediaViewBinding = this.binding;
        if (bugReportMediaViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding = null;
        }
        OCButton oCButton = bugReportMediaViewBinding.cancelButton;
        BugReporterPanelApp bugReporterPanelApp = this.panelApp;
        if (bugReporterPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp = null;
        }
        oCButton.setEventHandler(bugReporterPanelApp);
        BugReportMediaViewBinding bugReportMediaViewBinding2 = this.binding;
        if (bugReportMediaViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding2 = null;
        }
        bugReportMediaViewBinding2.cancelButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.MediaView.initializeCancelButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                BugReporterUtil bugReporterUtil = MediaView.this.bugReporterUtil;
                if (bugReporterUtil == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil = null;
                }
                bugReporterUtil.cancel();
                BugReporterUtil bugReporterUtil2 = MediaView.this.bugReporterUtil;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                bugReporterUtil2.logButtonClick(ClickEventButtonId.MEDIA_STEP_CANCEL);
            }
        });
        Log.d(this.TAG, "Initialized cancel button");
    }

    private final void initializeCameraRoll() {
        BugReportMediaViewBinding bugReportMediaViewBinding = this.binding;
        BugReporterPanelApp bugReporterPanelApp = null;
        if (bugReportMediaViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            bugReportMediaViewBinding = null;
        }
        OCRecyclerView oCRecyclerView = bugReportMediaViewBinding.cameraRoll;
        Intrinsics.checkNotNullExpressionValue(oCRecyclerView, "binding.cameraRoll");
        OCRecyclerView oCRecyclerView2 = oCRecyclerView;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "getContext()");
        BugReporterPanelApp bugReporterPanelApp2 = this.panelApp;
        if (bugReporterPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            bugReporterPanelApp2 = null;
        }
        BugReporterPanelApp bugReporterPanelApp3 = bugReporterPanelApp2;
        BugReporterUtil bugReporterUtil = this.bugReporterUtil;
        if (bugReporterUtil == null) {
            Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
            bugReporterUtil = null;
        }
        this.cameraRollAdapter = new CameraRollAdapter(context, bugReporterPanelApp3, bugReporterUtil);
        CameraRollAdapter cameraRollAdapter = this.cameraRollAdapter;
        if (cameraRollAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("cameraRollAdapter");
            cameraRollAdapter = null;
        }
        oCRecyclerView2.setAdapter(cameraRollAdapter);
        oCRecyclerView2.setHasFixedSize(true);
        BugReporterPanelApp bugReporterPanelApp4 = this.panelApp;
        if (bugReporterPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            bugReporterPanelApp = bugReporterPanelApp4;
        }
        bugReporterPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.MediaView.initializeCameraRoll.1
            @Override // java.lang.Runnable
            public final void run() {
                BugReporterUtil bugReporterUtil2 = MediaView.this.bugReporterUtil;
                BugReporterPanelApp bugReporterPanelApp5 = null;
                if (bugReporterUtil2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("bugReporterUtil");
                    bugReporterUtil2 = null;
                }
                final List<MediaFile> mediaFiles = bugReporterUtil2.getMediaViewModel().getMediaFiles();
                BugReporterPanelApp bugReporterPanelApp6 = MediaView.this.panelApp;
                if (bugReporterPanelApp6 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                } else {
                    bugReporterPanelApp5 = bugReporterPanelApp6;
                }
                UiThreadExecutor uiThreadExecutor = bugReporterPanelApp5.getUiThreadExecutor();
                final MediaView mediaView = MediaView.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.bugreporter.MediaView.initializeCameraRoll.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        CameraRollAdapter cameraRollAdapter2 = mediaView.cameraRollAdapter;
                        if (cameraRollAdapter2 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("cameraRollAdapter");
                            cameraRollAdapter2 = null;
                        }
                        cameraRollAdapter2.initializeCameraRoll(mediaFiles);
                    }
                });
            }
        });
        oCRecyclerView2.setLayoutManager(new GridLayoutManager(getContext(), 2));
    }
}
