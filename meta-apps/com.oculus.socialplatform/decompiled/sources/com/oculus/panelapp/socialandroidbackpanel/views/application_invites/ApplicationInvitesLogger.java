package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCode;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.C0OR;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class ApplicationInvitesLogger {
    public static final String TAG = LoggingUtil.tag(ApplicationInvitesLogger.class);
    public Context mContext;
    public MessengerVrLogger mLogger;
    public final C0OR mMonotonicClock = AwakeTimeSinceBootClock.INSTANCE;
    public SocialAndroidBackPanelApp mPanelApp;
    public ApplicationInvitesViewModel mViewModel;

    public interface LoggerCallback {
        void logFailure(String str, @Nullable ErrorCode errorCode);

        void logSuccess();
    }

    public interface MutationLoggerCallback {
        void logFailure(String str, @Nullable ErrorCode errorCode);

        void logSuccess(String str);
    }

    private Map<String, String> buildLogParams() {
        return getBaseLogParams(null).build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public MessengerVrLogger getLogger() {
        MessengerVrLogger messengerVrLogger = this.mLogger;
        if (messengerVrLogger != null) {
            return messengerVrLogger;
        }
        UnifiedMessengerVrLogger unifiedMessengerVrLogger = new UnifiedMessengerVrLogger(this.mContext, TabletType.OVERLAY_PANEL);
        this.mLogger = unifiedMessengerVrLogger;
        unifiedMessengerVrLogger.setActionLogToTravel();
        return unifiedMessengerVrLogger;
    }

    public LoggerCallback getGroupLaunchAppDestinations(final ClickEventButtonId clickEventButtonId) {
        final long now = this.mMonotonicClock.now();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.3
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_FETCH_GROUP_LAUNCH_DESTINATIONS, clickEventButtonId, SurfaceType.APPLICATION_INVITES_SELECT, str, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(now), null, str, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_FETCH_GROUP_LAUNCH_DESTINATIONS, clickEventButtonId, SurfaceType.APPLICATION_INVITES_SELECT, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(now)));
            }
        };
    }

    public ApplicationInvitesLogger(SocialAndroidBackPanelApp socialAndroidBackPanelApp, Context context, ApplicationInvitesViewModel applicationInvitesViewModel) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mContext = context;
        this.mViewModel = applicationInvitesViewModel;
        this.mLogger = socialAndroidBackPanelApp.getLogger();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Map<String, String> buildFailureLogParams(@Nullable Long l, @Nullable String str, @Nullable String str2, @Nullable ErrorCode errorCode) {
        ImmutableMap.Builder<String, String> actionLogParams = getActionLogParams(l, str, str2);
        if (str2 != null) {
            Matcher matcher = Pattern.compile("\"www_request_id\":\"([^\"]*)\"").matcher(str2);
            if (matcher.find()) {
                actionLogParams.put(LoggingConstants.WWW_REQUEST_ID, matcher.group(1));
            }
        }
        if (errorCode != null) {
            actionLogParams.put("error_code", errorCode.getErrorCode());
        }
        return actionLogParams.build();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Map<String, String> buildSuccessLogParams(@Nullable Long l, @Nullable String str, @Nullable String str2) {
        return getActionLogParams(l, str, str2).build();
    }

    private ImmutableMap.Builder<String, String> getActionLogParams(@Nullable Long l, @Nullable String str, @Nullable String str2) {
        ImmutableMap.Builder<String, String> baseLogParams = getBaseLogParams(str);
        if (l != null) {
            try {
                baseLogParams.put(LoggingConstants.TIME_TO_COMPLETE_MS, C1Gd.A0k(System.currentTimeMillis(), l.longValue()));
            } catch (Exception e) {
                Log.e(TAG, "Exception occured while building log parameters", e);
            }
        }
        if (str2 != null) {
            baseLogParams.put(LoggingConstants.MUTATION_RESPONSE, str2);
            return baseLogParams;
        }
        return baseLogParams;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x004c A[Catch: Exception -> 0x0067, TryCatch #0 {Exception -> 0x0067, blocks: (B:3:0x0004, B:5:0x0013, B:8:0x0035, B:10:0x003d, B:11:0x0046, B:13:0x004c, B:14:0x0056, B:16:0x005c, B:21:0x0043), top: B:2:0x0004 }] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x005c A[Catch: Exception -> 0x0067, TryCatch #0 {Exception -> 0x0067, blocks: (B:3:0x0004, B:5:0x0013, B:8:0x0035, B:10:0x003d, B:11:0x0046, B:13:0x004c, B:14:0x0056, B:16:0x005c, B:21:0x0043), top: B:2:0x0004 }] */
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.google.common.collect.ImmutableMap.Builder<java.lang.String, java.lang.String> getBaseLogParams(@androidx.annotation.Nullable java.lang.String r5) {
        /*
            r4 = this;
            com.google.common.collect.ImmutableMap$Builder r3 = kotlin.C1Gd.A0O()
            java.lang.String r1 = "instance_id"
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel r0 = r4.mViewModel     // Catch: java.lang.Exception -> L67
            java.lang.String r0 = r0.mInstanceId     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
            com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp r0 = r4.mPanelApp     // Catch: java.lang.Exception -> L67
            com.oculus.panelapp.socialandroidbackpanel.graphql.Presence r2 = r0.mViewerPresence     // Catch: java.lang.Exception -> L67
            if (r2 == 0) goto L30
            java.lang.String r1 = "destination"
            java.lang.String r0 = r2.destinationAPIName     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
            java.lang.String r1 = "lobby_id"
            java.lang.String r0 = r2.lobbyID     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
            java.lang.String r1 = "match_id"
            java.lang.String r0 = r2.matchID     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
            java.lang.String r1 = "target_appid"
            java.lang.String r0 = r2.applicationID     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
        L30:
            java.lang.String r1 = "target_userid"
            if (r5 != 0) goto L43
            com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp r0 = r4.mPanelApp     // Catch: java.lang.Exception -> L67
            java.lang.String r0 = r0.getOCViewerID()     // Catch: java.lang.Exception -> L67
            if (r0 == 0) goto L46
            com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp r0 = r4.mPanelApp     // Catch: java.lang.Exception -> L67
            java.lang.String r5 = r0.getOCViewerID()     // Catch: java.lang.Exception -> L67
        L43:
            r3.put(r1, r5)     // Catch: java.lang.Exception -> L67
        L46:
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel r0 = r4.mViewModel     // Catch: java.lang.Exception -> L67
            com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInviteSource r0 = r0.mSource     // Catch: java.lang.Exception -> L67
            if (r0 == 0) goto L56
            java.lang.String r1 = "source"
            java.lang.String r0 = r0.toString()     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
        L56:
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel r0 = r4.mViewModel     // Catch: java.lang.Exception -> L67
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel$State r0 = r0.mState     // Catch: java.lang.Exception -> L67
            if (r0 == 0) goto L6f
            java.lang.String r1 = "state"
            java.lang.String r0 = r0.toString()     // Catch: java.lang.Exception -> L67
            r3.put(r1, r0)     // Catch: java.lang.Exception -> L67
            return r3
        L67:
            r2 = move-exception
            java.lang.String r1 = com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.TAG
            java.lang.String r0 = "Exception occured while building log parameters"
            android.util.Log.e(r1, r0, r2)
        L6f:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.getBaseLogParams(java.lang.String):com.google.common.collect.ImmutableMap$Builder");
    }

    public LoggerCallback getCancelFollowRequestActionCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.11
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_CANCEL_FOLLOW_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_CANCEL_FOLLOW_REQUEST, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_CANCEL_FOLLOW_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_CANCEL_FOLLOW_REQUEST, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, null));
            }
        };
    }

    public LoggerCallback getCancelFriendRequestActionCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.9
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_CANCEL_FRIEND_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_CANCEL_FRIEND_REQUEST, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_CANCEL_FRIEND_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_CANCEL_FRIEND_REQUEST, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, null));
            }
        };
    }

    public MutationLoggerCallback getCancelInvitesMutationCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new MutationLoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.6
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.MutationLoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_CANCEL_INVITE, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_CANCEL_INVITE, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.MutationLoggerCallback
            public void logSuccess(String str2) {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_CANCEL_INVITE, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_CANCEL_INVITE, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, str2));
            }
        };
    }

    public LoggerCallback getInvitableUsersInfoCallback(final ClickEventButtonId clickEventButtonId) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.2
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_FETCH_SUGGESTED, clickEventButtonId, SurfaceType.APPLICATION_INVITES, str, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), null, str, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_FETCH_SUGGESTED, clickEventButtonId, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis)));
            }
        };
    }

    public MutationLoggerCallback getInviteMutationCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new MutationLoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.5
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.MutationLoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_SEND_INVITE, ClickEventButtonId.APP_INVITES_INVITE_BUTTON, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.MutationLoggerCallback
            public void logSuccess(String str2) {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_SEND_INVITE, ClickEventButtonId.APP_INVITES_INVITE_BUTTON, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, str2));
            }
        };
    }

    public LoggerCallback getJoinIntentCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.4
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.SEND_JOIN_INTENT, ClickEventButtonId.NO_BUTTON, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.SEND_JOIN_INTENT, ClickEventButtonId.NO_BUTTON, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, null));
            }
        };
    }

    public MutationLoggerCallback getResendInviteMutationCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new MutationLoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.7
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.MutationLoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_RESEND_INVITE, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_RESEND_INVITE, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.MutationLoggerCallback
            public void logSuccess(String str2) {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_RESEND_INVITE, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_RESEND_INVITE, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, str2));
            }
        };
    }

    public LoggerCallback getRosterAndInvitesInfoCallback(final ClickEventButtonId clickEventButtonId) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.1
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_FETCH_LOBBY, clickEventButtonId, SurfaceType.APPLICATION_INVITES, str, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), null, str, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_FETCH_LOBBY, clickEventButtonId, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis)));
            }
        };
    }

    public LoggerCallback getSendFollowRequestActionCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.10
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_SEND_FOLLOW_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_SEND_FOLLOW_REQUEST, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_SEND_FOLLOW_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_SEND_FOLLOW_REQUEST, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, null));
            }
        };
    }

    public LoggerCallback getSendFriendRequestActionCallback(final String str) {
        final long currentTimeMillis = System.currentTimeMillis();
        return new LoggerCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.8
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logFailure(String str2, ErrorCode errorCode) {
                ApplicationInvitesLogger.this.getLogger().logActionFailure(ActionId.APP_INVITES_SEND_FRIEND_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_SEND_FRIEND_REQUEST, SurfaceType.APPLICATION_INVITES, str2, ApplicationInvitesLogger.this.buildFailureLogParams(Long.valueOf(currentTimeMillis), str, str2, errorCode));
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger.LoggerCallback
            public void logSuccess() {
                ApplicationInvitesLogger.this.getLogger().logActionSuccess(ActionId.APP_INVITES_SEND_FRIEND_REQUEST, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_SEND_FRIEND_REQUEST, SurfaceType.APPLICATION_INVITES, ApplicationInvitesLogger.this.buildSuccessLogParams(Long.valueOf(currentTimeMillis), str, null));
            }
        };
    }

    public void logFilterComponentFocused() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_FILTER_COMPONENT_FOCUS, ClickEventButtonId.APP_INVITES_FILTER_COMPONENT, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logFooterBackButtonClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_NAVIGATE_TO_LOBBY, ClickEventButtonId.APP_INVITES_BACK_FOOTER_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logFooterCloseButtonClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_CLOSE_DIALOG, ClickEventButtonId.APP_INVITES_CLOSE_FOOTER_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logFooterInviteButtonClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_NAVIGATE_TO_SUGGESTED, ClickEventButtonId.APP_INVITES_INVITE_FOOTER_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logGenerateInviteLinkClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_GENERATE_INVITE_LINK, ClickEventButtonId.APP_INVITES_INVITE_LINK_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logHeaderBackButtonClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_NAVIGATE_TO_LOBBY, ClickEventButtonId.APP_INVITES_BACK_HEADER_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logInitialRenderTime(Long l, @Nullable ActionId actionId) {
        getLogger().logActionSuccess(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.APPLICATION_INVITES, buildSuccessLogParams(l, null, null));
    }

    public void logInviteAllAndGoButtonClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_SEND_ALL_INVITES_AND_GO, ClickEventButtonId.APP_INVITES_INVITE_ALL_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logInviteAllButtonClick() {
        getLogger().logActionSuccess(ActionId.APP_INVITES_SEND_ALL_INVITES, ClickEventButtonId.APP_INVITES_INVITE_ALL_BUTTON, SurfaceType.APPLICATION_INVITES, buildLogParams());
    }

    public void logMultiplayerImpression(String str, SurfaceType surfaceType, @Nullable String str2) {
        getLogger().logMultiplayerImpression(str, surfaceType, buildSuccessLogParams(null, str2, null));
    }

    public void logReportUserAction(String str) {
        getLogger().logActionSuccess(ActionId.APP_INVITES_REPORT_USER, ClickEventButtonId.APP_INVITES_OVERFLOW_MENU_REPORT, SurfaceType.APPLICATION_INVITES, buildSuccessLogParams(null, str, null));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Map<String, String> buildSuccessLogParams(@Nullable Long l) {
        return getActionLogParams(l, null, null).build();
    }

    public void logMultiplayerImpression(String str, SurfaceType surfaceType) {
        getLogger().logMultiplayerImpression(str, surfaceType);
    }
}
