package com.oculus.panelapp.destinationui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.ImageView;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.activitymanager.ActivityManagerUtilsHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.destinationui.databinding.EnvironmentLoadingViewBinding;
import com.oculus.panelapp.destinationui.databinding.HomeViewBinding;
import com.oculus.panelapp.destinationui.databinding.PauseViewBinding;
import com.oculus.panelapp.destinationui.databinding.PrelaunchViewBinding;
import com.oculus.panelapp.destinationui.databinding.ViewBaseBinding;
import com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView;
import com.oculus.panelapp.destinationui.home.HomeDestinationView;
import com.oculus.panelapp.destinationui.pause.PauseDestinationView;
import com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.util.PackageUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DestinationUIViewBase.kt */
@Metadata
/* loaded from: classes2.dex */
public class DestinationUIViewBase extends BaseView {

    @NotNull
    private static final String APP_QUERY_PARAM = "app";

    @NotNull
    private static final String COPRESENCE_DESTINATION_ID_QUERY_PARAM = "dest_id";

    @NotNull
    private static final String COPRESENCE_DESTINATION_PACKAGE_NAME_QUERY_PARAM = "dest_pkg";

    @NotNull
    private static final String HOME_QUERY_PARAM = "home";
    private ActivityManagerUtilsHelper activityManagerUtilsHelper;
    private ViewBaseBinding binding;

    @Nullable
    private EnvironmentLoadingView environmentLoading;

    @Nullable
    private HomeDestinationView homeView;
    private String layerName;
    private DestinationUiPanelApp panelApp;

    @Nullable
    private PauseDestinationView pauseView;

    @Nullable
    private PrelaunchDestinationView prelaunchView;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(DestinationUIViewBase.class);

    public DestinationUIViewBase(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull String layerName, @NotNull ViewDataBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(layerName, "layerName");
        Intrinsics.checkNotNullParameter(binding, "binding");
        super.initialize(panelApp, binding);
        this.layerName = layerName;
        this.panelApp = panelApp;
        this.activityManagerUtilsHelper = new ActivityManagerUtilsHelper(getContext());
        ActivityManagerUtilsHelper activityManagerUtilsHelper = this.activityManagerUtilsHelper;
        if (activityManagerUtilsHelper == null) {
            Intrinsics.throwUninitializedPropertyAccessException("activityManagerUtilsHelper");
            activityManagerUtilsHelper = null;
        }
        activityManagerUtilsHelper.addActivityStateObserver(new Runnable() { // from class: com.oculus.panelapp.destinationui.DestinationUIViewBase.initialize.1
            @Override // java.lang.Runnable
            public final void run() {
                DestinationUIViewBase.this.handleActivityStateChanges();
            }
        });
        this.binding = (ViewBaseBinding) binding;
        initializeBackground();
    }

