package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.RosterSize;
import com.oculus.library.model.App;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.presence.stable.User;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.List;
import java.util.Timer;
import java.util.TimerTask;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: RosterManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class RosterManager extends UserGroupManager {

    @NotNull
    private static final String LOG_AUI_FRIENDING_ROSTER_TOOLTIP_SEEN = "log_aui_friending_roster_tooltip_seen";

    @NotNull
    private static final String LOG_AUI_INVITE_BUTTON_TOOLTIP_SEEN = "log_aui_invite_button_tooltip_seen";
    private static final int NUM_USERS_TO_CHECK_IF_FRIENDABLE = 5;
    private static final int ROSTER_REFRESH_INTERVAL_MS = 10000;

    @NotNull
    private List<CopresentUser> anchoredHomeUsers;

    @NotNull
    private final Context context;

    @Nullable
    private final PresenceSessionHelper presenceSessionHelper;

    @Nullable
    private App recentlyPlayedApp;

    @NotNull
    private List<CopresentUser> recentlyPlayedWithUsers;

    @NotNull
    private RosterSize rosterSize;

    @Nullable
    private Timer timer;

    @Nullable
    private TimerTask timerTask;

    @NotNull
    private List<CopresentUser> usersInViewerDestination;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(RosterManager.class);

    @Nullable
    public final PresenceSessionHelper getPresenceSessionHelper() {
        return this.presenceSessionHelper;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RosterManager(@Nullable PresenceSessionHelper presenceSessionHelper, @NotNull DestinationUiPanelApp panelApp, @NotNull Context context) {
        super(panelApp);
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(context, "context");
        this.presenceSessionHelper = presenceSessionHelper;
        this.context = context;
        this.recentlyPlayedWithUsers = new ArrayList();
        this.anchoredHomeUsers = new ArrayList();
        this.usersInViewerDestination = new ArrayList();
        this.rosterSize = new RosterSize();
        initAnchoredHomeGroupListener();
        fetchRosterInfo();
        fetchRecentlyPlayedWithUsers();
    }

    @NotNull
    public final List<CopresentUser> getRecentlyPlayedWithUsers() {
        return this.recentlyPlayedWithUsers;
    }

    @NotNull
    public final List<CopresentUser> getAnchoredHomeUsers() {
        return this.anchoredHomeUsers;
    }

    @NotNull
    public final List<CopresentUser> getUsersInViewerDestination() {
        return this.usersInViewerDestination;
    }

    @NotNull
    public final RosterSize getRosterSize() {
        return this.rosterSize;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setRosterSize(RosterSize rosterSize) {
        if (Intrinsics.areEqual(this.rosterSize, rosterSize)) {
            return;
        }
        fetchRosterInfo();
        if (rosterSize.getRosterCount() <= 1 && this.rosterSize.getRosterCount() > 1) {
            fetchRecentlyPlayedWithUsers();
        }
        this.rosterSize = rosterSize;
        updateUsersChangeObservers();
    }

    public final void setRecentlyPlayedApp(@Nullable App app) {
        App app2 = this.recentlyPlayedApp;
        if (Intrinsics.areEqual(app2 != null ? app2.packageName : null, app != null ? app.packageName : null)) {
            return;
        }
        this.recentlyPlayedApp = app;
        if (app != null) {
            fetchRecentlyPlayedWithUsers();
        }
    }

    @Override // com.oculus.panelapp.destinationui.utils.UserGroupManager
    public void destroy() {
        super.destroy();
        stopPolling();
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [com.oculus.panelapp.destinationui.utils.RosterManager$startPolling$callback$1] */
    public final void startPolling(@NotNull final Handler handler, @Nullable final Context context) {
        Intrinsics.checkNotNullParameter(handler, "handler");
        final ?? r0 = new HorizonContentProviderHelper.FetchRosterSizeCallback() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager$startPolling$callback$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                Log.d(RosterManager.TAG, "Error fetching roster size");
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchRosterSizeCallback
            public void onSuccess(@NotNull RosterSize roster) {
                Intrinsics.checkNotNullParameter(roster, "roster");
                this.this$0.setRosterSize(roster);
            }
        };
        if (this.timer == null) {
            this.timer = new Timer();
            this.timerTask = new TimerTask() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager.startPolling.1
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    Handler handler2 = handler;
                    final Context context2 = context;
                    final RosterManager$startPolling$callback$1 rosterManager$startPolling$callback$1 = r0;
                    handler2.post(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager$startPolling$1$run$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            HorizonContentProviderHelper.fetchRosterSize(context2, rosterManager$startPolling$callback$1);
                        }
                    });
                }
            };
            Timer timer = this.timer;
            if (timer != null) {
                timer.schedule(this.timerTask, 0L, 10000L);
            }
        }
    }

    public final void stopPolling() {
        if (this.timer != null) {
            TimerTask timerTask = this.timerTask;
            if (timerTask != null) {
                timerTask.cancel();
            }
            Timer timer = this.timer;
            if (timer != null) {
                timer.purge();
            }
            this.timerTask = null;
            this.timer = null;
        }
    }

    @Nullable
    public final String getFriendableUserId() {
        for (CopresentUser copresentUser : CollectionsKt.take(this.usersInViewerDestination, 5)) {
            if (copresentUser.getCanSendFriendRequest()) {
                return copresentUser.getUserId();
            }
        }
        return null;
    }

    private final void initAnchoredHomeGroupListener() {
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        if (presenceSessionHelper != null) {
            presenceSessionHelper.addOnSessionChangeListener(presenceSessionHelper.getAnchoredHomeAlias(), new PresenceSessionHelper.SessionChangeCallback() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager.initAnchoredHomeGroupListener.1
                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupCreated(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    RosterManager rosterManager = RosterManager.this;
                    rosterManager.fetchInitialGroupList(userArr, rosterManager.getAnchoredHomeUsers());
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupDestroyed(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    RosterManager.this.getAnchoredHomeUsers().clear();
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserJoined(@Nullable String str, @Nullable String str2, @Nullable User user) {
                    String strValueOf = String.valueOf(user != null ? Long.valueOf(user.id) : null);
                    RosterManager rosterManager = RosterManager.this;
                    rosterManager.fetchAndAddUserToGroupList(strValueOf, rosterManager.getAnchoredHomeUsers());
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserLeft(@Nullable final User user) {
                    UiThreadExecutor uiThreadExecutor = RosterManager.this.getPanelApp().getUiThreadExecutor();
                    final RosterManager rosterManager = RosterManager.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager$initAnchoredHomeGroupListener$1$onUserLeft$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            List<CopresentUser> anchoredHomeUsers = rosterManager.getAnchoredHomeUsers();
                            final User user2 = user;
                            CollectionsKt.removeAll(anchoredHomeUsers, new Function1<CopresentUser, Boolean>() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager$initAnchoredHomeGroupListener$1$onUserLeft$1.1
                                {
                                    super(1);
                                }

                                @Override // kotlin.jvm.functions.Function1
                                @NotNull
                                public final Boolean invoke(@NotNull CopresentUser it) {
                                    Intrinsics.checkNotNullParameter(it, "it");
                                    User user3 = user2;
                                    return Boolean.valueOf(Intrinsics.areEqual(String.valueOf(user3 != null ? Long.valueOf(user3.id) : null), it.getUserId()));
                                }
                            });
                            rosterManager.updateUsersChangeObservers();
                        }
                    });
                }
            });
        }
    }

    private final void fetchRecentlyPlayedWithUsers() {
        if (DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.DESTINATION_UI_IN_APP_RECENTLY_PLAYED_WITH)) {
            DestinationUIGraphQL destinationUIGraphQL = DestinationUIGraphQL.INSTANCE;
            App app = this.recentlyPlayedApp;
            destinationUIGraphQL.fetchRecentlyPlayedWithUsers(app != null ? app.id : null, getGraphqlExecutor(), new DestinationUIGraphQL.FetchUsersCallback() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager.fetchRecentlyPlayedWithUsers.1
                @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                public void onSuccess(@NotNull final List<CopresentUser> users) {
                    Intrinsics.checkNotNullParameter(users, "users");
                    UiThreadExecutor uiThreadExecutor = RosterManager.this.getPanelApp().getUiThreadExecutor();
                    final RosterManager rosterManager = RosterManager.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager$fetchRecentlyPlayedWithUsers$1$onSuccess$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            rosterManager.recentlyPlayedWithUsers = users;
                            rosterManager.updateUsersChangeObservers();
                        }
                    });
                }

                @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                public void onFailure(@NotNull String error) {
                    Intrinsics.checkNotNullParameter(error, "error");
                    Log.e(RosterManager.TAG, error);
                }
            });
        }
    }

    private final void fetchRosterInfo() {
        if (getPanelApp().isInOverlayMode()) {
            DestinationUIGraphQL.INSTANCE.fetchRosterInfo(getGraphqlExecutor(), new DestinationUIGraphQL.FetchUsersCallback() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager.fetchRosterInfo.1
                @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                public void onSuccess(@NotNull final List<CopresentUser> users) {
                    Intrinsics.checkNotNullParameter(users, "users");
                    UiThreadExecutor uiThreadExecutor = RosterManager.this.getPanelApp().getUiThreadExecutor();
                    final RosterManager rosterManager = RosterManager.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.RosterManager$fetchRosterInfo$1$onSuccess$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            rosterManager.usersInViewerDestination = users;
                            rosterManager.updateUsersChangeObservers();
                        }
                    });
                }

                @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                public void onFailure(@NotNull String error) {
                    Intrinsics.checkNotNullParameter(error, "error");
                    Log.e(RosterManager.TAG, error);
                }
            });
        }
    }

    /* compiled from: RosterManager.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final void logInviteButtonTooltipShown(@NotNull DestinationUiPanelApp panelApp) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            UnifiedTelemetryLogger.getInstance(panelApp.getContext()).reportEvent(new AnalyticsEvent(RosterManager.LOG_AUI_INVITE_BUTTON_TOOLTIP_SEEN), false);
        }

        public final void logFriendingTooltipShown(@NotNull DestinationUiPanelApp panelApp) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            UnifiedTelemetryLogger.getInstance(panelApp.getContext()).reportEvent(new AnalyticsEvent(RosterManager.LOG_AUI_FRIENDING_ROSTER_TOOLTIP_SEEN), false);
        }
    }
}
