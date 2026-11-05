package com.oculus.panelapp.destinationui.home;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.EnvironmentUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HomeDestinationViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HomeDestinationViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(HomeDestinationViewModel.class);

    @NotNull
    private DestinationUIAsyncQueryManager asyncQueryManager;

    @NotNull
    private final Context context;

    @Nullable
    private App environmentApp;

    @NotNull
    private GraphQLExecutor graphQLExecutor;
    private int loadingSpinnerVisibility;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    public HomeDestinationViewModel(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        Log.d(TAG, "Constructing HomeDestinationViewModel");
        this.graphQLExecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
        this.asyncQueryManager = new DestinationUIAsyncQueryManager(new DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationViewModel.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback
            public void onCompletion() {
                Log.d(HomeDestinationViewModel.TAG, "asyncQueryManager onCompletion");
                HomeDestinationViewModel.this.setLoadingSpinnerVisibility(8);
            }
        }, this.graphQLExecutor);
        refreshEnvironment();
        String string = this.context.getResources().getString(R.string.home_subtitle);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…g(R.string.home_subtitle)");
        this.panelApp.getCommandChannel().sendCommand(new ControlBarConfiguration(string).getIPCString());
    }

    @NotNull
    public final DestinationUIAsyncQueryManager getAsyncQueryManager() {
        return this.asyncQueryManager;
    }

    public final void setAsyncQueryManager(@NotNull DestinationUIAsyncQueryManager destinationUIAsyncQueryManager) {
        Intrinsics.checkNotNullParameter(destinationUIAsyncQueryManager, "<set-?>");
        this.asyncQueryManager = destinationUIAsyncQueryManager;
    }

    private final void setEnvironmentApp(App app) {
        App app2 = this.environmentApp;
        if (Intrinsics.areEqual(app2 != null ? app2.id : null, app != null ? app.id : null)) {
            return;
        }
        this.environmentApp = app;
        notifyPropertyChanged(BR.titleText);
    }

    @Bindable
    @NotNull
    public final String getTitleText() throws Resources.NotFoundException {
        App app = this.environmentApp;
        String str = app != null ? app.displayName : null;
        if (str == null) {
            str = "";
        }
        String string = this.context.getResources().getString(R.string.home_title, str);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…e_title, environmentName)");
        return string;
    }

    @Bindable
    public final int getContextualButtonVisibility() {
        return this.panelApp.isInOverlayMode() ? 8 : 0;
    }

    @Bindable
    public final int getLoadingSpinnerVisibility() {
        return this.loadingSpinnerVisibility;
    }

    public final void setLoadingSpinnerVisibility(int i) {
        if (this.loadingSpinnerVisibility != i) {
            this.loadingSpinnerVisibility = i;
            notifyPropertyChanged(BR.loadingSpinnerVisibility);
        }
    }

    @NotNull
    public final String getEnvironmentImageUri() {
        Map<Image.ImageName, Image> map;
        Image image;
        App app = this.environmentApp;
        String str = (app == null || (map = app.images) == null || (image = map.get(Image.ImageName.HERO)) == null) ? null : image.uri;
        return str == null ? "" : str;
    }

    public final void refreshEnvironment() {
        Log.d(TAG, "refreshEnvironment");
        String activeEnvironmentPackageName = EnvironmentUtil.getActiveEnvironmentPackageName();
        Intrinsics.checkNotNullExpressionValue(activeEnvironmentPackageName, "getActiveEnvironmentPackageName()");
        if (activeEnvironmentPackageName.length() == 0) {
            activeEnvironmentPackageName = DeviceProperties.getFallbackDefaultEnvironmentPackageName();
            Intrinsics.checkNotNullExpressionValue(activeEnvironmentPackageName, "getFallbackDefaultEnvironmentPackageName()");
        }
        setEnvironmentApp(LibraryApiUtil.getApplication_BLOCKING(this.context, activeEnvironmentPackageName));
    }

    /* compiled from: HomeDestinationViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