    public final void initializeBackground() {
        Drawable drawable;
        ViewBaseBinding viewBaseBinding = this.binding;
        if (viewBaseBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            viewBaseBinding = null;
        }
        DestinationUIViewBase destinationUIViewBase = viewBaseBinding.destinationUiViewBase;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        if (destinationUiPanelApp.isControlBarEnabled()) {
            DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
            if (destinationUiPanelApp2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                destinationUiPanelApp2 = null;
            }
            drawable = destinationUiPanelApp2.getContext().getDrawable(com.oculus.common.ocui.R.drawable.ocpanel_control_bar_background);
        } else {
            DestinationUiPanelApp destinationUiPanelApp3 = this.panelApp;
            if (destinationUiPanelApp3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                destinationUiPanelApp3 = null;
            }
            drawable = destinationUiPanelApp3.getContext().getDrawable(com.oculus.common.ocui.R.drawable.ocpanel_background);
        }
        destinationUIViewBase.setBackground(drawable);
        ViewBaseBinding viewBaseBinding2 = this.binding;
        if (viewBaseBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            viewBaseBinding2 = null;
        }
        View view = viewBaseBinding2.backgroundImageOverlay;
        DestinationUiPanelApp destinationUiPanelApp4 = this.panelApp;
        if (destinationUiPanelApp4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp4 = null;
        }
        view.setVisibility(destinationUiPanelApp4.isQdsEnabled() ? 0 : 8);
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Log.d(TAG, "Showing DestinationUIView uri: " + uri);
        Uri uri2 = Uri.parse(uri);
        ActivityManagerUtilsHelper activityManagerUtilsHelper = this.activityManagerUtilsHelper;
        if (activityManagerUtilsHelper == null) {
            Intrinsics.throwUninitializedPropertyAccessException("activityManagerUtilsHelper");
            activityManagerUtilsHelper = null;
        }
        String foregroundPackage = activityManagerUtilsHelper.getForegroundPackage();
        String queryParameter = uri2.getQueryParameter("app");
        String queryParameter2 = uri2.getQueryParameter(COPRESENCE_DESTINATION_ID_QUERY_PARAM);
        String queryParameter3 = uri2.getQueryParameter(COPRESENCE_DESTINATION_PACKAGE_NAME_QUERY_PARAM);
        String queryParameter4 = uri2.getQueryParameter("home");
        boolean z = true;
        if (Intrinsics.areEqual(queryParameter4 != null ? Boolean.valueOf(Boolean.parseBoolean(queryParameter4)) : null, true)) {
            if (this.homeView == null) {
                ViewBaseBinding viewBaseBinding = this.binding;
                if (viewBaseBinding == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    viewBaseBinding = null;
                }
                viewBaseBinding.viewTemplate.removeAllViews();
                this.homeView = inflateHomeView();
            }
            HomeDestinationView homeDestinationView = this.homeView;
            if (homeDestinationView != null) {
                showView(homeDestinationView, uri);
                return;
            }
            return;
        }
        String str = queryParameter;
        if (!(str == null || str.length() == 0)) {
            PrelaunchDestinationView prelaunchDestinationView = this.prelaunchView;
            if (prelaunchDestinationView == null) {
                ViewBaseBinding viewBaseBinding2 = this.binding;
                if (viewBaseBinding2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    viewBaseBinding2 = null;
                }
                viewBaseBinding2.viewTemplate.removeAllViews();
                this.prelaunchView = inflatePrelaunchView(queryParameter);
            } else if (prelaunchDestinationView != null) {
                prelaunchDestinationView.updateAppPackage(queryParameter);
            }
            PrelaunchDestinationView prelaunchDestinationView2 = this.prelaunchView;
            if (prelaunchDestinationView2 != null) {
                showView(prelaunchDestinationView2, uri);
                return;
            }
            return;
        }
        String str2 = foregroundPackage;
        if (str2 != null && str2.length() != 0) {
            z = false;
        }
        if (!z && !PackageUtil.isShellApp(foregroundPackage)) {
            PauseDestinationView pauseDestinationView = this.pauseView;
            if (pauseDestinationView == null) {
                ViewBaseBinding viewBaseBinding3 = this.binding;
                if (viewBaseBinding3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    viewBaseBinding3 = null;
                }
                viewBaseBinding3.viewTemplate.removeAllViews();
                this.pauseView = inflatePauseView(foregroundPackage);
            } else if (pauseDestinationView != null) {
                pauseDestinationView.updateAppPackage(foregroundPackage);
            }
            PauseDestinationView pauseDestinationView2 = this.pauseView;
            if (pauseDestinationView2 != null) {
                showView(pauseDestinationView2, uri);
                return;
            }
            return;
        }
        if (queryParameter2 != null && queryParameter3 != null) {
            EnvironmentLoadingView environmentLoadingView = this.environmentLoading;
            if (environmentLoadingView == null) {
                ViewBaseBinding viewBaseBinding4 = this.binding;
                if (viewBaseBinding4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("binding");
                    viewBaseBinding4 = null;
                }
                viewBaseBinding4.viewTemplate.removeAllViews();
                this.environmentLoading = inflateEnvironmentLoadingView(queryParameter2, queryParameter3);
            } else if (environmentLoadingView != null) {
                environmentLoadingView.updateDestinationId(queryParameter2, queryParameter3);
            }
            EnvironmentLoadingView environmentLoadingView2 = this.environmentLoading;
            if (environmentLoadingView2 != null) {
                showView(environmentLoadingView2, uri);
                return;
            }
            return;
        }
        Log.d(TAG, "onShow triggered but no valid DUI panel to show");
        onHide();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void handleActivityStateChanges() {
        PauseDestinationView pauseDestinationView;
        ActivityManagerUtilsHelper activityManagerUtilsHelper = this.activityManagerUtilsHelper;
        if (activityManagerUtilsHelper == null) {
            Intrinsics.throwUninitializedPropertyAccessException("activityManagerUtilsHelper");
            activityManagerUtilsHelper = null;
        }
        String foregroundPackage = activityManagerUtilsHelper.getForegroundPackage();
        if (foregroundPackage == null || (pauseDestinationView = this.pauseView) == null) {
            return;
        }
        pauseDestinationView.updateAppPackage(foregroundPackage);
    }

    private final void showView(BaseView baseView, String str) {
        destroyOtherViewsExcept(baseView);
        baseView.lambda$onShow$11$AndroidSettingsView(str);
    }

    private final void destroyOtherViewsExcept(BaseView baseView) {
        if (!Intrinsics.areEqual(this.environmentLoading, baseView)) {
            EnvironmentLoadingView environmentLoadingView = this.environmentLoading;
            if (environmentLoadingView != null) {
                environmentLoadingView.destroy();
            }
            this.environmentLoading = null;
        }
        if (!Intrinsics.areEqual(this.prelaunchView, baseView)) {
            PrelaunchDestinationView prelaunchDestinationView = this.prelaunchView;
            if (prelaunchDestinationView != null) {
                prelaunchDestinationView.destroy();
            }
            this.prelaunchView = null;
        }
        if (!Intrinsics.areEqual(this.pauseView, baseView)) {
            PauseDestinationView pauseDestinationView = this.pauseView;
            if (pauseDestinationView != null) {
                pauseDestinationView.destroy();
            }
            this.pauseView = null;
        }
        if (Intrinsics.areEqual(this.homeView, baseView)) {
            return;
        }
        HomeDestinationView homeDestinationView = this.homeView;
        if (homeDestinationView != null) {
            homeDestinationView.destroy();
        }
        this.homeView = null;
    }

    private final PrelaunchDestinationView inflatePrelaunchView(String str) {
        DestinationUiPanelApp destinationUiPanelApp;
        String str2;
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        ViewBaseBinding viewBaseBinding = this.binding;
        ViewBaseBinding viewBaseBinding2 = null;
        if (viewBaseBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            viewBaseBinding = null;
        }
        PrelaunchViewBinding prelaunchViewBindingInflate = PrelaunchViewBinding.inflate(layoutInflaterFrom, viewBaseBinding.viewTemplate, true);
        Intrinsics.checkNotNullExpressionValue(prelaunchViewBindingInflate, "inflate(LayoutInflater.f…nding.viewTemplate, true)");
        View root = prelaunchViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationView");
        PrelaunchDestinationView prelaunchDestinationView = (PrelaunchDestinationView) root;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        String str3 = this.layerName;
        if (str3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerName");
            str2 = null;
        } else {
            str2 = str3;
        }
        ViewBaseBinding viewBaseBinding3 = this.binding;
        if (viewBaseBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            viewBaseBinding2 = viewBaseBinding3;
        }
        ImageView imageView = viewBaseBinding2.backgroundImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.backgroundImage");
        prelaunchDestinationView.initialize(destinationUiPanelApp, str2, str, imageView, prelaunchViewBindingInflate);
        return prelaunchDestinationView;
    }

    private final PauseDestinationView inflatePauseView(String str) {
        DestinationUiPanelApp destinationUiPanelApp;
        String str2;
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        ViewBaseBinding viewBaseBinding = this.binding;
        ViewBaseBinding viewBaseBinding2 = null;
        if (viewBaseBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            viewBaseBinding = null;
        }
        PauseViewBinding pauseViewBindingInflate = PauseViewBinding.inflate(layoutInflaterFrom, viewBaseBinding.viewTemplate, true);
        Intrinsics.checkNotNullExpressionValue(pauseViewBindingInflate, "inflate(LayoutInflater.f…nding.viewTemplate, true)");
        View root = pauseViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.pause.PauseDestinationView");
        PauseDestinationView pauseDestinationView = (PauseDestinationView) root;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        String str3 = this.layerName;
        if (str3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerName");
            str2 = null;
        } else {
            str2 = str3;
        }
        ViewBaseBinding viewBaseBinding3 = this.binding;
        if (viewBaseBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            viewBaseBinding2 = viewBaseBinding3;
        }
        ImageView imageView = viewBaseBinding2.backgroundImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.backgroundImage");
        pauseDestinationView.initialize(destinationUiPanelApp, str2, str, imageView, pauseViewBindingInflate);
        return pauseDestinationView;
    }

    private final EnvironmentLoadingView inflateEnvironmentLoadingView(String str, String str2) {
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        ViewBaseBinding viewBaseBinding = this.binding;
        ViewBaseBinding viewBaseBinding2 = null;
        if (viewBaseBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            viewBaseBinding = null;
        }
        EnvironmentLoadingViewBinding environmentLoadingViewBindingInflate = EnvironmentLoadingViewBinding.inflate(layoutInflaterFrom, viewBaseBinding.viewTemplate, true);
        Intrinsics.checkNotNullExpressionValue(environmentLoadingViewBindingInflate, "inflate(\n            Lay…nding.viewTemplate, true)");
        View root = environmentLoadingViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.environmentloading.EnvironmentLoadingView");
        EnvironmentLoadingView environmentLoadingView = (EnvironmentLoadingView) root;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        String str3 = this.layerName;
        if (str3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("layerName");
            str3 = null;
        }
        ViewBaseBinding viewBaseBinding3 = this.binding;
        if (viewBaseBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            viewBaseBinding2 = viewBaseBinding3;
        }
        ImageView imageView = viewBaseBinding2.backgroundImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.backgroundImage");
        environmentLoadingView.initialize(destinationUiPanelApp, str3, imageView, environmentLoadingViewBindingInflate);
        environmentLoadingView.updateDestinationId(str, str2);
        return environmentLoadingView;
    }

    private final HomeDestinationView inflateHomeView() {
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(getContext());
        ViewBaseBinding viewBaseBinding = this.binding;
        ViewBaseBinding viewBaseBinding2 = null;
        if (viewBaseBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            viewBaseBinding = null;
        }
        HomeViewBinding homeViewBindingInflate = HomeViewBinding.inflate(layoutInflaterFrom, viewBaseBinding.viewTemplate, true);
        Intrinsics.checkNotNullExpressionValue(homeViewBindingInflate, "inflate(LayoutInflater.f…nding.viewTemplate, true)");
        View root = homeViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.destinationui.home.HomeDestinationView");
        HomeDestinationView homeDestinationView = (HomeDestinationView) root;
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
        ViewBaseBinding viewBaseBinding3 = this.binding;
        if (viewBaseBinding3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            viewBaseBinding2 = viewBaseBinding3;
        }
        ImageView imageView = viewBaseBinding2.backgroundImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.backgroundImage");
        homeDestinationView.initializeHomeView(destinationUiPanelApp, str, imageView, homeViewBindingInflate);
        return homeDestinationView;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        PrelaunchDestinationView prelaunchDestinationView = this.prelaunchView;
        if (prelaunchDestinationView != null) {
            prelaunchDestinationView.destroy();
        }
        PauseDestinationView pauseDestinationView = this.pauseView;
        if (pauseDestinationView != null) {
            pauseDestinationView.destroy();
        }
        EnvironmentLoadingView environmentLoadingView = this.environmentLoading;
        if (environmentLoadingView != null) {
            environmentLoadingView.destroy();
        }
        HomeDestinationView homeDestinationView = this.homeView;
        if (homeDestinationView != null) {
            homeDestinationView.destroy();
        }
        ActivityManagerUtilsHelper activityManagerUtilsHelper = this.activityManagerUtilsHelper;
        if (activityManagerUtilsHelper == null) {
            Intrinsics.throwUninitializedPropertyAccessException("activityManagerUtilsHelper");
            activityManagerUtilsHelper = null;
        }
        activityManagerUtilsHelper.destroy();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        PrelaunchDestinationView prelaunchDestinationView = this.prelaunchView;
        if (prelaunchDestinationView != null) {
            prelaunchDestinationView.onHide();
        }
        PauseDestinationView pauseDestinationView = this.pauseView;
        if (pauseDestinationView != null) {
            pauseDestinationView.onHide();
        }
        EnvironmentLoadingView environmentLoadingView = this.environmentLoading;
        if (environmentLoadingView != null) {
            environmentLoadingView.onHide();
        }
        HomeDestinationView homeDestinationView = this.homeView;
        if (homeDestinationView != null) {
            homeDestinationView.onHide();
        }
    }

    /* compiled from: DestinationUIViewBase.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
