package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Observer;
import androidx.lifecycle.ViewModel;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.lifecycleaware.view.LifecycleAwareBaseView;
import com.oculus.panelapp.virtualobjects.VirtualObjectsLogger.PortalObject;
import com.oculus.panelapp.virtualobjects.VirtualObjectsLogger.PortalObject.Button;
import com.oculus.panelapp.virtualobjects.databinding.VirtualObjectsViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PortalDoorView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PortalDoorView extends LifecycleAwareBaseView {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String PORTAL_DOOR_PACKAGE_NAME = "com.facebook.horizon";

    @NotNull
    private static final String TAG;
    public VirtualObjectsViewBinding binding;
    private VirtualObjectsPanelApp panelApp;
    private PortalDoorViewModel viewModel;

    /* compiled from: PortalDoorView.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[AppStatus.values().length];
            try {
                iArr[AppStatus.INSTALLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AppStatus.INCOMPLETE_AND_LAUNCHABLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[AppStatus.DOWNLOADING_AND_LAUNCHABLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[AppStatus.DOWNLOAD_QUEUED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[AppStatus.DOWNLOADING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[AppStatus.UNINSTALLING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[AppStatus.INSTALLING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[AppStatus.UNKNOWN.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[AppStatus.ENTITLED.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[AppStatus.INSTALL_AVAILABLE.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[AppStatus.INCOMPLETE_REQUIRED_UPDATE.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[AppStatus.INCOMPATIBLE.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onHideView() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onShowView(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
    }

    /* compiled from: PortalDoorView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PortalDoorView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        Log.i(TAG, "VirtualObjectsView created");
    }

    static {
        String simpleName = PortalDoorView.class.getSimpleName();
        Intrinsics.checkNotNullExpressionValue(simpleName, "PortalDoorView::class.java.simpleName");
        TAG = simpleName;
    }

    @NotNull
    public final VirtualObjectsViewBinding getBinding() {
        VirtualObjectsViewBinding virtualObjectsViewBinding = this.binding;
        if (virtualObjectsViewBinding != null) {
            return virtualObjectsViewBinding;
        }
        Intrinsics.throwUninitializedPropertyAccessException("binding");
        return null;
    }

    public final void setBinding(@NotNull VirtualObjectsViewBinding virtualObjectsViewBinding) {
        Intrinsics.checkNotNullParameter(virtualObjectsViewBinding, "<set-?>");
        this.binding = virtualObjectsViewBinding;
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onCreateView(@NotNull AndroidPanelApp androidPanelApp, @NotNull ViewDataBinding viewBinding) {
        Intrinsics.checkNotNullParameter(androidPanelApp, "androidPanelApp");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.panelApp = (VirtualObjectsPanelApp) androidPanelApp;
        setBinding((VirtualObjectsViewBinding) viewBinding);
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        Context context = virtualObjectsPanelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
        ViewModel viewModelAcquireViewModel = acquireViewModel(PortalDoorViewModel.class, new Factory(context));
        Intrinsics.checkNotNullExpressionValue(viewModelAcquireViewModel, "acquireViewModel(PortalD…actory(panelApp.context))");
        this.viewModel = (PortalDoorViewModel) viewModelAcquireViewModel;
        setClipToOutline(true);
        getBinding().setLifecycleOwner(this);
        VirtualObjectsViewBinding binding = getBinding();
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        binding.setViewModel(portalDoorViewModel);
        PortalDoorViewModel portalDoorViewModel2 = this.viewModel;
        if (portalDoorViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel2 = null;
        }
        portalDoorViewModel2.updateCurrentAppState("com.facebook.horizon");
        setupView();
        registerAppChangeListener();
    }

    private final void setupView() {
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        portalDoorViewModel.getPortalAppListener().observe(this, new Observer() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorView.setupView.1
            @Override // androidx.lifecycle.Observer
            public final void onChanged(App app) {
                PortalDoorView portalDoorView = PortalDoorView.this;
                Intrinsics.checkNotNullExpressionValue(app, "app");
                portalDoorView.handleAppChange(app);
            }
        });
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onDestroyView() {
        removeAppChangeListener();
    }

    @VisibleForTesting
    public final void handleAppChange(@NotNull App app) {
        Intrinsics.checkNotNullParameter(app, "app");
        AppStatus appStatus = app.status;
        switch (appStatus == null ? -1 : WhenMappings.$EnumSwitchMapping$0[appStatus.ordinal()]) {
            case 1:
            case 2:
            case 3:
                getBinding().statusMessage.setText("NAVIGATE!");
                getBinding().actionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorView.handleAppChange.1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PortalDoorView.this.onTravelButtonClick();
                    }
                });
                PortalDoorViewModel portalDoorViewModel = this.viewModel;
                if (portalDoorViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    portalDoorViewModel = null;
                }
                portalDoorViewModel.showNavigatePackage();
                break;
            case 4:
                getBinding().statusMessage.setText("QUEUED!");
                getBinding().actionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorView.handleAppChange.2
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PortalDoorView.this.onCancelDownloadButtonClick();
                    }
                });
                getBinding().progressBar.setProgress(AppUtil.getAppProgress(app));
                PortalDoorViewModel portalDoorViewModel2 = this.viewModel;
                if (portalDoorViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    portalDoorViewModel2 = null;
                }
                portalDoorViewModel2.showDownloadInProgress();
                break;
            case 5:
                getBinding().statusMessage.setText("DOWNLOADING!");
                getBinding().actionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorView.handleAppChange.3
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PortalDoorView.this.onCancelDownloadButtonClick();
                    }
                });
                getBinding().progressBar.setProgress(AppUtil.getAppProgress(app));
                PortalDoorViewModel portalDoorViewModel3 = this.viewModel;
                if (portalDoorViewModel3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    portalDoorViewModel3 = null;
                }
                portalDoorViewModel3.showDownloadInProgress();
                break;
            case 6:
                getBinding().statusMessage.setText("UNINSTALLING");
                break;
            case 7:
                getBinding().statusMessage.setText("INSTALLING!");
                PortalDoorViewModel portalDoorViewModel4 = this.viewModel;
                if (portalDoorViewModel4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    portalDoorViewModel4 = null;
                }
                portalDoorViewModel4.showInstallingInProgress();
                break;
            case 8:
            case 9:
            case 10:
            case 11:
                getBinding().statusMessage.setText("NOT INSTALLED");
                PortalDoorViewModel portalDoorViewModel5 = this.viewModel;
                if (portalDoorViewModel5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    portalDoorViewModel5 = null;
                }
                portalDoorViewModel5.showDownloadOption();
                getBinding().actionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.PortalDoorView.handleAppChange.4
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PortalDoorView.this.onDownloadButtonClick();
                    }
                });
                break;
            case 12:
                getBinding().statusMessage.setText("INCOMPATIBLE");
                PortalDoorViewModel portalDoorViewModel6 = this.viewModel;
                if (portalDoorViewModel6 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    portalDoorViewModel6 = null;
                }
                portalDoorViewModel6.handleError();
                break;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onTravelButtonClick() {
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        VirtualObjectsLogger logger = virtualObjectsPanelApp.getLogger();
        VirtualObjectsPanelApp virtualObjectsPanelApp2 = this.panelApp;
        if (virtualObjectsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp2 = null;
        }
        logger.logButtonClick(virtualObjectsPanelApp2.getLogger().new PortalObject().new Button().getTRAVEL_TO_HW());
        VirtualObjectsPanelApp virtualObjectsPanelApp3 = this.panelApp;
        if (virtualObjectsPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp3 = null;
        }
        virtualObjectsPanelApp3.actionNavigate("com.facebook.horizon", "");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onDownloadButtonClick() {
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        VirtualObjectsLogger logger = virtualObjectsPanelApp.getLogger();
        VirtualObjectsPanelApp virtualObjectsPanelApp2 = this.panelApp;
        if (virtualObjectsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp2 = null;
        }
        logger.logButtonClick(virtualObjectsPanelApp2.getLogger().new PortalObject().new Button().getDOWNLOAD_HW());
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        portalDoorViewModel.downloadApp("com.facebook.horizon");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onCancelDownloadButtonClick() {
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        VirtualObjectsLogger logger = virtualObjectsPanelApp.getLogger();
        VirtualObjectsPanelApp virtualObjectsPanelApp2 = this.panelApp;
        if (virtualObjectsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp2 = null;
        }
        logger.logButtonClick(virtualObjectsPanelApp2.getLogger().new PortalObject().new Button().getCANCEL_DOWNLOAD());
        getBinding().progressBar.setProgress(0);
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        portalDoorViewModel.cancelDownload("com.facebook.horizon");
    }

    public final void onForeground() {
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        portalDoorViewModel.updateCurrentAppState("com.facebook.horizon");
        registerAppChangeListener();
    }

    public final void onBackground() {
        removeAppChangeListener();
    }

    private final void registerAppChangeListener() {
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        if (portalDoorViewModel.getLibraryOnChangeListener() != null) {
            return;
        }
        PortalDoorViewModel portalDoorViewModel2 = this.viewModel;
        if (portalDoorViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel2 = null;
        }
        OVRLibrary.OnChangeListener onChangeListenerCreateChangeListener = portalDoorViewModel2.createChangeListener("com.facebook.horizon");
        if (onChangeListenerCreateChangeListener != null) {
            LibraryApiUtil.registerAppChangeListener(getContext(), "com.facebook.horizon", onChangeListenerCreateChangeListener);
            return;
        }
        PortalDoorViewModel portalDoorViewModel3 = this.viewModel;
        if (portalDoorViewModel3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel3 = null;
        }
        portalDoorViewModel3.handleError();
    }

    private final void removeAppChangeListener() {
        PortalDoorViewModel portalDoorViewModel = this.viewModel;
        if (portalDoorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel = null;
        }
        OVRLibrary.OnChangeListener libraryOnChangeListener = portalDoorViewModel.getLibraryOnChangeListener();
        if (libraryOnChangeListener != null) {
            LibraryApiUtil.unregisterAppsChangeListener(getContext(), libraryOnChangeListener);
        }
        PortalDoorViewModel portalDoorViewModel2 = this.viewModel;
        if (portalDoorViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            portalDoorViewModel2 = null;
        }
        portalDoorViewModel2.setLibraryOnChangeListener(null);
    }
}
