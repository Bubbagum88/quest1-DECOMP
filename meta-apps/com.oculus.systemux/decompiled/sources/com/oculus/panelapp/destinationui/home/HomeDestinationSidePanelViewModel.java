package com.oculus.panelapp.destinationui.home;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.graphql.HorizonHomeWorldGraphQL;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HomeDestinationSidePanelViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HomeDestinationSidePanelViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(HomeDestinationSidePanelViewModel.class);

    @Nullable
    private String appIconUri;

    @Nullable
    private Function0<Unit> appIconUriChangeCallback;

    @NotNull
    private final Context context;

    @Nullable
    private String homeImageUri;

    @Nullable
    private Function0<Unit> homeImageUriChangeCallback;
    private int horizonHomeMaxCapacity;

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

    public HomeDestinationSidePanelViewModel(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        Log.d(TAG, "Constructing HomeDestinationSidePanelViewModel");
    }

    @Nullable
    public final String getAppIconUri() {
        return this.appIconUri;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setAppIconUri(String str) {
        this.appIconUri = str;
        Function0<Unit> function0 = this.appIconUriChangeCallback;
        if (function0 != null) {
            function0.invoke();
        }
    }

    @Nullable
    public final Function0<Unit> getAppIconUriChangeCallback() {
        return this.appIconUriChangeCallback;
    }

    public final void setAppIconUriChangeCallback(@Nullable Function0<Unit> function0) {
        this.appIconUriChangeCallback = function0;
    }

    @Nullable
    public final String getHomeImageUri() {
        return this.homeImageUri;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setHomeImageUri(String str) {
        this.homeImageUri = str;
        Function0<Unit> function0 = this.homeImageUriChangeCallback;
        if (function0 != null) {
            function0.invoke();
        }
    }

    @Nullable
    public final Function0<Unit> getHomeImageUriChangeCallback() {
        return this.homeImageUriChangeCallback;
    }

    public final void setHomeImageUriChangeCallback(@Nullable Function0<Unit> function0) {
        this.homeImageUriChangeCallback = function0;
    }

    public final int getHorizonHomeMaxCapacity() {
        return this.horizonHomeMaxCapacity;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setHorizonHomeMaxCapacity(int i) {
        if (this.horizonHomeMaxCapacity != i) {
            this.horizonHomeMaxCapacity = i;
            notifyPropertyChanged(BR.subtitleText);
        }
    }

    @Bindable
    @NotNull
    public final String getSubtitleText() throws Resources.NotFoundException {
        Resources resources = this.context.getResources();
        int i = R.plurals.home_side_panel_subtitle;
        int i2 = this.horizonHomeMaxCapacity;
        String quantityString = resources.getQuantityString(i, i2, Integer.valueOf(i2));
        Intrinsics.checkNotNullExpressionValue(quantityString, "context.resources.getQua…, horizonHomeMaxCapacity)");
        return quantityString;
    }

    public final void fetchHorizonHomeWorld(@NotNull DestinationUIAsyncQueryManager asyncQueryManager) {
        Intrinsics.checkNotNullParameter(asyncQueryManager, "asyncQueryManager");
        Log.d(TAG, "fetchHorizonHomeWorld");
        asyncQueryManager.addQueryToExecutingMap(HorizonHomeWorldGraphQL.INSTANCE.getHorizonHomeWorldQueryExecutor(new HorizonHomeWorldGraphQL.FetchHorizonHomeWorldCallback() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelViewModel.fetchHorizonHomeWorld.1
            @Override // com.oculus.panelapp.destinationui.graphql.HorizonHomeWorldGraphQL.FetchHorizonHomeWorldCallback
            public void onSuccess(@Nullable final String str, @Nullable final String str2, final int i) {
                Log.d(HomeDestinationSidePanelViewModel.TAG, "fetchHorizonHomeWorld: onSuccess");
                UiThreadExecutor uiThreadExecutor = HomeDestinationSidePanelViewModel.this.getPanelApp().getUiThreadExecutor();
                final HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = HomeDestinationSidePanelViewModel.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelViewModel$fetchHorizonHomeWorld$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        homeDestinationSidePanelViewModel.setAppIconUri(str);
                        homeDestinationSidePanelViewModel.setHomeImageUri(str2);
                        homeDestinationSidePanelViewModel.setHorizonHomeMaxCapacity(i);
                    }
                });
            }

            @Override // com.oculus.panelapp.destinationui.graphql.HorizonHomeWorldGraphQL.FetchHorizonHomeWorldCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(HomeDestinationSidePanelViewModel.TAG, error);
            }
        }));
    }

    /* compiled from: HomeDestinationSidePanelViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
