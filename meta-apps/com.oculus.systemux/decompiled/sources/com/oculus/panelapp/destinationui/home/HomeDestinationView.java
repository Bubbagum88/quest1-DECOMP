package com.oculus.panelapp.destinationui.home;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.components.ContextualButtonsView;
import com.oculus.panelapp.destinationui.databinding.ContexualButtonsBinding;
import com.oculus.panelapp.destinationui.databinding.HomeSidePanelViewBinding;
import com.oculus.panelapp.destinationui.databinding.HomeViewBinding;
import com.oculus.panelapp.destinationui.utils.BackgroundImageHelper;
import com.oculus.tablet.view.BaseView;
import com.oculus.util.constants.OculusConstants;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HomeDestinationView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HomeDestinationView extends BaseView {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(HomeDestinationView.class);

    @NotNull
    private String backgroundImageUriStr;
    private ImageView backgroundView;
    private HomeViewBinding binding;
    private ContextualButtonsView contextualButtons;
    private SettingsObserverCallback environmentSettingObserver;
    private HomeDestinationSidePanelView homeDestinationSidePanelView;
    private String layerName;
    private Handler mainLooperHandler;
    private DestinationUiPanelApp panelApp;

    @NotNull
    private final SettingsManager settingsManager;
    public HomeDestinationViewModel viewModel;

    @VisibleForTesting
    public static /* synthetic */ void getViewModel$annotations() {
    }

    public HomeDestinationView(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.backgroundImageUriStr = "";
        this.settingsManager = new SettingsManager();
    }

    @NotNull
    public final HomeDestinationViewModel getViewModel() {
        HomeDestinationViewModel homeDestinationViewModel = this.viewModel;
        if (homeDestinationViewModel != null) {
            return homeDestinationViewModel;
        }
        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        return null;
    }

    public final void setViewModel(@NotNull HomeDestinationViewModel homeDestinationViewModel) {
        Intrinsics.checkNotNullParameter(homeDestinationViewModel, "<set-?>");
        this.viewModel = homeDestinationViewModel;
    }

    public final void initializeHomeView(@NotNull DestinationUiPanelApp panelApp, @NotNull String layerName, @NotNull ImageView backgroundView, @NotNull ViewDataBinding viewBinding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(backgroundView, "backgroundView");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        Log.d(TAG, "Initializing HomeDestinationView");
        this.panelApp = panelApp;
        this.layerName = layerName;
        this.backgroundView = backgroundView;
        this.binding = (HomeViewBinding) viewBinding;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        Context context = destinationUiPanelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "this.panelApp.context");
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        setViewModel(new HomeDestinationViewModel(context, destinationUiPanelApp2));
        HomeViewBinding homeViewBinding = this.binding;
        if (homeViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeViewBinding = null;
        }
        homeViewBinding.setViewModel(getViewModel());
        this.mainLooperHandler = new Handler(Looper.getMainLooper());
        initializeContextualButtons();
        initializeSidePanelView();
        initializeSettingObserver();
        updatePanelBackgroundImage();
        DestinationUiPanelApp destinationUiPanelApp3 = panelApp;
        HomeViewBinding homeViewBinding2 = this.binding;
        if (homeViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeViewBinding2 = null;
        }
        super.initialize(destinationUiPanelApp3, homeViewBinding2);
    }

    private final void initializeSidePanelView() {
        HomeViewBinding homeViewBinding = this.binding;
        HomeViewBinding homeViewBinding2 = null;
        if (homeViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeViewBinding = null;
        }
        View root = homeViewBinding.sidePanel.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelView");
        this.homeDestinationSidePanelView = (HomeDestinationSidePanelView) root;
        HomeDestinationSidePanelView homeDestinationSidePanelView = this.homeDestinationSidePanelView;
        if (homeDestinationSidePanelView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("homeDestinationSidePanelView");
            homeDestinationSidePanelView = null;
        }
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        HomeViewBinding homeViewBinding3 = this.binding;
        if (homeViewBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            homeViewBinding2 = homeViewBinding3;
        }
        HomeSidePanelViewBinding homeSidePanelViewBinding = homeViewBinding2.sidePanel;
        Intrinsics.checkNotNullExpressionValue(homeSidePanelViewBinding, "binding.sidePanel");
        homeDestinationSidePanelView.initialize(destinationUiPanelApp, homeSidePanelViewBinding, getViewModel().getAsyncQueryManager());
    }

    private final void initializeContextualButtons() {
        HomeViewBinding homeViewBinding = this.binding;
        if (homeViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeViewBinding = null;
        }
        View root = homeViewBinding.contexualButtons.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.components.ContextualButtonsView");
        this.contextualButtons = (ContextualButtonsView) root;
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        String str = this.layerName;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerName");
            str = null;
        }
        HomeViewBinding homeViewBinding2 = this.binding;
        if (homeViewBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeViewBinding2 = null;
        }
        ContexualButtonsBinding contexualButtonsBinding = homeViewBinding2.contexualButtons;
        Intrinsics.checkNotNullExpressionValue(contexualButtonsBinding, "binding.contexualButtons");
        contextualButtonsView.initialize(destinationUiPanelApp, str, contexualButtonsBinding);
        ContextualButtonsView contextualButtonsView2 = this.contextualButtons;
        if (contextualButtonsView2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView2 = null;
        }
        contextualButtonsView2.setIsImageCaptureButtonVisible(false);
        ContextualButtonsView contextualButtonsView3 = this.contextualButtons;
        if (contextualButtonsView3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView3 = null;
        }
        contextualButtonsView3.setIsVideoCaptureButtonVisible(false);
        ContextualButtonsView contextualButtonsView4 = this.contextualButtons;
        if (contextualButtonsView4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView4 = null;
        }
        contextualButtonsView4.setIsCastingButtonVisible(false);
        ContextualButtonsView contextualButtonsView5 = this.contextualButtons;
        if (contextualButtonsView5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView5 = null;
        }
        contextualButtonsView5.setIsReportButtonVisible(false);
        ContextualButtonsView contextualButtonsView6 = this.contextualButtons;
        if (contextualButtonsView6 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView6 = null;
        }
        contextualButtonsView6.setIsSharingButtonVisible(true);
        ContextualButtonsView contextualButtonsView7 = this.contextualButtons;
        if (contextualButtonsView7 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView7 = null;
        }
        contextualButtonsView7.setIsEnvironmentButtonVisible(true);
        ContextualButtonsView contextualButtonsView8 = this.contextualButtons;
        if (contextualButtonsView8 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView8 = null;
        }
        contextualButtonsView8.setIsAvatarButtonVisible(true);
        ContextualButtonsView contextualButtonsView9 = this.contextualButtons;
        if (contextualButtonsView9 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView9 = null;
        }
        contextualButtonsView9.setIsOTVButtonVisible(true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updatePanelBackgroundImage() {
        if (Intrinsics.areEqual(this.backgroundImageUriStr, getViewModel().getEnvironmentImageUri())) {
            return;
        }
        this.backgroundImageUriStr = getViewModel().getEnvironmentImageUri();
        BackgroundImageHelper backgroundImageHelper = BackgroundImageHelper.INSTANCE;
        String str = this.backgroundImageUriStr;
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
        backgroundImageHelper.updateBackgroundImage(str, imageView, destinationUiPanelApp, true);
    }

    private final void initializeSettingObserver() {
        this.environmentSettingObserver = new SettingsObserverCallback() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationView.initializeSettingObserver.1
            public final void onSettingChange(String str) {
                if (Intrinsics.areEqual(str, OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED)) {
                    Log.d(HomeDestinationView.TAG, "Environment selected");
                    HomeDestinationView.this.getViewModel().refreshEnvironment();
                    HomeDestinationView.this.updatePanelBackgroundImage();
                }
            }
        };
        SettingsManager settingsManager = this.settingsManager;
        SettingsObserverCallback settingsObserverCallback = this.environmentSettingObserver;
        Handler handler = null;
        if (settingsObserverCallback == null) {
            Intrinsics.throwUninitializedPropertyAccessException("environmentSettingObserver");
            settingsObserverCallback = null;
        }
        Handler handler2 = this.mainLooperHandler;
        if (handler2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("mainLooperHandler");
        } else {
            handler = handler2;
        }
        settingsManager.registerSettingsObserver(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, settingsObserverCallback, handler);
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        contextualButtonsView.onShow();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        contextualButtonsView.onHide();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        getViewModel().destroy();
        ContextualButtonsView contextualButtonsView = this.contextualButtons;
        SettingsObserverCallback settingsObserverCallback = null;
        if (contextualButtonsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("contextualButtons");
            contextualButtonsView = null;
        }
        contextualButtonsView.destroy();
        SettingsManager settingsManager = this.settingsManager;
        SettingsObserverCallback settingsObserverCallback2 = this.environmentSettingObserver;
        if (settingsObserverCallback2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("environmentSettingObserver");
        } else {
            settingsObserverCallback = settingsObserverCallback2;
        }
        settingsManager.unregisterSettingsObserver(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, settingsObserverCallback);
        Fresco.getImagePipeline().clearMemoryCaches();
    }

    /* compiled from: HomeDestinationView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
