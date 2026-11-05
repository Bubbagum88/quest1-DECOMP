package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Image;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL;
import com.oculus.panelapp.destinationui.model.UnentitledApp;
import com.oculus.panelapp.destinationui.observer.AppChangeObserver;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class AppManager {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(AppManager.class);

    @Nullable
    private App app;

    @Nullable
    private String appName;

    @NotNull
    private final List<AppChangeObserver> appObservers;

    @NotNull
    private final DestinationUIAsyncQueryManager asyncQueryManager;

    @NotNull
    private final Context context;

    @Nullable
    private String packageName;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @Nullable
    private UnentitledApp unentitledApp;

    public AppManager(@NotNull DestinationUIAsyncQueryManager asyncQueryManager, @NotNull DestinationUiPanelApp panelApp, @NotNull Context context) {
        Intrinsics.checkNotNullParameter(asyncQueryManager, "asyncQueryManager");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(context, "context");
        this.asyncQueryManager = asyncQueryManager;
        this.panelApp = panelApp;
        this.context = context;
        this.appObservers = new ArrayList();
    }

    @NotNull
    public final DestinationUIAsyncQueryManager getAsyncQueryManager() {
        return this.asyncQueryManager;
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @Nullable
    public final String getPackageName() {
        return this.packageName;
    }

    public final void setPackageName(@Nullable String str) {
        if (str == null || Intrinsics.areEqual(this.packageName, str)) {
            return;
        }
        this.packageName = str;
        fetchAppInfoBG(str);
    }

    @Nullable
    public final App getApp() {
        return this.app;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setApp(App app) {
        if (Intrinsics.areEqual(this.app, app)) {
            return;
        }
        this.app = app;
        this.panelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.AppManager$app$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.updateAppChangeObservers();
            }
        });
    }

    @Nullable
    public final String getAppLandscapeImageUri() {
        Map<Image.ImageName, Image> map;
        Image image;
        App app = this.app;
        if (app == null || (map = app.images) == null || (image = map.get(Image.ImageName.LANDSCAPE_MEDIUM)) == null) {
            return null;
        }
        return image.uri;
    }

    @Nullable
    public final UnentitledApp getUnentitledApp() {
        return this.unentitledApp;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setUnentitledApp(UnentitledApp unentitledApp) {
        if (Intrinsics.areEqual(this.unentitledApp, unentitledApp)) {
            return;
        }
        this.unentitledApp = unentitledApp;
        this.panelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.AppManager$unentitledApp$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.updateAppChangeObservers();
            }
        });
    }

    public final boolean isUnentitledApp() {
        return this.unentitledApp != null;
    }

    @Nullable
    public final String getAppName() {
        return this.appName;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setAppName(String str) {
        if (Intrinsics.areEqual(this.appName, str)) {
            return;
        }
        this.appName = str;
        this.panelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.AppManager$appName$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.updateAppChangeObservers();
            }
        });
    }

    public final boolean isAppInstalled() {
        App app = this.app;
        if ((app != null ? app.status : null) != AppStatus.INSTALLED) {
            App app2 = this.app;
            if ((app2 != null ? app2.status : null) != AppStatus.DOWNLOADING_AND_LAUNCHABLE) {
                App app3 = this.app;
                if ((app3 != null ? app3.status : null) != AppStatus.INCOMPLETE_AND_LAUNCHABLE) {
                    return false;
                }
            }
        }
        return true;
    }

    public final void addAppChangeObserver(@NotNull AppChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        if (this.appObservers.contains(observer)) {
            return;
        }
        this.appObservers.add(observer);
    }

    public final void removeAppChangeObserver(@NotNull AppChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        this.appObservers.remove(observer);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateAppChangeObservers() {
        Iterator<T> it = this.appObservers.iterator();
        while (it.hasNext()) {
            ((AppChangeObserver) it.next()).onChange();
        }
    }

    private final void fetchAppInfoBG(final String str) {
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.AppManager.fetchAppInfoBG.1
            @Override // java.lang.Runnable
            public final void run() throws Resources.NotFoundException {
                String string;
                if ((str.length() == 0) || PackageUtil.isShellApp(str) || Intrinsics.areEqual(OculusConstants.ANDROID_PERMISSIONCONTROLLER_PACKAGE, str)) {
                    return;
                }
                AppManager appManager = this;
                appManager.setApp(LibraryApiUtil.getApplication_BLOCKING(appManager.getContext(), str));
                if (this.getApp() == null) {
                    AppManager appManager2 = this;
                    appManager2.setAppName(LibraryApiUtil.getSafeApplicationName_BLOCKING(appManager2.getContext(), str));
                } else {
                    App app = this.getApp();
                    if (app != null) {
                        AppManager appManager3 = this;
                        appManager3.setUnentitledApp(null);
                        if (Intrinsics.areEqual("com.oculus.browser", app.packageName)) {
                            string = appManager3.getContext().getResources().getString(R.string.webxr_app_name);
                        } else {
                            string = app.displayName;
                        }
                        appManager3.setAppName(string);
                    }
                }
                if (this.getApp() == null) {
                    this.fetchUnentitledAppInfo(str);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void fetchUnentitledAppInfo(String str) {
        this.asyncQueryManager.addQueryToExecutingMap(DestinationUIGraphQL.INSTANCE.getUnentitledAppQueryExecutor(str, this.context.getResources().getDisplayMetrics().density, new DestinationUIGraphQL.FetchUnentitledAppCallback() { // from class: com.oculus.panelapp.destinationui.utils.AppManager.fetchUnentitledAppInfo.1
            @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUnentitledAppCallback
            public void onSuccess(@NotNull UnentitledApp app) {
                Intrinsics.checkNotNullParameter(app, "app");
                AppManager.this.setUnentitledApp(app);
            }

            @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUnentitledAppCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(AppManager.TAG, error);
            }
        }));
    }

    /* compiled from: AppManager.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
