package com.oculus.panelapp.destinationui.prelaunch;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.model.Subdestination;
import com.oculus.panelapp.destinationui.model.UnentitledApp;
import com.oculus.panelapp.destinationui.observer.AppChangeObserver;
import com.oculus.panelapp.destinationui.observer.SubdestinationChangeObserver;
import com.oculus.panelapp.destinationui.observer.UsersChangeObserver;
import com.oculus.panelapp.destinationui.utils.AppManager;
import com.oculus.panelapp.destinationui.utils.CallManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUiQDSUtil;
import com.oculus.panelapp.destinationui.utils.SubdestinationManager;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PrelaunchDestinationViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PrelaunchDestinationViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(PrelaunchDestinationViewModel.class);
    private AppChangeObserver appChangeObserver;

    @NotNull
    private AppManager appManager;

    @NotNull
    private DestinationUIAsyncQueryManager asyncQueryManager;

    @NotNull
    private final CallManager callManager;
    private UsersChangeObserver callUsersChangeObserver;

    @NotNull
    private final Context context;

    @NotNull
    private String downloadDescriptionText;

    @Nullable
    private FacepileUsersChangeCallback facepileUsersChangeCallback;

    @NotNull
    private GraphQLExecutor graphQLExecutor;

    @Bindable
    private boolean isAppInstalling;

    @Nullable
    private OVRLibrary.OnChangeListener libraryOnChangeListener;
    private int loadingSpinnerVisibility;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @NotNull
    private String prelaunchPackageName;

    @Nullable
    private PresenceSessionHelper presenceSessionHelper;
    private int progressBarProgress;

    @Nullable
    private String proposedGroupLaunchDestinationAppId;

    @Nullable
    private final Drawable secondaryButtonBackground;
    private boolean showLoadingDescription;
    private SubdestinationChangeObserver subdestinationChangeObserver;

    @NotNull
    private SubdestinationManager subdestinationManager;

    @Nullable
    private AppUpdateCallback updateUIOnAppChange;

    /* compiled from: PrelaunchDestinationViewModel.kt */
    @Metadata
    public interface AppUpdateCallback {
        void onAppInstallUpdate(boolean z);

        void onBackgroundChange(@Nullable String str);

        void onSubdestinationChange(@NotNull List<Subdestination> list);
    }

    /* compiled from: PrelaunchDestinationViewModel.kt */
    @Metadata
    public interface FacepileUsersChangeCallback {
        void onFacepileUsersChange();
    }

    /* compiled from: PrelaunchDestinationViewModel.kt */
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
            try {
                iArr[AppLaunchState.JOIN_APP_INSTALLING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[AppLaunchState.INVITE_APP.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[AppLaunchState.DEFAULT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final String getPrelaunchPackageName() {
        return this.prelaunchPackageName;
    }

    public final void setPrelaunchPackageName(@NotNull String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.prelaunchPackageName = str;
    }

    @Nullable
    public final PresenceSessionHelper getPresenceSessionHelper() {
        return this.presenceSessionHelper;
    }

    public final void setPresenceSessionHelper(@Nullable PresenceSessionHelper presenceSessionHelper) {
        this.presenceSessionHelper = presenceSessionHelper;
    }

    public PrelaunchDestinationViewModel(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp, @NotNull String prelaunchPackageName, @Nullable PresenceSessionHelper presenceSessionHelper) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(prelaunchPackageName, "prelaunchPackageName");
        this.context = context;
        this.panelApp = panelApp;
        this.prelaunchPackageName = prelaunchPackageName;
        this.presenceSessionHelper = presenceSessionHelper;
        String string = this.context.getResources().getString(R.string.downloading_default_description);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…ding_default_description)");
        this.downloadDescriptionText = string;
        this.secondaryButtonBackground = DestinationUiQDSUtil.INSTANCE.secondaryButtonBackground(this.panelApp);
        Log.d(TAG, "Constructing PrelaunchDestinationViewModel");
        this.graphQLExecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
        this.asyncQueryManager = new DestinationUIAsyncQueryManager(new DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback
            public void onCompletion() {
                PrelaunchDestinationViewModel.this.setLoadingSpinnerVisibility(8);
            }
        }, this.graphQLExecutor);
        this.appManager = new AppManager(this.asyncQueryManager, this.panelApp, this.context);
        this.appManager.setPackageName(this.prelaunchPackageName);
        this.callManager = new CallManager(this.presenceSessionHelper, this.panelApp, this.context);
        this.subdestinationManager = new SubdestinationManager(this.asyncQueryManager, this.panelApp, this.context);
        this.subdestinationManager.setAppPackageName(this.prelaunchPackageName);
        initAppChangeObserver();
        initializeCallUsersChangeObserver();
        initSubdestinationChangeObserver();
        if (this.asyncQueryManager.areAllQueriesComplete()) {
            this.asyncQueryManager.getCallback().onCompletion();
        }
    }

    @NotNull
    public final AppManager getAppManager() {
        return this.appManager;
    }

    public final void setAppManager(@NotNull AppManager appManager) {
        Intrinsics.checkNotNullParameter(appManager, "<set-?>");
        this.appManager = appManager;
    }

    @Nullable
    public final FacepileUsersChangeCallback getFacepileUsersChangeCallback() {
        return this.facepileUsersChangeCallback;
    }

    public final void setFacepileUsersChangeCallback(@Nullable FacepileUsersChangeCallback facepileUsersChangeCallback) {
        this.facepileUsersChangeCallback = facepileUsersChangeCallback;
    }

    @Nullable
    public final AppUpdateCallback getUpdateUIOnAppChange() {
        return this.updateUIOnAppChange;
    }

    public final void setUpdateUIOnAppChange(@Nullable AppUpdateCallback appUpdateCallback) {
        this.updateUIOnAppChange = appUpdateCallback;
    }

    @NotNull
    public final AppLaunchState getState() {
        return getAppLaunchState(isJoinablePrelaunch(), this.appManager.isAppInstalled(), this.isAppInstalling, this.appManager.isUnentitledApp(), this.subdestinationManager.getSubdestinations());
    }

    @VisibleForTesting
    @NotNull
    public final AppLaunchState getAppLaunchState(boolean z, boolean z2, boolean z3, boolean z4, @NotNull List<Subdestination> subdestinations) {
        Intrinsics.checkNotNullParameter(subdestinations, "subdestinations");
        if (!z) {
            if (subdestinations.size() > 0) {
                return AppLaunchState.INVITE_APP;
            }
            return AppLaunchState.DEFAULT;
        }
        if (z2) {
            return AppLaunchState.JOIN_APP_INITIAL;
        }
        if (z4) {
            return AppLaunchState.JOIN_APP_PURCHASE;
        }
        if (z3) {
            return AppLaunchState.JOIN_APP_INSTALLING;
        }
        return AppLaunchState.JOIN_APP_INSTALL;
    }

    @Bindable
    @NotNull
    public final String getTitleText() throws Resources.NotFoundException {
        String appName = this.appManager.getAppName();
        if (appName != null) {
            return appName;
        }
        UnentitledApp unentitledApp = this.appManager.getUnentitledApp();
        String name = unentitledApp != null ? unentitledApp.getName() : null;
        if (name != null) {
            return name;
        }
        String string = this.context.getResources().getString(R.string.unknown_app_placeholder);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr….unknown_app_placeholder)");
        return string;
    }

    @Bindable
    public final int getFacepileVisibility() {
        return (this.isAppInstalling || getState() == AppLaunchState.DEFAULT || getState() == AppLaunchState.INVITE_APP) ? 8 : 0;
    }

    @Bindable
    public final int getTravelTitleVisibility() {
        return getTravelTitleText() == null ? 8 : 0;
    }

    @Bindable
    @Nullable
    public final String getTravelTitleText() {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if (i == 1 || i == 2 || i == 3) {
            if (DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
                return this.context.getResources().getString(R.string.join_app_title_with_call);
            }
            return this.context.getResources().getString(R.string.join_app_title);
        }
        if (i != 4) {
            return null;
        }
        return this.context.getResources().getString(R.string.installing);
    }

    @Bindable
    public final int getTravelSubtitleVisibility() {
        return getTravelSubtitleText() == null ? 8 : 0;
    }

    @Bindable
    @Nullable
    public final String getTravelSubtitleText() {
        Group callGroup;
        DeeplinkTarget deeplinkTarget;
        User user;
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        Object obj = null;
        String strValueOf = String.valueOf((presenceSessionHelper == null || (callGroup = presenceSessionHelper.getCallGroup()) == null || (deeplinkTarget = callGroup.getDeeplinkTarget()) == null || (user = deeplinkTarget.owner) == null) ? null : Long.valueOf(user.id));
        Iterator<T> it = this.callManager.getCallUsers().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (Intrinsics.areEqual(((CopresentUser) next).getUserId(), strValueOf)) {
                obj = next;
                break;
            }
        }
        return getTravelSubtitleText((CopresentUser) obj);
    }

    @VisibleForTesting
    @Nullable
    public final String getTravelSubtitleText(@Nullable CopresentUser copresentUser) {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if ((i != 1 && i != 2 && i != 3) || copresentUser == null || Intrinsics.areEqual(this.panelApp.getOcViewerID(), copresentUser.getUserId())) {
            return null;
        }
        return this.context.getString(R.string.join_app_invited_by_subtitle, copresentUser.getAlias());
    }

    @Bindable
    public final int getProgressBarVisibility() {
        return this.isAppInstalling ? 0 : 8;
    }

    @Bindable
    public final int getProgressBarProgress() {
        return this.progressBarProgress;
    }

    public final void setProgressBarProgress(int i) {
        this.progressBarProgress = i;
    }

    @Bindable
    public final boolean getShowLoadingDescription() {
        return this.showLoadingDescription;
    }

    public final void setShowLoadingDescription(boolean z) {
        this.showLoadingDescription = z;
    }

    @Bindable
    public final int getDownloadDescriptionVisibility() {
        return (AppLaunchState.JOIN_APP_INSTALLING.equals(getState()) && this.showLoadingDescription) ? 0 : 8;
    }

    @Bindable
    @NotNull
    public final String getDownloadDescriptionText() {
        return this.downloadDescriptionText;
    }

    @Bindable
    public final int getTravelDescriptionVisibility() {
        return getTravelDescriptionText() == null ? 8 : 0;
    }

    @Bindable
    @Nullable
    public final String getTravelDescriptionText() {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if (i == 2) {
            return this.context.getString(R.string.join_app_description_install);
        }
        if (i != 3) {
            return null;
        }
        return this.context.getString(R.string.join_app_description_purchase);
    }

    @Bindable
    public final int getCtaSpacingVisibility() {
        return (getPrimaryButtonText() == null && getSecondaryButtonText() == null) ? 8 : 0;
    }

    @Bindable
    public final int getPrimaryButtonVisibility() {
        return getPrimaryButtonText() == null ? 8 : 0;
    }

    @Bindable
    @Nullable
    public final String getPrimaryButtonText() {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if (i == 1) {
            return this.context.getResources().getString(R.string.join_button);
        }
        if (i == 2) {
            return this.context.getResources().getString(R.string.install_button);
        }
        if (i != 3) {
            return null;
        }
        return this.context.getResources().getString(R.string.purchase_button);
    }

    @Bindable
    public final int getSecondaryButtonVisibility() {
        return getSecondaryButtonText() == null ? 8 : 0;
    }

    @Bindable
    @Nullable
    public final String getSecondaryButtonText() {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if (i != 1) {
            if (i == 4) {
                return this.context.getResources().getString(R.string.cancel_button);
            }
            if (i != 5 && i != 6) {
                return null;
            }
        }
        return this.context.getResources().getString(R.string.open);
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

    @Bindable
    public final int getSubdestinationsVisibility() {
        return getState() == AppLaunchState.INVITE_APP ? 0 : 8;
    }

    @Bindable
    @Nullable
    public final Drawable getSecondaryButtonBackground() {
        return this.secondaryButtonBackground;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getBackgroundImage() {
        String appLandscapeImageUri = this.appManager.getAppLandscapeImageUri();
        if (appLandscapeImageUri != null) {
            return appLandscapeImageUri;
        }
        UnentitledApp unentitledApp = this.appManager.getUnentitledApp();
        String landscapeImageUri = unentitledApp != null ? unentitledApp.getLandscapeImageUri() : null;
        return landscapeImageUri == null ? "" : landscapeImageUri;
    }

    private final boolean isJoinablePrelaunch() {
        String id;
        Group callGroup;
        DeeplinkTarget deeplinkTarget;
        String[] strArr;
        UnentitledApp unentitledApp = this.appManager.getUnentitledApp();
        List list = null;
        if (unentitledApp == null || (id = unentitledApp.getId()) == null) {
            App app = this.appManager.getApp();
            id = app != null ? app.id : null;
        }
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        if (presenceSessionHelper != null && (callGroup = presenceSessionHelper.getCallGroup()) != null && (deeplinkTarget = callGroup.getDeeplinkTarget()) != null && (strArr = deeplinkTarget.appIds) != null) {
            list = ArraysKt.toList(strArr);
        }
        if (id != null) {
            return list != null ? list.contains(id) : false;
        }
        return false;
    }

    private final void setProposedGroupLaunchDestinationAppId(String str) {
        if (str == null || Intrinsics.areEqual(this.proposedGroupLaunchDestinationAppId, str)) {
            return;
        }
        this.proposedGroupLaunchDestinationAppId = str;
        notifyChange();
    }

    public final boolean isAppInstalling() {
        return this.isAppInstalling;
    }

    public final void setAppInstalling(boolean z) {
        this.isAppInstalling = z;
    }

    @NotNull
    public final List<Subdestination> getSubdestinations() {
        return this.subdestinationManager.getSubdestinations();
    }

    @Nullable
    public final UnentitledApp getUnentitledApp() {
        return this.appManager.getUnentitledApp();
    }

    public final void updateApp(@NotNull String prelaunchPackageName) {
        Intrinsics.checkNotNullParameter(prelaunchPackageName, "prelaunchPackageName");
        this.prelaunchPackageName = prelaunchPackageName;
        this.appManager.setPackageName(prelaunchPackageName);
        this.subdestinationManager.setAppPackageName(prelaunchPackageName);
        setLoadingSpinnerVisibility(0);
    }

    private final void initAppChangeObserver() {
        this.appChangeObserver = new AppChangeObserver() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.initAppChangeObserver.1
            @Override // com.oculus.panelapp.destinationui.observer.AppChangeObserver
            public final void onChange() {
                AppUpdateCallback updateUIOnAppChange;
                App app = PrelaunchDestinationViewModel.this.getAppManager().getApp();
                if (app != null) {
                    PrelaunchDestinationViewModel prelaunchDestinationViewModel = PrelaunchDestinationViewModel.this;
                    prelaunchDestinationViewModel.setAppInstalling(app.status == AppStatus.DOWNLOADING || app.status == AppStatus.INSTALLING);
                    prelaunchDestinationViewModel.notifyChange();
                    if (prelaunchDestinationViewModel.isAppInstalling() && (updateUIOnAppChange = prelaunchDestinationViewModel.getUpdateUIOnAppChange()) != null) {
                        updateUIOnAppChange.onAppInstallUpdate(prelaunchDestinationViewModel.isAppInstalling());
                    }
                }
                AppUpdateCallback updateUIOnAppChange2 = PrelaunchDestinationViewModel.this.getUpdateUIOnAppChange();
                if (updateUIOnAppChange2 != null) {
                    updateUIOnAppChange2.onBackgroundChange(PrelaunchDestinationViewModel.this.getBackgroundImage());
                }
                if (PrelaunchDestinationViewModel.this.getAppManager().getApp() == null) {
                    PrelaunchDestinationViewModel.this.notifyPropertyChanged(BR.titleText);
                }
            }
        };
        AppManager appManager = this.appManager;
        AppChangeObserver appChangeObserver = this.appChangeObserver;
        if (appChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appChangeObserver");
            appChangeObserver = null;
        }
        appManager.addAppChangeObserver(appChangeObserver);
    }

    private final void initSubdestinationChangeObserver() {
        this.subdestinationChangeObserver = new SubdestinationChangeObserver() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.initSubdestinationChangeObserver.1
            @Override // com.oculus.panelapp.destinationui.observer.SubdestinationChangeObserver
            public final void onChange() {
                AppUpdateCallback updateUIOnAppChange = PrelaunchDestinationViewModel.this.getUpdateUIOnAppChange();
                if (updateUIOnAppChange != null) {
                    updateUIOnAppChange.onSubdestinationChange(PrelaunchDestinationViewModel.this.subdestinationManager.getSubdestinations());
                }
                PrelaunchDestinationViewModel.this.notifyChange();
            }
        };
        SubdestinationManager subdestinationManager = this.subdestinationManager;
        SubdestinationChangeObserver subdestinationChangeObserver = this.subdestinationChangeObserver;
        if (subdestinationChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("subdestinationChangeObserver");
            subdestinationChangeObserver = null;
        }
        subdestinationManager.addSubdestinationsChangeObserver(subdestinationChangeObserver);
    }

    public final void startProgressBarUpdater(@NotNull final BackgroundThreadExecutor backgroundThreadExecutor, @NotNull final UiThreadExecutor uiThreadExecutor) {
        Intrinsics.checkNotNullParameter(backgroundThreadExecutor, "backgroundThreadExecutor");
        Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
        this.progressBarProgress = 0;
        this.libraryOnChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.startProgressBarUpdater.1
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str) {
                BackgroundThreadExecutor backgroundThreadExecutor2 = backgroundThreadExecutor;
                final PrelaunchDestinationViewModel prelaunchDestinationViewModel = this;
                final UiThreadExecutor uiThreadExecutor2 = uiThreadExecutor;
                backgroundThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.startProgressBarUpdater.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        final App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(prelaunchDestinationViewModel.getContext(), prelaunchDestinationViewModel.getPrelaunchPackageName());
                        UiThreadExecutor uiThreadExecutor3 = uiThreadExecutor2;
                        final PrelaunchDestinationViewModel prelaunchDestinationViewModel2 = prelaunchDestinationViewModel;
                        uiThreadExecutor3.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.startProgressBarUpdater.1.1.1
                            /* JADX WARN: Removed duplicated region for block: B:43:0x008d  */
                            @Override // java.lang.Runnable
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void run() throws android.content.res.Resources.NotFoundException {
                                /*
                                    r6 = this;
                                    com.oculus.library.model.App r0 = r1
                                    int r0 = com.oculus.vrshell.util.AppUtil.getAppProgress(r0)
                                    com.oculus.library.model.App r1 = r1
                                    r2 = 0
                                    if (r1 == 0) goto Le
                                    com.oculus.library.model.AppStatus r1 = r1.status
                                    goto Lf
                                Le:
                                    r1 = r2
                                Lf:
                                    com.oculus.library.model.AppStatus r3 = com.oculus.library.model.AppStatus.INSTALLING
                                    if (r1 != r3) goto L2d
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    android.content.Context r2 = r1.getContext()
                                    android.content.res.Resources r2 = r2.getResources()
                                    int r3 = com.oculus.panelapp.destinationui.R.string.installing
                                    java.lang.String r2 = r2.getString(r3)
                                    java.lang.String r3 = "context.resources.getString(R.string.installing)"
                                    kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r2, r3)
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.access$setDownloadDescriptionText$p(r1, r2)
                                    goto L92
                                L2d:
                                    com.oculus.library.model.App r1 = r1
                                    if (r1 == 0) goto L34
                                    com.oculus.library.model.AppStatus r1 = r1.status
                                    goto L35
                                L34:
                                    r1 = r2
                                L35:
                                    com.oculus.library.model.AppStatus r3 = com.oculus.library.model.AppStatus.INSTALLED
                                    if (r1 == r3) goto L8d
                                    com.oculus.library.model.App r1 = r1
                                    if (r1 == 0) goto L40
                                    com.oculus.library.model.AppStatus r1 = r1.status
                                    goto L41
                                L40:
                                    r1 = r2
                                L41:
                                    com.oculus.library.model.AppStatus r3 = com.oculus.library.model.AppStatus.DOWNLOADING_AND_LAUNCHABLE
                                    if (r1 == r3) goto L8d
                                    com.oculus.library.model.App r1 = r1
                                    if (r1 == 0) goto L4c
                                    com.oculus.library.model.AppStatus r1 = r1.status
                                    goto L4d
                                L4c:
                                    r1 = r2
                                L4d:
                                    com.oculus.library.model.AppStatus r3 = com.oculus.library.model.AppStatus.INCOMPLETE_AND_LAUNCHABLE
                                    if (r1 != r3) goto L52
                                    goto L8d
                                L52:
                                    com.oculus.library.model.App r1 = r1
                                    if (r1 == 0) goto L59
                                    com.oculus.library.model.AppStatus r1 = r1.status
                                    goto L5a
                                L59:
                                    r1 = r2
                                L5a:
                                    com.oculus.library.model.AppStatus r3 = com.oculus.library.model.AppStatus.ENTITLED
                                    if (r1 != r3) goto L6d
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    r1.finishAppInstall()
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    com.oculus.panelapp.destinationui.DestinationUiPanelApp r1 = r1.getPanelApp()
                                    r1.actionQuitAndHide()
                                    goto L92
                                L6d:
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    com.oculus.library.model.App r3 = r1
                                    if (r3 == 0) goto L7a
                                    long r3 = r3.downloadedSizeBytes
                                    java.lang.Long r3 = java.lang.Long.valueOf(r3)
                                    goto L7b
                                L7a:
                                    r3 = r2
                                L7b:
                                    com.oculus.library.model.App r4 = r1
                                    if (r4 == 0) goto L85
                                    long r4 = r4.downloadSizeBytes
                                    java.lang.Long r2 = java.lang.Long.valueOf(r4)
                                L85:
                                    java.lang.String r2 = com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.access$getLoadingText(r1, r3, r2)
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.access$setDownloadDescriptionText$p(r1, r2)
                                    goto L92
                                L8d:
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    r1.finishAppInstall()
                                L92:
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    int r2 = com.oculus.panelapp.destinationui.BR.downloadDescriptionText
                                    r1.notifyPropertyChanged(r2)
                                    com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel r1 = r2
                                    r1.setProgressBarProgress(r0)
                                    return
                                */
                                throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.C01461.RunnableC00211.RunnableC00221.run():void");
                            }
                        });
                    }
                });
            }
        };
        Context context = this.context;
        String str = this.prelaunchPackageName;
        OVRLibrary.OnChangeListener onChangeListener = this.libraryOnChangeListener;
        Intrinsics.checkNotNull(onChangeListener, "null cannot be cast to non-null type com.oculus.libraryapi.OVRLibrary.OnChangeListener");
        LibraryApiUtil.registerAppChangeListener(context, str, onChangeListener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getLoadingText(Long l, Long l2) {
        if (l != null) {
            long jLongValue = l.longValue();
            if (l2 != null) {
                long jLongValue2 = l2.longValue();
                StringBuilder sb = new StringBuilder();
                sb.append(this.context.getResources().getString(R.string.loading_app_description));
                sb.append(" ");
                StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
                double d = jLongValue;
                double d2 = 1000;
                Double.isNaN(d);
                Double.isNaN(d2);
                Double.isNaN(d2);
                Object[] objArr = {Double.valueOf((d / d2) / d2)};
                String str = String.format("%.2f", Arrays.copyOf(objArr, objArr.length));
                Intrinsics.checkNotNullExpressionValue(str, "format(format, *args)");
                sb.append(str);
                sb.append("MB / ");
                StringCompanionObject stringCompanionObject2 = StringCompanionObject.INSTANCE;
                double d3 = jLongValue2;
                Double.isNaN(d3);
                Double.isNaN(d2);
                Double.isNaN(d2);
                Object[] objArr2 = {Double.valueOf((d3 / d2) / d2)};
                String str2 = String.format("%.2f", Arrays.copyOf(objArr2, objArr2.length));
                Intrinsics.checkNotNullExpressionValue(str2, "format(format, *args)");
                sb.append(str2);
                sb.append("MB");
                String string = sb.toString();
                Intrinsics.checkNotNullExpressionValue(string, "text.toString()");
                return string;
            }
            return this.downloadDescriptionText;
        }
        return this.downloadDescriptionText;
    }

    public final void startAppInstall(@NotNull BackgroundThreadExecutor backgroundThreadExecutor, @NotNull final UiThreadExecutor uiThreadExecutor) {
        Intrinsics.checkNotNullParameter(backgroundThreadExecutor, "backgroundThreadExecutor");
        Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
        backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.startAppInstall.1
            @Override // java.lang.Runnable
            public final void run() {
                App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(PrelaunchDestinationViewModel.this.getContext(), PrelaunchDestinationViewModel.this.getPrelaunchPackageName());
                if (application_BLOCKING == null || application_BLOCKING.status != AppStatus.ENTITLED) {
                    return;
                }
                UiThreadExecutor uiThreadExecutor2 = uiThreadExecutor;
                final PrelaunchDestinationViewModel prelaunchDestinationViewModel = PrelaunchDestinationViewModel.this;
                uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.startAppInstall.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        PrelaunchDestinationViewModel prelaunchDestinationViewModel2 = prelaunchDestinationViewModel;
                        prelaunchDestinationViewModel2.downloadApp(prelaunchDestinationViewModel2.getPrelaunchPackageName());
                        prelaunchDestinationViewModel.setShowLoadingDescription(true);
                        prelaunchDestinationViewModel.setAppInstalling(true);
                        prelaunchDestinationViewModel.notifyPropertyChanged(BR.downloadDescriptionVisibility);
                    }
                });
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void downloadApp(String str) {
        LibraryApiUtil.downloadAndInstallPackage_BLOCKING(this.context, str, new InstallerCallback() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.downloadApp.1

            /* compiled from: PrelaunchDestinationViewModel.kt */
            @Metadata
            /* renamed from: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel$downloadApp$1$WhenMappings */
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[InstallerResultError.values().length];
                    try {
                        iArr[InstallerResultError.LOW_STORAGE.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // com.oculus.library.model.InstallerCallback
            public final void onInstallerResult(InstallerResult installerResult) {
                if (installerResult.isSuccess()) {
                    return;
                }
                InstallerResultError installerResultError = installerResult.error;
                if ((installerResultError == null ? -1 : WhenMappings.$EnumSwitchMapping$0[installerResultError.ordinal()]) == 1) {
                    PrelaunchDestinationViewModel.this.finishAppInstall();
                    PrelaunchDestinationViewModel.this.getPanelApp().actionNavigate(SystemUXRoute.APP_DOWNLOAD_FAILURE_LOW_STORAGE, "");
                }
            }
        });
    }

    public final void finishAppInstall() {
        this.appManager.setPackageName(this.prelaunchPackageName);
        String packageName = this.appManager.getPackageName();
        if (packageName != null) {
            this.subdestinationManager.setAppPackageName(packageName);
            this.panelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel$finishAppInstall$1$1
                @Override // java.lang.Runnable
                public final void run() {
                    this.this$0.setShowLoadingDescription(false);
                    this.this$0.setAppInstalling(false);
                }
            });
        }
    }

    @NotNull
    public final List<CopresentUser> otherCallUsers() {
        ArrayList arrayList = new ArrayList();
        for (CopresentUser copresentUser : this.callManager.getCallUsers()) {
            if (!Intrinsics.areEqual(copresentUser.getUserId(), this.panelApp.getOcViewerID())) {
                arrayList.add(copresentUser);
            }
        }
        return arrayList;
    }

    private final void initializeCallUsersChangeObserver() {
        this.callUsersChangeObserver = new UsersChangeObserver() { // from class: com.oculus.panelapp.destinationui.prelaunch.PrelaunchDestinationViewModel.initializeCallUsersChangeObserver.1
            @Override // com.oculus.panelapp.destinationui.observer.UsersChangeObserver
            public final void onChange() {
                PrelaunchDestinationViewModel.this.notifyPropertyChanged(BR.facepileVisibility);
                FacepileUsersChangeCallback facepileUsersChangeCallback = PrelaunchDestinationViewModel.this.getFacepileUsersChangeCallback();
                if (facepileUsersChangeCallback != null) {
                    facepileUsersChangeCallback.onFacepileUsersChange();
                }
            }
        };
        CallManager callManager = this.callManager;
        UsersChangeObserver usersChangeObserver = this.callUsersChangeObserver;
        if (usersChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("callUsersChangeObserver");
            usersChangeObserver = null;
        }
        callManager.addUsersChangeObserver(usersChangeObserver);
    }

    /* compiled from: PrelaunchDestinationViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying PrelaunchDestinationViewModel");
        AppManager appManager = this.appManager;
        AppChangeObserver appChangeObserver = this.appChangeObserver;
        if (appChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appChangeObserver");
            appChangeObserver = null;
        }
        appManager.removeAppChangeObserver(appChangeObserver);
        this.callManager.destroy();
        SubdestinationManager subdestinationManager = this.subdestinationManager;
        SubdestinationChangeObserver subdestinationChangeObserver = this.subdestinationChangeObserver;
        if (subdestinationChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("subdestinationChangeObserver");
            subdestinationChangeObserver = null;
        }
        subdestinationManager.removeSubdestinationsChangeObserver(subdestinationChangeObserver);
        OVRLibrary.OnChangeListener onChangeListener = this.libraryOnChangeListener;
        if (onChangeListener != null) {
            Context context = this.context;
            Intrinsics.checkNotNull(onChangeListener, "null cannot be cast to non-null type com.oculus.libraryapi.OVRLibrary.OnChangeListener");
            LibraryApiUtil.unregisterAppsChangeListener(context, onChangeListener);
        }
        this.graphQLExecutor.destroy();
    }
}
