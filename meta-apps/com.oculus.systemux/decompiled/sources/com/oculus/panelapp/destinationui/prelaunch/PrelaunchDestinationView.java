package com.oculus.panelapp.destinationui.prelaunch;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.components.DestinationUIViewFacepile;
import com.oculus.panelapp.destinationui.databinding.PrelaunchViewBinding;
import com.oculus.panelapp.destinationui.databinding.SubdestinationListTemplateBinding;
import com.oculus.panelapp.destinationui.list.SubdestinationListTemplateView;
import com.oculus.panelapp.destinationui.model.Subdestination;
import com.oculus.panelapp.destinationui.model.UnentitledApp;
import com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel;
import com.oculus.panelapp.destinationui.utils.BackgroundImageHelper;
import com.oculus.panelapp.destinationui.utils.DestinationUITravelHelper;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.qplclient.QplClient;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PrelaunchDestinationView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PrelaunchDestinationView extends BaseView {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(PrelaunchDestinationView.class);

    @NotNull
    private String backgroundImageUri;
    private BackgroundThreadExecutor backgroundThreadExecutor;
    private ImageView backgroundView;
    private PrelaunchViewBinding binding;
    private DestinationUIViewFacepile facepile;
    private String layerName;
    private DestinationUiPanelApp panelApp;
    private QplClient qplClient;

    @Nullable
    private SubdestinationListTemplateView subdestinationListTemplateView;
    private UiThreadExecutor uiThreadExecutor;
    public PrelaunchDestinationViewModel viewModel;

    @VisibleForTesting
    public static /* synthetic */ void getViewModel$annotations() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    public PrelaunchDestinationView(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.backgroundImageUri = "";
    }

    @NotNull
    public final PrelaunchDestinationViewModel getViewModel() {
        PrelaunchDestinationViewModel prelaunchDestinationViewModel = this.viewModel;
        if (prelaunchDestinationViewModel != null) {
            return prelaunchDestinationViewModel;
        }
        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        return null;
    }

    public final void setViewModel(@NotNull PrelaunchDestinationViewModel prelaunchDestinationViewModel) {
        Intrinsics.checkNotNullParameter(prelaunchDestinationViewModel, "<set-?>");
        this.viewModel = prelaunchDestinationViewModel;
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull String layerName, @NotNull String prelaunchPackageName, @NotNull ImageView backgroundView, @NotNull ViewDataBinding viewBinding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(prelaunchPackageName, "prelaunchPackageName");
        Intrinsics.checkNotNullParameter(backgroundView, "backgroundView");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        Log.d(TAG, "Initializing PrelaunchDestinationView");
        this.panelApp = panelApp;
        this.layerName = layerName;
        this.backgroundView = backgroundView;
        this.binding = (PrelaunchViewBinding) viewBinding;
        DestinationUiPanelApp destinationUiPanelApp = panelApp;
        BackgroundThreadExecutor backgroundThreadExecutor = BackgroundThreadExecutor.getInstance(destinationUiPanelApp);
        Intrinsics.checkNotNullExpressionValue(backgroundThreadExecutor, "getInstance(panelApp)");
        this.backgroundThreadExecutor = backgroundThreadExecutor;
        UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance(destinationUiPanelApp);
        Intrinsics.checkNotNullExpressionValue(uiThreadExecutor, "getInstance(panelApp)");
        this.uiThreadExecutor = uiThreadExecutor;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        Context context = destinationUiPanelApp2.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "this.panelApp.context");
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        setViewModel(new PrelaunchDestinationViewModel(context, destinationUiPanelApp3, prelaunchPackageName, panelApp.getPresenceSessionHelper()));
        PrelaunchViewBinding prelaunchViewBinding = this.binding;
        if (prelaunchViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            prelaunchViewBinding = null;
        }
        prelaunchViewBinding.setViewModel(getViewModel());
        QplClient qplClient = QplClient.getInstance();
        Intrinsics.checkNotNullExpressionValue(qplClient, "getInstance()");
        this.qplClient = qplClient;
        initializeAppChangeCallback();
        initializePrimaryButton();
        initializeSecondaryButton();
        initializeFacepile();
        initializeFacepileChangeCallback();
        initializeBackButton();
    }

    public final void updateAppPackage(@NotNull String prelaunchPackageName) {
        Intrinsics.checkNotNullParameter(prelaunchPackageName, "prelaunchPackageName");
        getViewModel().updateApp(prelaunchPackageName);
    }

    private final void initializeAppChangeCallback() {
        getViewModel().setUpdateUIOnAppChange(new PrelaunchDestinationViewModel.AppUpdateCallback() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView.initializeAppChangeCallback.1
            @Override // com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.AppUpdateCallback
            public void onAppInstallUpdate(boolean z) {
                if (z) {
                    PrelaunchDestinationView.this.maybeSetupAppInstallBar();
                }
            }

            @Override // com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.AppUpdateCallback
            public void onSubdestinationChange(@NotNull List<Subdestination> subdestinations) {
                Intrinsics.checkNotNullParameter(subdestinations, "subdestinations");
                if (subdestinations.size() > 0) {
                    if (PrelaunchDestinationView.this.subdestinationListTemplateView == null) {
                        PrelaunchDestinationView.this.inflateTemplate();
                        return;
                    }
                    SubdestinationListTemplateView subdestinationListTemplateView = PrelaunchDestinationView.this.subdestinationListTemplateView;
                    if (subdestinationListTemplateView != null) {
                        subdestinationListTemplateView.updateList(subdestinations);
                        return;
                    }
                    return;
                }
                PrelaunchViewBinding prelaunchViewBinding = PrelaunchDestinationView.this.binding;
                if (prelaunchViewBinding == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    prelaunchViewBinding = null;
                }
                prelaunchViewBinding.subdestinationTemplate.removeAllViews();
                PrelaunchDestinationView.this.subdestinationListTemplateView = null;
            }

            @Override // com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.AppUpdateCallback
            public void onBackgroundChange(@Nullable String str) {
                PrelaunchDestinationView.this.updateBackgroundImage(str);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateBackgroundImage(String str) {
        if (Intrinsics.areEqual(this.backgroundImageUri, str) || str == null) {
            return;
        }
        this.backgroundImageUri = str;
        BackgroundImageHelper backgroundImageHelper = BackgroundImageHelper.INSTANCE;
        String str2 = this.backgroundImageUri;
        ImageView imageView = this.backgroundView;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (imageView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundView");
            imageView = null;
        }
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        backgroundImageHelper.updateBackgroundImage(str2, imageView, destinationUiPanelApp, true);
    }

    private final void initializeFacepileChangeCallback() {
        getViewModel().setFacepileUsersChangeCallback(new PrelaunchDestinationViewModel.FacepileUsersChangeCallback() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView.initializeFacepileChangeCallback.1
            @Override // com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.FacepileUsersChangeCallback
            public void onFacepileUsersChange() {
                PrelaunchDestinationView.this.updateFacepile();
            }
        });
    }

    private final void initializeFacepile() {
        PrelaunchViewBinding prelaunchViewBinding = this.binding;
        if (prelaunchViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            prelaunchViewBinding = null;
        }
        DestinationUIViewFacepile destinationUIViewFacepile = prelaunchViewBinding.facepile;
        Intrinsics.checkNotNullExpressionValue(destinationUIViewFacepile, "binding.facepile");
        this.facepile = destinationUIViewFacepile;
        DestinationUIViewFacepile destinationUIViewFacepile2 = this.facepile;
        if (destinationUIViewFacepile2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("facepile");
            destinationUIViewFacepile2 = null;
        }
        destinationUIViewFacepile2.initialize();
        updateFacepile();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateFacepile() {
        DestinationUIViewFacepile destinationUIViewFacepile = this.facepile;
        if (destinationUIViewFacepile == null) {
            Intrinsics.throwUninitializedPropertyAccessException("facepile");
            destinationUIViewFacepile = null;
        }
        destinationUIViewFacepile.updateProfileViewsCopresentUsers(getViewModel().otherCallUsers());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void inflateTemplate() {
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        PrelaunchViewBinding prelaunchViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (prelaunchViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            prelaunchViewBinding = null;
        }
        SubdestinationListTemplateBinding subdestinationListTemplateBindingInflate = SubdestinationListTemplateBinding.inflate(layoutInflaterFrom, prelaunchViewBinding.subdestinationTemplate, true);
        Intrinsics.checkNotNullExpressionValue(subdestinationListTemplateBindingInflate, "inflate(\n            Lay…estinationTemplate, true)");
        View root = subdestinationListTemplateBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.list.SubdestinationListTemplateView");
        this.subdestinationListTemplateView = (SubdestinationListTemplateView) root;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        if (destinationUiPanelApp2.getPresenceSessionHelper() != null) {
            SubdestinationListTemplateView subdestinationListTemplateView = this.subdestinationListTemplateView;
            if (subdestinationListTemplateView != null) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                } else {
                    destinationUiPanelApp = destinationUiPanelApp3;
                }
                subdestinationListTemplateView.initialize(destinationUiPanelApp, subdestinationListTemplateBindingInflate, getViewModel().getSubdestinations());
            }
            SubdestinationListTemplateView subdestinationListTemplateView2 = this.subdestinationListTemplateView;
            if (subdestinationListTemplateView2 != null) {
                subdestinationListTemplateView2.setSubdestinationOnClickCallback(getSubdestinationOnClickCallback());
            }
            Log.d(TAG, "Inflated template");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeSetupAppInstallBar() {
        if (getViewModel().getShowLoadingDescription()) {
            return;
        }
        PrelaunchDestinationViewModel viewModel = getViewModel();
        BackgroundThreadExecutor backgroundThreadExecutor = this.backgroundThreadExecutor;
        if (backgroundThreadExecutor == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundThreadExecutor");
            backgroundThreadExecutor = null;
        }
        UiThreadExecutor uiThreadExecutor = this.uiThreadExecutor;
        if (uiThreadExecutor == null) {
            Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
            uiThreadExecutor = null;
        }
        viewModel.startProgressBarUpdater(backgroundThreadExecutor, uiThreadExecutor);
        PrelaunchDestinationViewModel viewModel2 = getViewModel();
        BackgroundThreadExecutor backgroundThreadExecutor2 = this.backgroundThreadExecutor;
        if (backgroundThreadExecutor2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundThreadExecutor");
            backgroundThreadExecutor2 = null;
        }
        UiThreadExecutor uiThreadExecutor2 = this.uiThreadExecutor;
        if (uiThreadExecutor2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
            uiThreadExecutor2 = null;
        }
        viewModel2.startAppInstall(backgroundThreadExecutor2, uiThreadExecutor2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void markTravelFlowStart(String str) {
        QplClient qplClient = this.qplClient;
        if (qplClient == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient = null;
        }
        qplClient.markerAnnotation(911227169, "correlation_id", str);
        QplClient qplClient2 = this.qplClient;
        if (qplClient2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient2 = null;
        }
        qplClient2.markerEnd(911227169, (short) 2);
        QplClient qplClient3 = this.qplClient;
        if (qplClient3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient3 = null;
        }
        qplClient3.markerEnd(422451884, (short) 4);
        QplClient qplClient4 = this.qplClient;
        if (qplClient4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient4 = null;
        }
        qplClient4.markerStartWithTimeout(422451884, 300000);
        QplClient qplClient5 = this.qplClient;
        if (qplClient5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("qplClient");
            qplClient5 = null;
        }
        qplClient5.markerAnnotation(422451884, "correlation_id", str);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView$getSubdestinationOnClickCallback$1] */
    private final C01381 getSubdestinationOnClickCallback() {
        return new SubdestinationListTemplateView.SubdestinationOnClickCallback() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView.getSubdestinationOnClickCallback.1
            @Override // com.oculus.panelapp.destinationui.list.SubdestinationListTemplateView.SubdestinationOnClickCallback
            public void invitePartyToSubdestination(@NotNull Subdestination subdestination, @NotNull OCButton inviteButton) {
                Intrinsics.checkNotNullParameter(subdestination, "subdestination");
                Intrinsics.checkNotNullParameter(inviteButton, "inviteButton");
                String string = SafeUUIDGenerator.randomUUID().toString();
                Intrinsics.checkNotNullExpressionValue(string, "randomUUID().toString()");
                DestinationUiPanelApp destinationUiPanelApp = PrelaunchDestinationView.this.panelApp;
                DestinationUiPanelApp destinationUiPanelApp2 = null;
                if (destinationUiPanelApp == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp = null;
                }
                destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_INVITE_TO_SUBDESTINATION_AND_GO, string);
                PrelaunchDestinationView.this.markTravelFlowStart(string);
                QplClient qplClient = PrelaunchDestinationView.this.qplClient;
                if (qplClient == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                    qplClient = null;
                }
                qplClient.markerPoint(422451884, "dui_pre_launch_view_subdestination_and_go");
                DestinationUITravelHelper destinationUITravelHelper = DestinationUITravelHelper.INSTANCE;
                DestinationUiPanelApp destinationUiPanelApp3 = PrelaunchDestinationView.this.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                } else {
                    destinationUiPanelApp2 = destinationUiPanelApp3;
                }
                destinationUITravelHelper.invitePartyToDestinationAndGo(destinationUiPanelApp2, subdestination.getId(), PrelaunchDestinationView.this.getViewModel().getAppManager().getApp(), inviteButton, null, string);
            }
        };
    }

    private final void initializePrimaryButton() {
        PrelaunchViewBinding prelaunchViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (prelaunchViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            prelaunchViewBinding = null;
        }
        final OCButton oCButton = prelaunchViewBinding.primaryActionButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView$initializePrimaryButton$1$onClickListener$1

            /* compiled from: PrelaunchDestinationView.kt */
            @Metadata
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[AppLaunchState.values().length];
                    try {
                        iArr[AppLaunchState.JOIN_APP_INITIAL.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[AppLaunchState.JOIN_APP_INSTALL.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    try {
                        iArr[AppLaunchState.JOIN_APP_PURCHASE.ordinal()] = 3;
                    } catch (NoSuchFieldError unused3) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                Log.d(PrelaunchDestinationView.TAG, "Viewer clicked primary button for state - " + this.this$0.getViewModel().getState());
                int i = WhenMappings.$EnumSwitchMapping$0[this.this$0.getViewModel().getState().ordinal()];
                if (i != 1) {
                    if (i == 2) {
                        this.this$0.installApp();
                        return;
                    } else {
                        if (i != 3) {
                            return;
                        }
                        this.this$0.goToStore();
                        return;
                    }
                }
                PrelaunchDestinationView prelaunchDestinationView = this.this$0;
                OCButton oCButton2 = oCButton;
                Intrinsics.checkNotNullExpressionValue(oCButton2, "this");
                PrelaunchViewBinding prelaunchViewBinding2 = this.this$0.binding;
                if (prelaunchViewBinding2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    prelaunchViewBinding2 = null;
                }
                prelaunchDestinationView.joinDestination(oCButton2, prelaunchViewBinding2.secondaryActionButton);
            }
        });
    }

    private final void initializeSecondaryButton() {
        PrelaunchViewBinding prelaunchViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (prelaunchViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            prelaunchViewBinding = null;
        }
        OCButton oCButton = prelaunchViewBinding.secondaryActionButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView$initializeSecondaryButton$1$onClickListener$1

            /* compiled from: PrelaunchDestinationView.kt */
            @Metadata
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[AppLaunchState.values().length];
                    try {
                        iArr[AppLaunchState.JOIN_APP_INITIAL.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[AppLaunchState.INVITE_APP.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    try {
                        iArr[AppLaunchState.DEFAULT.ordinal()] = 3;
                    } catch (NoSuchFieldError unused3) {
                    }
                    try {
                        iArr[AppLaunchState.JOIN_APP_INSTALLING.ordinal()] = 4;
                    } catch (NoSuchFieldError unused4) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                Log.d(PrelaunchDestinationView.TAG, "Viewer clicked secondary button for state - " + this.this$0.getViewModel().getState());
                int i = WhenMappings.$EnumSwitchMapping$0[this.this$0.getViewModel().getState().ordinal()];
                if (i == 1 || i == 2 || i == 3) {
                    this.this$0.launchApp();
                } else {
                    if (i != 4) {
                        return;
                    }
                    this.this$0.cancelAppDownload();
                }
            }
        });
    }

    private final void initializeBackButton() {
        PrelaunchViewBinding prelaunchViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (prelaunchViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            prelaunchViewBinding = null;
        }
        OCButton oCButton = prelaunchViewBinding.prelaunchBackButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView$initializeBackButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.this$0.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp3 = null;
                }
                destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_PRE_LAUNCH_BACK_BUTTON);
                DestinationUiPanelApp destinationUiPanelApp4 = this.this$0.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate(SystemUXRoute.LIBRARY, "");
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void installApp() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        UiThreadExecutor uiThreadExecutor = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_INSTALL_APP);
        PrelaunchDestinationViewModel viewModel = getViewModel();
        BackgroundThreadExecutor backgroundThreadExecutor = this.backgroundThreadExecutor;
        if (backgroundThreadExecutor == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundThreadExecutor");
            backgroundThreadExecutor = null;
        }
        UiThreadExecutor uiThreadExecutor2 = this.uiThreadExecutor;
        if (uiThreadExecutor2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("uiThreadExecutor");
        } else {
            uiThreadExecutor = uiThreadExecutor2;
        }
        viewModel.startAppInstall(backgroundThreadExecutor, uiThreadExecutor);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void cancelAppDownload() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_CANCEL_APP_DOWNLOAD);
        BackgroundThreadExecutor backgroundThreadExecutor = this.backgroundThreadExecutor;
        if (backgroundThreadExecutor == null) {
            Intrinsics.throwUninitializedPropertyAccessException("backgroundThreadExecutor");
            backgroundThreadExecutor = null;
        }
        backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView.cancelAppDownload.1
            @Override // java.lang.Runnable
            public final void run() {
                DestinationUiPanelApp destinationUiPanelApp2 = PrelaunchDestinationView.this.panelApp;
                if (destinationUiPanelApp2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp2 = null;
                }
                LibraryApiUtil.cancelDownloadPackage_BLOCKING(destinationUiPanelApp2.getContext(), PrelaunchDestinationView.this.getViewModel().getPrelaunchPackageName());
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void joinDestination(OCButton oCButton, OCButton oCButton2) {
        Group callGroup;
        DeeplinkTarget deeplinkTarget;
        String string = SafeUUIDGenerator.randomUUID().toString();
        Intrinsics.checkNotNullExpressionValue(string, "randomUUID().toString()");
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        DestinationUiPanelApp destinationUiPanelApp2 = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_JOIN_DESTINATION, string);
        PresenceSessionHelper presenceSessionHelper = getViewModel().getPresenceSessionHelper();
        String string2 = (presenceSessionHelper == null || (callGroup = presenceSessionHelper.getCallGroup()) == null || (deeplinkTarget = callGroup.getDeeplinkTarget()) == null) ? null : Long.valueOf(deeplinkTarget.id).toString();
        if (string2 != null) {
            markTravelFlowStart(string);
            QplClient qplClient = this.qplClient;
            if (qplClient == null) {
                Intrinsics.throwUninitializedPropertyAccessException("qplClient");
                qplClient = null;
            }
            qplClient.markerPoint(422451884, "dui_pre_launch_join_destination");
            DestinationUITravelHelper destinationUITravelHelper = DestinationUITravelHelper.INSTANCE;
            DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
            if (destinationUiPanelApp3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                destinationUiPanelApp3 = null;
            }
            DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
            if (destinationUiPanelApp4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            } else {
                destinationUiPanelApp2 = destinationUiPanelApp4;
            }
            destinationUITravelHelper.joinGroupDestination(destinationUiPanelApp3, destinationUiPanelApp2.getPresenceSessionHelper(), string2, oCButton, oCButton2, string);
            return;
        }
        Log.e(TAG, "No joinable group launch destination");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void goToStore() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_OPEN_STORE);
        if (getViewModel().getUnentitledApp() == null) {
            Log.e(TAG, "getGoToStoreOnClickListener unexpected app == Null");
        }
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        SystemUXRoute systemUXRoute = SystemUXRoute.STORE;
        StringBuilder sb = new StringBuilder();
        sb.append("/item/");
        UnentitledApp unentitledApp = getViewModel().getUnentitledApp();
        sb.append(unentitledApp != null ? unentitledApp.getId() : null);
        destinationUiPanelApp2.actionNavigate(systemUXRoute, sb.toString());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void launchApp() {
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        destinationUiPanelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_OPEN_APP);
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        destinationUiPanelApp2.getCommandChannel().sendCommand("systemux resumeDeferredLaunch");
        DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
        if (destinationUiPanelApp3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp3 = null;
        }
        destinationUiPanelApp3.actionQuitAndHide();
    }

    /* compiled from: PrelaunchDestinationView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying PrelaunchDestinationView");
        getViewModel().destroy();
        DestinationUITravelHelper.INSTANCE.clearQueries();
        Fresco.getImagePipeline().clearMemoryCaches();
    }
}
