package com.oculus.panelapp.appmenu.viewmodel;

import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.viewmodel.AppMenuItemLauncher;
import com.oculus.panelapp.appmenu.AppMenuPanelApp;
import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import com.oculus.panelapp.appmenu.logging.AppMenuClickTelemetryLogger;
import com.oculus.panelapp.appmenu.util.IPCMessageHelper;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AppMenuViewModel.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuViewModel extends ViewModel {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final AppMenuContent BLANK_CONTENT = new AppMenuContent("", CollectionsKt.emptyList());

    @NotNull
    private final MutableLiveData<AppMenuContent> appMutableMenuContentLiveData = new MutableLiveData<>(BLANK_CONTENT);

    @NotNull
    private final LiveData<AppMenuContent> appMenuContentLiveData = this.appMutableMenuContentLiveData;

    @NotNull
    private final MutableLiveData<AppMenuContentItem> appContentMutableItemClicked = new MutableLiveData<>();

    @NotNull
    private final LiveData<AppMenuContentItem> appContentItemLaunchIntent = this.appContentMutableItemClicked;

    /* compiled from: AppMenuViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final AppMenuContent getBLANK_CONTENT() {
            return AppMenuViewModel.BLANK_CONTENT;
        }
    }

    @NotNull
    public final LiveData<AppMenuContent> getAppMenuContentLiveData() {
        return this.appMenuContentLiveData;
    }

    @NotNull
    public final LiveData<AppMenuContentItem> getAppContentItemLaunchIntent() {
        return this.appContentItemLaunchIntent;
    }

    public final void setAppMenuContent(@NotNull AppMenuContent appMenuContent) {
        Intrinsics.checkNotNullParameter(appMenuContent, "appMenuContent");
        this.appMutableMenuContentLiveData.postValue(appMenuContent);
    }

    public final void setAppMenuContentItemLaunchIntent(@NotNull AppMenuContentItem appMenuContentItem) {
        Intrinsics.checkNotNullParameter(appMenuContentItem, "appMenuContentItem");
        this.appContentMutableItemClicked.postValue(appMenuContentItem);
    }

    public final boolean setAppMenuContentFromString(@NotNull String json) {
        Intrinsics.checkNotNullParameter(json, "json");
        AppMenuContent appMenuContent = (AppMenuContent) IPCMessageHelper.Factory.getContent(json, AppMenuContent.class);
        if (appMenuContent == null) {
            return false;
        }
        setAppMenuContent(appMenuContent);
        return true;
    }

    public final void handleLaunchRequest(@NotNull AppMenuPanelApp panelApp, @NotNull AppMenuContentItem item) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(item, "item");
        AppMenuItemLauncher.Companion.launch(panelApp, item);
        logAppMenuItemClick(panelApp.getAppMenuClickTelemetryLogger(), item);
    }

    private final void logAppMenuItemClick(AppMenuClickTelemetryLogger appMenuClickTelemetryLogger, AppMenuContentItem appMenuContentItem) {
        AppMenuContent value = this.appMenuContentLiveData.getValue();
        if (value != null) {
            appMenuClickTelemetryLogger.logMenuAction(value, appMenuContentItem);
        }
    }
}
