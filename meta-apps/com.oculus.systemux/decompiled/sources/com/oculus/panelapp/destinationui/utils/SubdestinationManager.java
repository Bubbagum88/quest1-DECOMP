package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import android.util.Log;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.graphql.SubdestinationGraphQL;
import com.oculus.panelapp.destinationui.model.Subdestination;
import com.oculus.panelapp.destinationui.observer.SubdestinationChangeObserver;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SubdestinationManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SubdestinationManager {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SubdestinationManager.class);

    @Nullable
    private String appPackageName;

    @NotNull
    private final DestinationUIAsyncQueryManager asyncQueryManager;

    @NotNull
    private final Context context;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @NotNull
    private final List<SubdestinationChangeObserver> subdestinationObservers;

    @NotNull
    private List<Subdestination> subdestinations;

    public SubdestinationManager(@NotNull DestinationUIAsyncQueryManager asyncQueryManager, @NotNull DestinationUiPanelApp panelApp, @NotNull Context context) {
        Intrinsics.checkNotNullParameter(asyncQueryManager, "asyncQueryManager");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(context, "context");
        this.asyncQueryManager = asyncQueryManager;
        this.panelApp = panelApp;
        this.context = context;
        this.subdestinations = new ArrayList();
        this.subdestinationObservers = new ArrayList();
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

    @NotNull
    public final List<Subdestination> getSubdestinations() {
        return this.subdestinations;
    }

    public final void setAppPackageName(@NotNull String newPackageName) {
        Intrinsics.checkNotNullParameter(newPackageName, "newPackageName");
        fetchSubdestinationInfoWithManager(newPackageName);
        this.appPackageName = newPackageName;
    }

    public final void addSubdestinationsChangeObserver(@NotNull SubdestinationChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        if (this.subdestinationObservers.contains(observer)) {
            return;
        }
        this.subdestinationObservers.add(observer);
    }

    public final void removeSubdestinationsChangeObserver(@NotNull SubdestinationChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        this.subdestinationObservers.remove(observer);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateSubdestinationsChangeObservers() {
        Iterator<T> it = this.subdestinationObservers.iterator();
        while (it.hasNext()) {
            ((SubdestinationChangeObserver) it.next()).onChange();
        }
    }

    private final void fetchSubdestinationInfoWithManager(String str) {
        DestinationUIQueryExecutor destinationUIQueryExecutorFetchSubdestinationInfo = fetchSubdestinationInfo(str);
        if (destinationUIQueryExecutorFetchSubdestinationInfo != null) {
            this.asyncQueryManager.addQueryToExecutingMap(destinationUIQueryExecutorFetchSubdestinationInfo);
        }
    }

    private final DestinationUIQueryExecutor fetchSubdestinationInfo(String str) {
        String str2 = this.appPackageName;
        if (str2 != null && !Intrinsics.areEqual(str2, str)) {
            this.subdestinations.clear();
            updateSubdestinationsChangeObservers();
        }
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.context, str);
        if ((application_BLOCKING != null ? application_BLOCKING.id : null) == null) {
            return null;
        }
        SubdestinationGraphQL subdestinationGraphQL = SubdestinationGraphQL.INSTANCE;
        String str3 = application_BLOCKING.id;
        Intrinsics.checkNotNullExpressionValue(str3, "app.id");
        return subdestinationGraphQL.getAppSubdestinationQueryExecutor(str3, DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.GROUP_LAUNCH_ALLOW_LIST), new SubdestinationGraphQL.FetchSubdestinationsCallback() { // from class: com.oculus.panelapp.destinationui.utils.SubdestinationManager.fetchSubdestinationInfo.1
            @Override // com.oculus.panelapp.destinationui.graphql.SubdestinationGraphQL.FetchSubdestinationsCallback
            public void onSuccess(@NotNull final List<Subdestination> subdestinations) {
                Intrinsics.checkNotNullParameter(subdestinations, "subdestinations");
                UiThreadExecutor uiThreadExecutor = SubdestinationManager.this.getPanelApp().getUiThreadExecutor();
                final SubdestinationManager subdestinationManager = SubdestinationManager.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.SubdestinationManager$fetchSubdestinationInfo$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        SubdestinationManager subdestinationManager2 = subdestinationManager;
                        List<Subdestination> list = subdestinations;
                        Intrinsics.checkNotNull(list, "null cannot be cast to non-null type kotlin.collections.MutableList<com.oculus.panelapp.destinationui.model.Subdestination>");
                        subdestinationManager2.subdestinations = TypeIntrinsics.asMutableList(list);
                        subdestinationManager.updateSubdestinationsChangeObservers();
                    }
                });
            }

            @Override // com.oculus.panelapp.destinationui.graphql.SubdestinationGraphQL.FetchSubdestinationsCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(SubdestinationManager.TAG, error);
            }
        });
    }

    /* compiled from: SubdestinationManager.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
