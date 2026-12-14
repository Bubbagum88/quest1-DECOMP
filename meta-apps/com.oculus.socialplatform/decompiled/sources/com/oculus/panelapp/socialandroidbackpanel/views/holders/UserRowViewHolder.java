package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.text.SpannableString;
import android.text.style.ForegroundColorSpan;
import android.util.Log;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.socialandroidbackpanel.BackPanelPopupMenu;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelToaster;
import com.oculus.panelapp.socialandroidbackpanel.actions.InviteAction;
import com.oculus.panelapp.socialandroidbackpanel.actions.SendFollowRequest;
import com.oculus.panelapp.socialandroidbackpanel.actions.SendFriendRequestAction;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Presence;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import com.oculus.panelapp.socialandroidbackpanel.notifications.receivers.RequestToJoinNotificationMutationWorker;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.InvitableUserAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserAdapterItemType;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserRowViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;
import org.apache.commons.cli.HelpFormatter;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class UserRowViewHolder extends C4Y1 {
    public static final String EVENT_NAME = "vr_multiplayer_impression";
    public static final String INVITE_PANEL_RECENTLY_MET_TOOLTIP_SEEN = "vr_multiplayer_invite_panel_recently_met_tooltip_seen";
    public static final String TAG = LoggingUtil.tag(UserRowViewHolder.class);
    public OCTooltip mAddFriendTooltip;
    public ApplicationInvitesViewModel mApplicationInvitesViewModel;
    public ApplicationInviteListItemBinding mBinding;
    public Context mContext;

    @Nullable
    public OCTooltip mEducationalTooltip;

    @Nullable
    public Runnable mEducationalTooltipCallback;
    public boolean mIsRadioButtonSelected;

    @Nullable
    public BaseUserAdapterItem mItem;
    public ApplicationInvitesLogger mLogger;
    public SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public BackPanelPopupMenu mPopUpmenu;
    public FrescoProfilePictureHelper mProfilePictureHelper;
    public Runnable mRefreshCallback;
    public OCTooltip mTooltip;
    public final Handler mUiThreadHandler;
    public UserRowViewModel mUserRowViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$2, reason: invalid class name */
    public class AnonymousClass2 implements JoinIntentQueryHelper.JoinIntentQueryCallback {
        public final /* synthetic */ Runnable val$launchApp;

        public AnonymousClass2(Runnable runnable) {
            this.val$launchApp = runnable;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper.JoinIntentQueryCallback
        public void onFailure(String str) {
            this.val$launchApp.run();
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper.JoinIntentQueryCallback
        public void onSuccess() {
            this.val$launchApp.run();
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$3, reason: invalid class name */
    public class AnonymousClass3 implements ApplicationInvitesQueryHelper.MutationResponseCallback {
        public final /* synthetic */ User val$user;

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
        public void onSuccess(String str) {
        }

        public AnonymousClass3(User user) {
            this.val$user = user;
        }

        /* renamed from: lambda$onFailure$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder$3, reason: not valid java name */
        public /* synthetic */ void m869xbd94dffa(User user) {
            UserRowViewHolder userRowViewHolder = UserRowViewHolder.this;
            if (AnonymousClass001.A1W(userRowViewHolder.mPanelApp.mCurrentView)) {
                userRowViewHolder.mBinding.button.setHovered(false);
                UserRowViewHolder userRowViewHolder2 = UserRowViewHolder.this;
                userRowViewHolder2.mUserRowViewModel.setButtonText(userRowViewHolder2.mContext.getResources().getString(R.string.social_user_row_invite_button));
                UserRowViewHolder.this.mUserRowViewModel.setButtonIsEnabled(true);
                UserRowViewHolder.this.mUserRowViewModel.setButtonIsResolved(false);
                UserRowViewHolder.this.mApplicationInvitesViewModel.removeInvitedUser(user);
                UserRowViewHolder.this.showInviteFailureToast(user);
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            Handler handler = UserRowViewHolder.this.mUiThreadHandler;
            final User user = this.val$user;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$3$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    UserRowViewHolder.AnonymousClass3.this.m869xbd94dffa(user);
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$4, reason: invalid class name */
    public class AnonymousClass4 implements ApplicationInvitesQueryHelper.MutationResponseCallback {
        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
        }

        public AnonymousClass4() {
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder$4, reason: not valid java name */
        public /* synthetic */ void m870x2a993862() {
            UserRowViewHolder userRowViewHolder = UserRowViewHolder.this;
            if (AnonymousClass001.A1W(userRowViewHolder.mPanelApp.mCurrentView)) {
                userRowViewHolder.mRefreshCallback.run();
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
        public void onSuccess(String str) {
            UserRowViewHolder.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$4$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    UserRowViewHolder.AnonymousClass4.this.m870x2a993862();
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$5, reason: invalid class name */
    public class AnonymousClass5 implements ApplicationInvitesQueryHelper.MutationResponseCallback {
        public final /* synthetic */ User val$user;

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
        public void onSuccess(String str) {
        }

        public AnonymousClass5(User user) {
            this.val$user = user;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            UserRowViewHolder.this.showInviteFailureToast(this.val$user);
        }
    }

    @FunctionalInterface
    public interface Callback {
        void execute(String str);
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$6, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass6 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$application_invites$InvitableUserAdapterItem$Relationship;

        static {
            int[] iArr = new int[InvitableUserAdapterItem.Relationship.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$application_invites$InvitableUserAdapterItem$Relationship = iArr;
            try {
                iArr[InvitableUserAdapterItem.Relationship.FRIEND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InvitableUserAdapterItem.Relationship.FOLLOWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[InvitableUserAdapterItem.Relationship.RECENTLY_MET.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[InvitableUserAdapterItem.Relationship.SUGGESTED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public UserRowViewHolder(ApplicationInviteListItemBinding applicationInviteListItemBinding, Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, Runnable runnable, FrescoProfilePictureHelper frescoProfilePictureHelper, ApplicationInvitesViewModel applicationInvitesViewModel) {
        super(applicationInviteListItemBinding.userListItem);
        this.mBinding = applicationInviteListItemBinding;
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mRefreshCallback = runnable;
        this.mProfilePictureHelper = frescoProfilePictureHelper;
        UserRowViewModel userRowViewModel = new UserRowViewModel(context);
        this.mUserRowViewModel = userRowViewModel;
        this.mLogger = applicationInvitesLogger;
        this.mApplicationInvitesViewModel = applicationInvitesViewModel;
        this.mItem = null;
        applicationInviteListItemBinding.setViewModel(userRowViewModel);
        this.mUiThreadHandler = C1Gd.A0I(context);
    }

    private ApplicationInvitesQueryHelper.MutationResponseCallback cancelInvitesMutationCallback() {
        return new AnonymousClass4();
    }

    private SpannableString formatStringAsSpannable(String str, int i) {
        SpannableString spannableString = new SpannableString(str);
        spannableString.setSpan(new ForegroundColorSpan(i), 0, str.length(), 33);
        return spannableString;
    }

    private boolean getIsSimileEnabled() {
        return SimileAccountUtil.isSimileAccount(this.mContext) && this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED);
    }

    private String getSubtitleMetaContent() {
        Resources resources;
        int i;
        if (this.mItem.getItemViewType().equals(UserAdapterItemType.INVITABLE_USER)) {
            switch (((InvitableUserAdapterItem) this.mItem).mRelationship) {
                case FRIEND:
                    resources = this.mContext.getResources();
                    i = R.string.social_user_row_invitable_friend_subtitle;
                    break;
                case RECENTLY_MET:
                    resources = this.mContext.getResources();
                    i = R.string.social_user_row_invitable_recently_met_subtitle;
                    break;
                case FOLLOWER:
                    resources = this.mContext.getResources();
                    i = R.string.social_user_row_invitable_follower_subtitle;
                    break;
            }
            return resources.getString(i);
        }
        return "";
    }

    private void initializeAddFriendButton() {
        UserRowViewModel userRowViewModel;
        boolean z;
        final User user = this.mItem.getUser();
        final String str = user.id;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        long j = DeviceConfigHelper.getLong(socialAndroidBackPanelApp.getContext(), DeviceConfigSocialPlatformMC.ROSTER_INVITE_DIALOG_ADD_FRIEND_BUTTON_STATE);
        final boolean isSimileEnabled = getIsSimileEnabled();
        if (j == 0 || !user.canSendRequest(isSimileEnabled)) {
            userRowViewModel = this.mUserRowViewModel;
            z = false;
        } else {
            initializeAddFriendTooltip();
            ApplicationInviteListItemBinding applicationInviteListItemBinding = this.mBinding;
            applicationInviteListItemBinding.addFriendButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda4
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserRowViewHolder.this.m861x8c6fec53(isSimileEnabled, user, str, view);
                }
            };
            if (j != 1) {
                applicationInviteListItemBinding.userListItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda5
                    @Override // android.view.View.OnHoverListener
                    public final boolean onHover(View view, MotionEvent motionEvent) {
                        return UserRowViewHolder.this.m862xce8719b2(view, motionEvent);
                    }
                });
                return;
            } else {
                userRowViewModel = this.mUserRowViewModel;
                z = true;
            }
        }
        userRowViewModel.setAddFriendButtonIsVisible(z);
    }

    private void initializeAddFriendTooltip() {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mAddFriendTooltip = oCTooltip;
        oCTooltip.setDismissButtonVisibility(false);
        OCTooltip oCTooltip2 = this.mAddFriendTooltip;
        oCTooltip2.mShouldDismissOnClickOutside = false;
        Resources resources = this.mContext.getResources();
        boolean isSimileEnabled = getIsSimileEnabled();
        int i = R.string.send_friend_request_tooltip;
        if (isSimileEnabled) {
            i = R.string.send_follow_request_tooltip;
        }
        oCTooltip2.configureTooltip(resources.getString(i), OCTooltip.OCTooltipPosition.TOP, this.mBinding.addFriendButton, this.mPanelApp, null);
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        final long j = DeviceConfigHelper.getLong(socialAndroidBackPanelApp.getContext(), DeviceConfigSocialPlatformMC.ROSTER_INVITE_DIALOG_ADD_FRIEND_BUTTON_STATE);
        this.mBinding.addFriendButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda7
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserRowViewHolder.this.m863xcc1f4a08(j, view, motionEvent);
            }
        };
    }

    private void initializeButton() {
        final String str;
        boolean z = false;
        this.mUserRowViewModel.setButtonIsVisible(false);
        UserAdapterItemType itemViewType = this.mItem.getItemViewType();
        if (!itemViewType.equals(UserAdapterItemType.INVITABLE_USER)) {
            if (itemViewType.equals(UserAdapterItemType.JOINED_USER)) {
                try {
                    final User user = this.mItem.getUser();
                    if (user.id.equals(this.mPanelApp.getOCViewerID())) {
                        return;
                    }
                    Presence presence = user.mostRecentPresence;
                    Presence presence2 = this.mPanelApp.mViewerPresence;
                    String str2 = presence.destinationAPIName;
                    String str3 = presence2.destinationAPIName;
                    if (!user.joinable.booleanValue() || str2.equals(str3) || this.mContext.getPackageManager() == null || (str = presence2.packageName) == null) {
                        return;
                    }
                    JSONObject A11 = C1Gd.A11();
                    A11.put("type", "DEEPLINK");
                    A11.put(DeeplinkTargetLaunchUtils.INTENT_KEY_LAUNCH_SOURCE, "OCULUS_TRAVEL_ROSTER_DIALOG");
                    A11.put("deeplink_message", presence.deeplinkMessage);
                    A11.put("destination_api_name", str2);
                    A11.put("lobby_session_id", presence.lobbyID);
                    A11.put("match_session_id", presence.matchID);
                    final JSONObject A112 = C1Gd.A11();
                    A112.put("ovr_social_launch", A11.toString());
                    final Runnable runnable = new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder.1
                        @Override // java.lang.Runnable
                        public void run() {
                            UserRowViewHolder.this.mPanelApp.launchApp(str, A112.toString());
                        }
                    };
                    this.mUserRowViewModel.setButtonIsVisible(true);
                    this.mUserRowViewModel.setButtonIsEnabled(true);
                    this.mUserRowViewModel.setButtonText(this.mContext.getResources().getString(R.string.social_user_row_join_button));
                    OCButton oCButton = this.mBinding.button;
                    oCButton.mEventHandler = this.mPanelApp;
                    oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda2
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view) {
                            UserRowViewHolder.this.m866x41c359f4(user, runnable, view);
                        }
                    };
                    return;
                } catch (Exception e) {
                    Log.e(TAG, "Error creating join intent", e);
                    this.mUserRowViewModel.setButtonIsVisible(false);
                    return;
                }
            }
            return;
        }
        boolean isDeviceConfigEnabled = this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK);
        UserRowViewModel userRowViewModel = this.mUserRowViewModel;
        if (isDeviceConfigEnabled) {
            userRowViewModel.setRightGlyphIsVisible(true);
            UserRowViewModel userRowViewModel2 = this.mUserRowViewModel;
            userRowViewModel2.mItemButtonIsVisible = true;
            userRowViewModel2.setButtonIsVisible(false);
            boolean isSelected = isSelected(this.mItem.getUser());
            UserRowViewModel userRowViewModel3 = this.mUserRowViewModel;
            Context context = this.mContext;
            int i = R.drawable.oc_icon_check_box_circle_filled_24;
            if (isSelected) {
                i = R.drawable.oc_icon_check_circle_filled_24;
            }
            userRowViewModel3.setRightGlyph(context.getDrawable(i));
            this.mBinding.itemButton.setEnabled(true);
            this.mBinding.itemButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserRowViewHolder.this.m864xbd94ff36(view);
                }
            };
            return;
        }
        userRowViewModel.setRightGlyphIsVisible(false);
        UserRowViewModel userRowViewModel4 = this.mUserRowViewModel;
        userRowViewModel4.mItemButtonIsVisible = false;
        userRowViewModel4.setButtonIsVisible(true);
        boolean contains = this.mApplicationInvitesViewModel.mInvitedUsers.contains(this.mItem.getUser());
        UserRowViewModel userRowViewModel5 = this.mUserRowViewModel;
        if (this.mApplicationInvitesViewModel.mJoinable && !contains) {
            z = true;
        }
        userRowViewModel5.setButtonIsEnabled(z);
        UserRowViewModel userRowViewModel6 = this.mUserRowViewModel;
        Resources resources = this.mContext.getResources();
        int i2 = R.string.social_user_row_invite_button;
        if (contains) {
            i2 = R.string.social_user_row_invited_button;
        }
        userRowViewModel6.setButtonText(resources.getString(i2));
        OCButton oCButton2 = this.mBinding.button;
        oCButton2.mEventHandler = this.mPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserRowViewHolder.this.m865xffac2c95(view);
            }
        };
    }

    private void initializeName() {
        String str = this.mItem.getUser().alias;
        if (this.mItem.getUser().id.equals(this.mPanelApp.getOCViewerID())) {
            str = C03K.A0C(str, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, this.mContext.getResources().getString(R.string.social_user_row_you_identifier));
        }
        this.mUserRowViewModel.setNameText(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0049, code lost:
    
        if (r2 != false) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void initializeSubtitle() {
        /*
            r5 = this;
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem r0 = r5.mItem
            com.oculus.panelapp.socialandroidbackpanel.graphql.User r0 = r0.getUser()
            java.lang.String r1 = r0.getActivePresenceString()
            boolean r0 = r1.isEmpty()
            r4 = r0 ^ 1
            android.text.SpannableStringBuilder r3 = new android.text.SpannableStringBuilder
            r3.<init>()
            if (r4 == 0) goto L22
            int r0 = r5.getPositiveTextColor()
            android.text.SpannableString r0 = r5.formatStringAsSpannable(r1, r0)
            r3.append(r0)
        L22:
            java.lang.String r1 = r5.getSubtitleMetaContent()
            boolean r0 = r1.isEmpty()
            r2 = r0 ^ 1
            if (r2 == 0) goto L41
            if (r4 == 0) goto L36
            java.lang.String r0 = " • "
            java.lang.String r1 = kotlin.C03K.A05(r0, r1)
        L36:
            int r0 = r5.getSecondaryTextColor()
            android.text.SpannableString r0 = r5.formatStringAsSpannable(r1, r0)
            r3.append(r0)
        L41:
            com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBinding r0 = r5.mBinding
            com.oculus.ocui.OCTextView r1 = r0.subtitle
            if (r4 != 0) goto L4b
            r0 = 8
            if (r2 == 0) goto L4c
        L4b:
            r0 = 0
        L4c:
            r1.setVisibility(r0)
            com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBinding r0 = r5.mBinding
            com.oculus.ocui.OCTextView r0 = r0.subtitle
            r0.setText(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder.initializeSubtitle():void");
    }

    private void initializeTooltip() {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mTooltip = oCTooltip;
        oCTooltip.setDismissButtonVisibility(false);
        OCTooltip oCTooltip2 = this.mTooltip;
        oCTooltip2.mShouldDismissOnClickOutside = false;
        oCTooltip2.configureTooltip(this.mContext.getResources().getString(R.string.viewer_not_joinable_tooltip_message), OCTooltip.OCTooltipPosition.TOP, this.mBinding.buttonOverlay, this.mPanelApp, null);
        this.mBinding.buttonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda6
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserRowViewHolder.this.m868x16c3e2(view, motionEvent);
            }
        });
    }

    private ApplicationInvitesQueryHelper.MutationResponseCallback inviteMutationCallback(User user) {
        return new AnonymousClass3(user);
    }

    private JoinIntentQueryHelper.JoinIntentQueryCallback joinIntentQueryCallback(User user, Runnable runnable) {
        return new AnonymousClass2(runnable);
    }

    private ApplicationInvitesQueryHelper.MutationResponseCallback resendInvitesMutationCallback(User user) {
        return new AnonymousClass5(user);
    }

    private void sendJoinIntent(User user, Runnable runnable) {
        Presence presence = user.mostRecentPresence;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        JoinIntentQueryHelper.emitJoinIntent(socialAndroidBackPanelApp.getGraphQLService(), new AnonymousClass2(runnable), presence.lobbyID, presence.matchID, presence.destinationAPIName, presence.applicationID, socialAndroidBackPanelApp.getOCViewerID());
    }

    private void toggleSelected() {
        UserRowViewModel userRowViewModel;
        Context context;
        int i;
        BaseUserAdapterItem baseUserAdapterItem = this.mItem;
        if (baseUserAdapterItem != null) {
            User user = baseUserAdapterItem.getUser();
            boolean z = !this.mIsRadioButtonSelected;
            this.mIsRadioButtonSelected = z;
            ApplicationInvitesViewModel applicationInvitesViewModel = this.mApplicationInvitesViewModel;
            if (z) {
                applicationInvitesViewModel.addSelectedUser(user);
                userRowViewModel = this.mUserRowViewModel;
                context = this.mContext;
                i = R.drawable.oc_icon_check_circle_filled_24;
            } else {
                applicationInvitesViewModel.removeSelectedUser(user);
                userRowViewModel = this.mUserRowViewModel;
                context = this.mContext;
                i = R.drawable.oc_icon_check_box_circle_filled_24;
            }
            userRowViewModel.setRightGlyph(context.getDrawable(i));
        }
    }

    public void bindUser(BaseUserAdapterItem baseUserAdapterItem) {
        this.mUserRowViewModel.setItemButtonIsEnabled(!this.mApplicationInvitesViewModel.mSendingAllInvites);
        BaseUserAdapterItem baseUserAdapterItem2 = this.mItem;
        if (baseUserAdapterItem2 != null && baseUserAdapterItem2.getID().equals(baseUserAdapterItem.getID()) && this.mItem.getItemViewType().equals(baseUserAdapterItem.getItemViewType())) {
            if (this.mItem.getItemViewType().equals(UserAdapterItemType.INVITABLE_USER) || !this.mItem.getUser().equals(baseUserAdapterItem.getUser())) {
                this.mItem = baseUserAdapterItem;
                initializeSubtitle();
                initializeAddFriendButton();
                initializeButton();
                initializeMenu();
                return;
            }
            return;
        }
        this.mItem = baseUserAdapterItem;
        initializeProfilePicture();
        initializeName();
        initializeSubtitle();
        initializeTooltip();
        initializeAddFriendButton();
        initializeButton();
        initializeMenu();
        if (this.mItem.getID() == this.mApplicationInvitesViewModel.mUserIdToShowTooltip) {
            initializeEducationalTooltip();
        } else {
            dismissEducationalTooltip();
        }
    }

    public void dismissEducationalTooltip() {
        OCTooltip oCTooltip = this.mEducationalTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            this.mBinding.button.removeCallbacks(this.mEducationalTooltipCallback);
            this.mEducationalTooltip = null;
        }
    }

    @VisibleForTesting
    public void initializeEducationalTooltip() {
        final OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mEducationalTooltip = oCTooltip;
        this.mEducationalTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda8
            @Override // java.lang.Runnable
            public final void run() {
                OCTooltip.this.show(0, 0);
            }
        };
        oCTooltip.setDismissButtonVisibility(true);
        this.mEducationalTooltip.configureTooltip(this.mContext.getResources().getString(R.string.recently_met_invite_tooltip), OCTooltip.OCTooltipPosition.TOP, this.mBinding.button, this.mPanelApp, null);
        this.mEducationalTooltip.setIcon(this.mContext.getDrawable(R.drawable.qp_tooltip_filled_tip_icon));
        this.mEducationalTooltip.setIconVisibility(true);
        this.mBinding.button.post(this.mEducationalTooltipCallback);
        this.mLogger.logMultiplayerImpression(INVITE_PANEL_RECENTLY_MET_TOOLTIP_SEEN, SurfaceType.APPLICATION_INVITES);
    }

    public void initializeProfilePicture() {
        C1Ge.A11(this.mBinding.icon, this.mProfilePictureHelper, this.mItem.getUser().getProfilePhotoURL());
        this.mBinding.icon.setBadge(this.mItem.getUser().isActive() ? OCProfilePhoto.ProfileBadge.ONLINE : OCProfilePhoto.ProfileBadge.OFFLINE);
    }

    public boolean isSelected(User user) {
        return this.mIsRadioButtonSelected && this.mApplicationInvitesViewModel.mSelectedUsers.contains(user);
    }

    /* renamed from: lambda$initializeAddFriendButton$2$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m861x8c6fec53(boolean z, User user, String str, View view) {
        this.mUserRowViewModel.setAddFriendButtonIsVisible(false);
        if (z) {
            new SendFollowRequest(user, this.mUserRowViewModel).execute(this.mPanelApp, this.mContext, this.mLogger);
        } else {
            new SendFriendRequestAction(str).execute(this.mPanelApp, this.mContext, this.mLogger);
            showFriendRequestSentToast(user);
        }
    }

    /* renamed from: lambda$initializeButton$5$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m865xffac2c95(View view) {
        this.mUserRowViewModel.setButtonIsEnabled(false);
        this.mUserRowViewModel.setButtonIsResolved(true);
        this.mBinding.button.setHovered(false);
        this.mUserRowViewModel.setButtonText(this.mContext.getResources().getString(R.string.social_user_row_invited_button));
        User user = this.mItem.getUser();
        this.mApplicationInvitesViewModel.addInvitedUser(user);
        new InviteAction(user.id, new AnonymousClass3(user)).execute(this.mPanelApp, this.mContext, this.mLogger);
    }

    /* renamed from: lambda$initializeMenu$7$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m867xdd16a306(List list, View view) {
        this.mPopUpmenu = new BackPanelPopupMenu(this.mContext, this.mPanelApp, this.mLogger, list, view);
    }

    public void showFriendRequestSentToast(User user) {
        Drawable drawable = this.mContext.getResources().getDrawable(R.drawable.oc_icon_info_filled_24);
        try {
            drawable = this.mContext.getPackageManager().getApplicationIcon(this.mPanelApp.mViewerPresence.packageName);
        } catch (Exception e) {
            Log.e(TAG, "Failed to fetch package icon", e);
        }
        Context context = this.mContext;
        SocialAndroidBackPanelToaster.showToast(context, "oculus_travel_friend_request_sent", C1Gc.A0q(context.getResources(), user.alias, R.string.friend_request_sent_toast), "", drawable, TAG);
    }

    public void showInviteFailureToast(User user) {
        Drawable drawable = this.mContext.getResources().getDrawable(R.drawable.oc_icon_info_filled_24);
        try {
            drawable = this.mContext.getPackageManager().getApplicationIcon(this.mPanelApp.mViewerPresence.packageName);
        } catch (Exception e) {
            Log.e(TAG, "Failed to fetch package icon", e);
        }
        Context context = this.mContext;
        SocialAndroidBackPanelToaster.showToast(context, RequestToJoinNotificationMutationWorker.INVITE_FAILURE_ID, C1Gc.A0q(context.getResources(), user.alias, R.string.invite_failure_toast), "", drawable, TAG);
    }

    private int getPositiveTextColor() {
        TypedValue A0G = C1Ge.A0G();
        this.mContext.getTheme().resolveAttribute(R.attr.ocPositive, A0G, true);
        return A0G.data;
    }

    private int getSecondaryTextColor() {
        TypedValue A0G = C1Ge.A0G();
        this.mContext.getTheme().resolveAttribute(R.attr.ocSecondaryText, A0G, true);
        return A0G.data;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00b1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void initializeMenu() {
        /*
            r9 = this;
            java.util.ArrayList r2 = kotlin.AnonymousClass001.A0m()
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem r0 = r9.mItem
            com.oculus.panelapp.socialandroidbackpanel.graphql.User r6 = r0.getUser()
            java.lang.String r5 = r6.id
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem r0 = r9.mItem
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserAdapterItemType r1 = r0.getItemViewType()
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserAdapterItemType r0 = com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserAdapterItemType.JOINED_USER
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L9c
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserAdapterItemType r0 = com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserAdapterItemType.PENDING_USER
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L6a
            com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$4 r1 = new com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$4
            r1.<init>()
            com.oculus.panelapp.socialandroidbackpanel.actions.CancelInviteAction r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.CancelInviteAction
            r0.<init>(r5, r1)
            r2.add(r0)
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel r0 = r9.mApplicationInvitesViewModel
            boolean r0 = r0.mJoinable
            if (r0 == 0) goto L42
            com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$5 r1 = new com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$5
            r1.<init>(r6)
            com.oculus.panelapp.socialandroidbackpanel.actions.ResendInviteAction r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.ResendInviteAction
            r0.<init>(r5, r1)
            r2.add(r0)
        L42:
            com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp r0 = r9.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r1 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.ROSTER_INVITE_DIALOG_ADD_FRIEND_BUTTON_STATE
            android.content.Context r0 = r0.getContext()
            long r7 = com.oculus.common.deviceconfig.DeviceConfigHelper.getLong(r0, r1)
            boolean r1 = r9.getIsSimileEnabled()
            r3 = 0
            int r0 = (r7 > r3 ? 1 : (r7 == r3 ? 0 : -1))
            if (r0 != 0) goto L88
            boolean r0 = r6.canSendRequest(r1)
            if (r0 == 0) goto L88
            if (r1 == 0) goto L82
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserRowViewModel r1 = r9.mUserRowViewModel
            com.oculus.panelapp.socialandroidbackpanel.actions.SendFollowRequest r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.SendFollowRequest
            r0.<init>(r6, r1)
        L67:
            r2.add(r0)
        L6a:
            int r0 = r2.size()
            com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserRowViewModel r1 = r9.mUserRowViewModel
            if (r0 <= 0) goto Lb1
            r0 = 1
            r1.setMenuIsVisible(r0)
            com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBinding r0 = r9.mBinding
            com.oculus.ocui.OCButton r1 = r0.menu
            com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda3 r0 = new com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder$$ExternalSyntheticLambda3
            r0.<init>()
            r1.mOnClickListener = r0
            return
        L82:
            com.oculus.panelapp.socialandroidbackpanel.actions.SendFriendRequestAction r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.SendFriendRequestAction
            r0.<init>(r5)
            goto L67
        L88:
            boolean r0 = r6.canCancelRequest(r1)
            if (r0 == 0) goto L6a
            if (r1 == 0) goto L96
            com.oculus.panelapp.socialandroidbackpanel.actions.CancelFollowRequest r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.CancelFollowRequest
            r0.<init>(r6)
            goto L67
        L96:
            com.oculus.panelapp.socialandroidbackpanel.actions.CancelFriendRequestAction r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.CancelFriendRequestAction
            r0.<init>(r5)
            goto L67
        L9c:
            com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp r0 = r9.mPanelApp
            java.lang.String r0 = r0.getOCViewerID()
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L42
            com.oculus.panelapp.socialandroidbackpanel.actions.ReportUserAction r0 = new com.oculus.panelapp.socialandroidbackpanel.actions.ReportUserAction
            r0.<init>(r5)
            r2.add(r0)
            goto L42
        Lb1:
            r0 = 0
            r1.setMenuIsVisible(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder.initializeMenu():void");
    }

    /* renamed from: lambda$initializeAddFriendButton$3$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m862xce8719b2(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mUserRowViewModel.setAddFriendButtonIsVisible(true);
            return true;
        }
        if (action == 10 && !this.mAddFriendTooltip.isShowing()) {
            this.mUserRowViewModel.setAddFriendButtonIsVisible(false);
        }
        return true;
    }

    /* renamed from: lambda$initializeAddFriendTooltip$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m863xcc1f4a08(long j, View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mAddFriendTooltip.show(0, 0);
            return true;
        }
        if (action != 10) {
            return true;
        }
        this.mAddFriendTooltip.dismiss();
        if (j != 2) {
            return true;
        }
        this.mUserRowViewModel.setAddFriendButtonIsVisible(false);
        return true;
    }

    /* renamed from: lambda$initializeButton$4$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m864xbd94ff36(View view) {
        toggleSelected();
    }

    /* renamed from: lambda$initializeTooltip$1$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m868x16c3e2(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mTooltip.show(0, 0);
            return true;
        }
        if (action != 10) {
            return true;
        }
        this.mTooltip.dismiss();
        return true;
    }

    /* renamed from: lambda$initializeButton$6$com-oculus-panelapp-socialandroidbackpanel-views-holders-UserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m866x41c359f4(User user, Runnable runnable, View view) {
        sendJoinIntent(user, runnable);
    }
}
