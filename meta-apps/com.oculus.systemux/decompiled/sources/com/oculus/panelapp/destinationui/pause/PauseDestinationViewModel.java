package com.oculus.panelapp.destinationui.pause;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Handler;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.social.RosterSize;
import com.oculus.library.model.App;
import com.oculus.library.model.GrantReason;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.observer.AppChangeObserver;
import com.oculus.panelapp.destinationui.observer.PresenceLocationChangeObserver;
import com.oculus.panelapp.destinationui.observer.UsersChangeObserver;
import com.oculus.panelapp.destinationui.utils.AppManager;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.panelapp.destinationui.utils.DestinationUiQDSUtil;
import com.oculus.panelapp.destinationui.utils.PresenceLocationManager;
import com.oculus.panelapp.destinationui.utils.RosterManager;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PauseDestinationViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class PauseDestinationViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(PauseDestinationViewModel.class);
    private AppChangeObserver appChangeObserver;

    @NotNull
    private AppManager appManager;

    @NotNull
    private DestinationUIAsyncQueryManager asyncQueryManager;

    @NotNull
    private final Context context;

    @Nullable
    private String currentDestination;

    @NotNull
    private GraphQLExecutor graphQLExecutor;

    @NotNull
    private Handler handler;
    private final boolean isPersistentInviteButtonEnabled;
    private final boolean isQdsEnabled;
    private final boolean isTravelInvitesV2Enabled;
    private int loadingSpinnerVisibility;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @NotNull
    private String pausePackageName;

    @NotNull
    private PresenceLocationManager presenceLocationManager;

    @Nullable
    private PresenceSessionHelper presenceSessionHelper;

    @NotNull
    private RosterManager rosterManager;

    @Nullable
    private RosterUpdateCallback rosterUpdateCallback;
    private UsersChangeObserver rosterUsersChangeObserver;

    @Nullable
    private final Drawable secondaryButtonBackground;

    @Nullable
    private AppUpdateCallback updateUIOnAppChange;

    /* compiled from: PauseDestinationViewModel.kt */
    @Metadata
    public interface AppUpdateCallback {
        void onBackgroundChange(@Nullable String str);
    }

    /* compiled from: PauseDestinationViewModel.kt */
    @Metadata
    public interface RosterUpdateCallback {
        void onRosterChange(@Nullable String str, @Nullable String str2, @NotNull List<CopresentUser> list, @Nullable String str3);
    }

    /* compiled from: PauseDestinationViewModel.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PauseState.values().length];
            try {
                iArr[PauseState.GROUP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PauseState.RECENTLY_PLAYED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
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
    public final String getPausePackageName() {
        return this.pausePackageName;
    }

    public final void setPausePackageName(@NotNull String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.pausePackageName = str;
    }

    @Nullable
    public final PresenceSessionHelper getPresenceSessionHelper() {
        return this.presenceSessionHelper;
    }

    public final void setPresenceSessionHelper(@Nullable PresenceSessionHelper presenceSessionHelper) {
        this.presenceSessionHelper = presenceSessionHelper;
    }

    @NotNull
    public final Handler getHandler() {
        return this.handler;
    }

    public final void setHandler(@NotNull Handler handler) {
        Intrinsics.checkNotNullParameter(handler, "<set-?>");
        this.handler = handler;
    }

    public PauseDestinationViewModel(@NotNull Context context, @NotNull DestinationUiPanelApp panelApp, @NotNull String pausePackageName, @Nullable PresenceSessionHelper presenceSessionHelper, @NotNull Handler handler) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(pausePackageName, "pausePackageName");
        Intrinsics.checkNotNullParameter(handler, "handler");
        this.context = context;
        this.panelApp = panelApp;
        this.pausePackageName = pausePackageName;
        this.presenceSessionHelper = presenceSessionHelper;
        this.handler = handler;
        this.isPersistentInviteButtonEnabled = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.DESTINATION_UI_PERSISTENT_INVITE_BUTTON);
        this.isTravelInvitesV2Enabled = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.VR_TRAVEL_INVITES_V2_ENABLED);
        this.secondaryButtonBackground = DestinationUiQDSUtil.INSTANCE.secondaryButtonBackground(this.panelApp);
        this.isQdsEnabled = this.panelApp.isQdsEnabled();
        Log.d(TAG, "Constructing PauseDestinationViewModel");
        this.rosterManager = new RosterManager(this.panelApp.getPresenceSessionHelper(), this.panelApp, this.context);
        this.graphQLExecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
        this.asyncQueryManager = new DestinationUIAsyncQueryManager(new DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel.1
            @Override // com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager.DestinationUIAsyncQueryCallback
            public void onCompletion() {
                PauseDestinationViewModel.this.setLoadingSpinnerVisibility(8);
            }
        }, this.graphQLExecutor);
        this.presenceLocationManager = new PresenceLocationManager(this.panelApp, this.handler);
        this.appManager = new AppManager(this.asyncQueryManager, this.panelApp, this.context);
        this.appManager.setPackageName(this.pausePackageName);
        initializeRosterUsersChangeObserver();
        initializePresenceLocationChangeObserver();
        initAppChangeObserver();
        if (this.asyncQueryManager.areAllQueriesComplete()) {
            this.asyncQueryManager.getCallback().onCompletion();
        }
    }

    @Nullable
    public final AppUpdateCallback getUpdateUIOnAppChange() {
        return this.updateUIOnAppChange;
    }

    public final void setUpdateUIOnAppChange(@Nullable AppUpdateCallback appUpdateCallback) {
        this.updateUIOnAppChange = appUpdateCallback;
    }

    @Nullable
    public final RosterUpdateCallback getRosterUpdateCallback() {
        return this.rosterUpdateCallback;
    }

    public final void setRosterUpdateCallback(@Nullable RosterUpdateCallback rosterUpdateCallback) {
        this.rosterUpdateCallback = rosterUpdateCallback;
    }

    @NotNull
    public final PauseState getState() {
        return getPauseState(this.rosterManager.getUsersInViewerDestination(), this.rosterManager.getRecentlyPlayedWithUsers());
    }

    @VisibleForTesting
    @NotNull
    public final PauseState getPauseState(@NotNull List<CopresentUser> usersInViewerDestination, @NotNull List<CopresentUser> recentlyPlayedWithUsers) {
        Intrinsics.checkNotNullParameter(usersInViewerDestination, "usersInViewerDestination");
        Intrinsics.checkNotNullParameter(recentlyPlayedWithUsers, "recentlyPlayedWithUsers");
        if (usersInViewerDestination.size() < 2 && (!recentlyPlayedWithUsers.isEmpty())) {
            return PauseState.RECENTLY_PLAYED;
        }
        if (!usersInViewerDestination.isEmpty()) {
            return PauseState.GROUP;
        }
        return PauseState.SOLO;
    }

    @Bindable
    @NotNull
    public final String getTitleText() throws Resources.NotFoundException {
        String appName = this.appManager.getAppName();
        if (appName != null) {
            return appName;
        }
        String string = this.context.getResources().getString(R.string.unknown_app_placeholder);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr….unknown_app_placeholder)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getPrimaryButtonText() throws Resources.NotFoundException {
        String string = this.context.getResources().getString(R.string.resume_button);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…g(R.string.resume_button)");
        return string;
    }

    @Bindable
    @NotNull
    public final String getSecondaryButtonText() throws Resources.NotFoundException {
        String string = this.context.getResources().getString(R.string.quit_button);
        Intrinsics.checkNotNullExpressionValue(string, "context.resources.getString(R.string.quit_button)");
        return string;
    }

    @Bindable
    public final int getRemainingTrialPlayTimeVisibility() {
        App app = this.appManager.getApp();
        return (app != null ? app.grantReason : null) == GrantReason.TRIAL_OFFER ? 0 : 8;
    }

    @Bindable
    @NotNull
    public final String getRemainingTrialPlayTimeText() throws Resources.NotFoundException {
        String string;
        if (getRemainingTrialPlayTime() != null) {
            string = this.context.getResources().getString(R.string.trial_time_left, getRemainingTrialPlayTime());
        } else {
            string = this.context.getResources().getString(R.string.trial_time_over);
        }
        Intrinsics.checkNotNullExpressionValue(string, "if (getRemainingTrialPla…R.string.trial_time_over)");
        return string;
    }

    @Bindable
    public final int getInviteButtonVisibility() {
        return (this.rosterManager.getRosterSize().getDialogType() != RosterSize.DialogType.NONE || this.isPersistentInviteButtonEnabled || this.isTravelInvitesV2Enabled) ? 0 : 8;
    }

    @Bindable
    public final boolean getInviteButtonEnabled() {
        return this.rosterManager.getRosterSize().getDialogType() != RosterSize.DialogType.NONE || this.isTravelInvitesV2Enabled;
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
    @Nullable
    public final String getCurrentDestination() {
        return this.currentDestination;
    }

    public final void setCurrentDestination(@Nullable String str) {
        this.currentDestination = str;
    }

    @Bindable
    public final int getCurrentDestinationVisibility() {
        String str = this.currentDestination;
        return str == null || str.length() == 0 ? 8 : 0;
    }

    @Bindable
    @Nullable
    public final Drawable getSecondaryButtonBackground() {
        return this.secondaryButtonBackground;
    }

    @Bindable
    public final boolean isQdsEnabled() {
        return this.isQdsEnabled;
    }

    @Nullable
    public final String getAppId() {
        App app = this.appManager.getApp();
        if (app != null) {
            return app.id;
        }
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getBackgroundImage() {
        return this.appManager.getAppLandscapeImageUri();
    }

    public final void updateApp(@NotNull String pausePackageName) {
        Intrinsics.checkNotNullParameter(pausePackageName, "pausePackageName");
        this.pausePackageName = pausePackageName;
        this.appManager.setPackageName(pausePackageName);
        if (this.asyncQueryManager.areAllQueriesComplete()) {
            this.asyncQueryManager.getCallback().onCompletion();
        }
    }

    private final void initializeRosterUsersChangeObserver() {
        this.rosterUsersChangeObserver = new UsersChangeObserver() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel.initializeRosterUsersChangeObserver.1
            @Override // com.oculus.panelapp.destinationui.observer.UsersChangeObserver
            public final void onChange() {
                PauseDestinationViewModel.this.notifyPropertyChanged(BR.inviteButtonVisibility);
                PauseDestinationViewModel.this.notifyPropertyChanged(BR.inviteButtonEnabled);
                RosterUpdateCallback rosterUpdateCallback = PauseDestinationViewModel.this.getRosterUpdateCallback();
                if (rosterUpdateCallback != null) {
                    rosterUpdateCallback.onRosterChange(PauseDestinationViewModel.this.appManager.getAppName(), PauseDestinationViewModel.this.getUserListTitle(), PauseDestinationViewModel.this.getUsersForCurrentState(), PauseDestinationViewModel.this.getFriendableUserId());
                }
            }
        };
        RosterManager rosterManager = this.rosterManager;
        UsersChangeObserver usersChangeObserver = this.rosterUsersChangeObserver;
        if (usersChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("rosterUsersChangeObserver");
            usersChangeObserver = null;
        }
        rosterManager.addUsersChangeObserver(usersChangeObserver);
    }

    private final void initializePresenceLocationChangeObserver() {
        this.presenceLocationManager.addLocationChangeObserver(new PresenceLocationChangeObserver() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel.initializePresenceLocationChangeObserver.1
            @Override // com.oculus.panelapp.destinationui.observer.PresenceLocationChangeObserver
            public final void onChange(@Nullable String str) {
                PauseDestinationViewModel.this.setCurrentDestination(str);
                PauseDestinationViewModel.this.notifyPropertyChanged(BR.currentDestination);
                PauseDestinationViewModel.this.notifyPropertyChanged(BR.currentDestinationVisibility);
            }
        });
    }

    private final void initAppChangeObserver() {
        this.appChangeObserver = new AppChangeObserver() { // from class: com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel.initAppChangeObserver.1
            @Override // com.oculus.panelapp.destinationui.observer.AppChangeObserver
            public final void onChange() {
                App app = PauseDestinationViewModel.this.appManager.getApp();
                if (app != null) {
                    PauseDestinationViewModel pauseDestinationViewModel = PauseDestinationViewModel.this;
                    pauseDestinationViewModel.notifyChange();
                    pauseDestinationViewModel.rosterManager.setRecentlyPlayedApp(app);
                    if (Intrinsics.areEqual("com.oculus.browser", app.packageName)) {
                        String strBrowserResourceToUriString = pauseDestinationViewModel.browserResourceToUriString(R.drawable.browser_pause_state, pauseDestinationViewModel.getContext());
                        AppUpdateCallback updateUIOnAppChange = pauseDestinationViewModel.getUpdateUIOnAppChange();
                        if (updateUIOnAppChange != null) {
                            updateUIOnAppChange.onBackgroundChange(strBrowserResourceToUriString);
                        }
                    } else {
                        AppUpdateCallback updateUIOnAppChange2 = pauseDestinationViewModel.getUpdateUIOnAppChange();
                        if (updateUIOnAppChange2 != null) {
                            updateUIOnAppChange2.onBackgroundChange(pauseDestinationViewModel.getBackgroundImage());
                        }
                    }
                }
                if (PauseDestinationViewModel.this.appManager.getApp() == null) {
                    PauseDestinationViewModel.this.notifyPropertyChanged(BR.titleText);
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

    /* JADX INFO: Access modifiers changed from: private */
    public final String browserResourceToUriString(int i, Context context) {
        return new Uri.Builder().scheme("android.resource").authority(context.getResources().getResourcePackageName(i)).appendPath(context.getResources().getResourceTypeName(i)).appendPath(context.getResources().getResourceEntryName(i)).build().toString();
    }

    public final boolean isViewerCallOwner() {
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        if (presenceSessionHelper != null) {
            return presenceSessionHelper.isUserCallOwner(this.panelApp.getOcViewerID());
        }
        return false;
    }

    public final boolean isViewerInCall() {
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        if (presenceSessionHelper != null) {
            return presenceSessionHelper.isInCall();
        }
        return false;
    }

    public final boolean isCopresenceEnabled() {
        return this.panelApp.isCopresenceVersionPassing() && (this.panelApp.isCopresenceEnabled() || hasAnchoredHome());
    }

    public final boolean hasAnchoredHome() {
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        return (presenceSessionHelper != null ? presenceSessionHelper.getAnchoredHomeId() : null) != null;
    }

    @Nullable
    public final String getUserListTitle() {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if (i == 1) {
            return this.panelApp.getContext().getResources().getString(R.string.user_list_in_app_title);
        }
        if (i != 2) {
            return null;
        }
        return this.panelApp.getContext().getResources().getString(R.string.recently_played_with_title);
    }

    @Nullable
    public final Integer getRemainingTrialPlayTime() {
        int iLongValue;
        App app = this.appManager.getApp();
        Long lValueOf = app != null ? Long.valueOf(app.allowedPlayTimeSecs) : null;
        App app2 = this.appManager.getApp();
        Long lValueOf2 = app2 != null ? Long.valueOf(app2.totalActivitySecs) : null;
        if (lValueOf == null || lValueOf2 == null || (iLongValue = (int) ((lValueOf.longValue() - lValueOf2.longValue()) / 60)) <= 0) {
            return null;
        }
        return Integer.valueOf(iLongValue);
    }

    @NotNull
    public final List<CopresentUser> getUsersForCurrentState() {
        int i = WhenMappings.$EnumSwitchMapping$0[getState().ordinal()];
        if (i == 1) {
            return this.rosterManager.getUsersInViewerDestination();
        }
        if (i == 2) {
            return this.rosterManager.getRecentlyPlayedWithUsers();
        }
        return new ArrayList();
    }

    @Nullable
    public final String getFriendableUserId() {
        return this.rosterManager.getFriendableUserId();
    }

    /* compiled from: PauseDestinationViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    public final void onHide() {
        this.rosterManager.stopPolling();
        this.presenceLocationManager.stopPolling();
    }

    public final void onShow() {
        this.rosterManager.startPolling(this.handler, this.context);
        this.presenceLocationManager.startPolling();
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying PauseDestinationViewModel");
        this.rosterManager.destroy();
        this.presenceLocationManager.destroy();
        AppManager appManager = this.appManager;
        AppChangeObserver appChangeObserver = this.appChangeObserver;
        if (appChangeObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appChangeObserver");
            appChangeObserver = null;
        }
        appManager.removeAppChangeObserver(appChangeObserver);
    }
}
