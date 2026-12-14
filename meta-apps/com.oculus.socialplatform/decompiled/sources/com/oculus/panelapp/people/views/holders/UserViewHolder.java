package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBinding;
import com.oculus.panelapp.people.util.QuickFollowBackExperimentUtil;
import com.oculus.panelapp.people.views.PeopleAdapterItemType;
import com.oculus.panelapp.people.views.PeoplePopupMenu;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.UserViewModel;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.oc.OCBlock;
import com.oculus.panelapp.people.views.actions.oc.OCFollowBack;
import com.oculus.panelapp.people.views.actions.oc.OCFollowingToUnfollow;
import com.oculus.panelapp.people.views.actions.oc.OCHidePYMKUser;
import com.oculus.panelapp.people.views.actions.oc.OCUnFriend;
import com.oculus.panelapp.people.views.actions.oc.OCUnblock;
import com.oculus.panelapp.people.views.holders.UserViewHolder;
import com.oculus.socialplatform.R;
import java.util.Iterator;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C4Y1;

/* loaded from: classes2.dex */
public class UserViewHolder extends C4Y1 {
    public List<OCButton> mActiveCtaButtons;
    public final PeopleTabletPeopleListItemBinding mBinding;
    public final Context mContext;
    public boolean mIsExecutingAction;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    public PeoplePopupMenu mPopUpMenu;
    public PeopleUserAdapterItem mUser;

    @Nullable
    public SocialUser.UserRowType mUserType;
    public final UserViewModel mUserViewModel;

    public class MainPeopleUserActionHandler implements PeopleUserActionHandler {
        public PeopleUserAction peopleUserAction;

        public MainPeopleUserActionHandler(PeopleUserAction peopleUserAction) {
            this.peopleUserAction = peopleUserAction;
        }

        /* renamed from: lambda$onError$0$com-oculus-panelapp-people-views-holders-UserViewHolder$MainPeopleUserActionHandler, reason: not valid java name */
        public /* synthetic */ void m745x70698418() {
            UserViewHolder.this.setIsExecutingAction(false);
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-people-views-holders-UserViewHolder$MainPeopleUserActionHandler, reason: not valid java name */
        public /* synthetic */ void m746x24ecf854() {
            UserViewHolder.this.setIsExecutingAction(false);
            UserViewHolder userViewHolder = UserViewHolder.this;
            userViewHolder.bindUser(userViewHolder.mUser);
            QuickFollowBackExperimentUtil quickFollowBackExperimentUtil = QuickFollowBackExperimentUtil.INSTANCE;
            UserViewHolder userViewHolder2 = UserViewHolder.this;
            quickFollowBackExperimentUtil.maybeRefreshPeopleList(userViewHolder2.mContext, userViewHolder2.mUser, this.peopleUserAction, userViewHolder2.mPanelApp);
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onError(String str) {
            UserViewHolder.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$MainPeopleUserActionHandler$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    UserViewHolder.MainPeopleUserActionHandler.this.m745x70698418();
                }
            });
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onSuccess() {
            QuickFollowBackExperimentUtil quickFollowBackExperimentUtil = QuickFollowBackExperimentUtil.INSTANCE;
            UserViewHolder userViewHolder = UserViewHolder.this;
            quickFollowBackExperimentUtil.maybeModifyPeopleAdapterItemCacheAfterCtaAction(userViewHolder.mContext, userViewHolder.mUser, this.peopleUserAction, userViewHolder.mPanelApp);
            UserViewHolder.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$MainPeopleUserActionHandler$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    UserViewHolder.MainPeopleUserActionHandler.this.m746x24ecf854();
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.people.views.holders.UserViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$actions$PeopleUserActionType;

        static {
            int[] iArr = new int[PeopleUserActionType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$actions$PeopleUserActionType = iArr;
            try {
                iArr[PeopleUserActionType.ADD_FRIEND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleUserActionType.FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleUserActionType.CHAT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public UserViewHolder(PeopleTabletPeopleListItemBinding peopleTabletPeopleListItemBinding, Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        super(peopleTabletPeopleListItemBinding.peopleListItem);
        this.mBinding = peopleTabletPeopleListItemBinding;
        UserViewModel userViewModel = new UserViewModel(context);
        this.mUserViewModel = userViewModel;
        peopleTabletPeopleListItemBinding.setViewModel(userViewModel);
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
    }

    private void bindPrimaryCTAButton(@Nullable final PeopleUserAction peopleUserAction, OCButton oCButton, boolean z) {
        if (peopleUserAction == null || (z && !peopleUserAction.getType().hasActionIconWithCircularBackgroundOnHoverID())) {
            oCButton.setVisibility(8);
            return;
        }
        this.mActiveCtaButtons.add(oCButton);
        oCButton.setVisibility(0);
        oCButton.mEventHandler = this.mPanelApp;
        if (z) {
            PeopleUserActionType type = peopleUserAction.getType();
            if (type.hasActionIconWithCircularBackgroundOnHoverID()) {
                oCButton.setBackground(type.getActionIconWithCircularBackgroundOnHover(this.mContext));
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        UserViewHolder.this.m739xcb6e298b(peopleUserAction, view);
                    }
                };
            }
        }
        oCButton.setText(peopleUserAction.getType().getActionStringID().intValue());
        oCButton.setCompoundDrawablesWithIntrinsicBounds(peopleUserAction.getType().getActionIcon(this.mContext.getResources()), (Drawable) null, (Drawable) null, (Drawable) null);
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserViewHolder.this.m739xcb6e298b(peopleUserAction, view);
            }
        };
    }

    private void bindProfilePicture(final SocialUser socialUser) {
        C1Ge.A12(this.mBinding.icon, this.mPanelApp.getProfilePictureHelper(), socialUser.getProfilePhotoURL(), C1Gd.A1X(socialUser, this.mContext));
        this.mBinding.icon.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda4
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserViewHolder.this.m740x691535e(view, motionEvent);
            }
        });
        this.mBinding.icon.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserViewHolder.this.m741x2c255c5f(socialUser, view);
            }
        });
    }

    private void bindSecondaryCTA(List<PeopleUserAction> list) {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
            this.mPopUpMenu = null;
        }
        if (this.mUser.user.mUserType == SocialUser.UserRowType.SUGGESTED_FRIEND) {
            this.mBinding.secondaryCtaButton.setVisibility(0);
            this.mBinding.secondaryCtaButton.mEventHandler = this.mPanelApp;
            final OCHidePYMKUser oCHidePYMKUser = new OCHidePYMKUser(this.mUser);
            PeopleUserActionType peopleUserActionType = PeopleUserActionType.HIDE_PYMK_USER;
            if (peopleUserActionType.hasActionIconWithCircularBackgroundOnHoverID()) {
                this.mBinding.secondaryCtaButton.setBackground(peopleUserActionType.getActionIconWithCircularBackgroundOnHover(this.mContext));
            }
            this.mActiveCtaButtons.add(this.mBinding.secondaryCtaButton);
            this.mBinding.secondaryCtaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserViewHolder.this.m742x86cf7308(oCHidePYMKUser, view);
                }
            };
            return;
        }
        final List<PeopleUserAction> overflowActions = getOverflowActions(list);
        boolean isEmpty = overflowActions.isEmpty();
        PeopleTabletPeopleListItemBinding peopleTabletPeopleListItemBinding = this.mBinding;
        if (isEmpty) {
            peopleTabletPeopleListItemBinding.secondaryCtaButton.setVisibility(8);
            return;
        }
        peopleTabletPeopleListItemBinding.secondaryCtaButton.setVisibility(0);
        OCButton oCButton = this.mBinding.secondaryCtaButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.setBackground(this.mContext.getDrawable(R.drawable.people_tablet_more_actions_button));
        this.mActiveCtaButtons.add(this.mBinding.secondaryCtaButton);
        this.mBinding.secondaryCtaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserViewHolder.this.m744xd1f7850a(overflowActions, view);
            }
        };
    }

    private PeopleUserActionHandler getMainActionHandler(PeopleUserAction peopleUserAction) {
        return new MainPeopleUserActionHandler(peopleUserAction);
    }

    private List<PeopleUserAction> getOverflowActions(List<PeopleUserAction> list) {
        List<PeopleUserAction> possibleActions = this.mPanelApp.getPossibleActions(this.mUser);
        possibleActions.removeAll(list);
        return possibleActions;
    }

    private void logButtonClick(ClickEventButtonId clickEventButtonId) {
        this.mPanelApp.logButtonClick(clickEventButtonId, LoggingConstants.TARGET_USERID, this.mUser.getTitle());
    }

    private void setActiveCtaButtonVisibility(int i) {
        List<OCButton> list = this.mActiveCtaButtons;
        if (list != null) {
            Iterator<OCButton> it = list.iterator();
            while (it.hasNext()) {
                it.next().setVisibility(i);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setIsExecutingAction(boolean z) {
        this.mIsExecutingAction = z;
        OCSpinner oCSpinner = this.mBinding.ctaLoadingSpinner;
        if (z) {
            oCSpinner.setVisibility(0);
            setActiveCtaButtonVisibility(8);
        } else {
            oCSpinner.setVisibility(8);
            setActiveCtaButtonVisibility(0);
        }
    }

    public void bindUser(PeopleUserAdapterItem peopleUserAdapterItem) {
        this.mUser = peopleUserAdapterItem;
        SocialUser socialUser = peopleUserAdapterItem.user;
        setIsExecutingAction(false);
        if (this.mUser.getItemViewType() == PeopleAdapterItemType.USER_ROW) {
            this.mBinding.peopleListItem.getLayoutParams().width = this.mContext.getResources().getDimensionPixelSize(R.dimen.people_tablet_top_bar_width);
            ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) this.mBinding.peopleListItem.getLayoutParams();
            marginLayoutParams.setMarginStart(0);
            this.mBinding.peopleListItem.setLayoutParams(marginLayoutParams);
        }
        bindProfilePicture(socialUser);
        this.mUserViewModel.setUser(socialUser, this.mPanelApp.getPeopleTabletType());
        this.mPanelApp.logOcPymkUserImpression(new OcPymkLoggerData(socialUser.getDisplayProfileID(), Integer.valueOf(getBindingAdapterPosition()), OcPymkLoggerSurface.PEOPLE, "user_view_holder"));
        List<PeopleUserAction> primaryCTAAction = this.mPanelApp.getPrimaryCTAAction(this.mUser);
        bindPrimaryCTA(primaryCTAAction);
        bindSecondaryCTA(primaryCTAAction);
    }

    /* renamed from: lambda$bindPrimaryCTAButton$2$com-oculus-panelapp-people-views-holders-UserViewHolder, reason: not valid java name */
    public /* synthetic */ void m739xcb6e298b(PeopleUserAction peopleUserAction, View view) {
        PeopleTabletPanelApp peopleTabletPanelApp;
        OcPymkLoggerEventName ocPymkLoggerEventName;
        if (this.mIsExecutingAction) {
            return;
        }
        setIsExecutingAction(true);
        peopleUserAction.execute(this.mPanelApp, this.mContext, new MainPeopleUserActionHandler(peopleUserAction));
        switch (peopleUserAction.getType().ordinal()) {
            case 1:
                peopleTabletPanelApp = this.mPanelApp;
                ocPymkLoggerEventName = OcPymkLoggerEventName.ADD_FRIEND;
                break;
            case 5:
                peopleTabletPanelApp = this.mPanelApp;
                ocPymkLoggerEventName = OcPymkLoggerEventName.CHAT;
                break;
            case 26:
                peopleTabletPanelApp = this.mPanelApp;
                ocPymkLoggerEventName = OcPymkLoggerEventName.FOLLOW;
                break;
            default:
                return;
        }
        peopleTabletPanelApp.logOcPymkUserEvent(ocPymkLoggerEventName, this.mUser.getTitle());
    }

    /* renamed from: lambda$bindProfilePicture$1$com-oculus-panelapp-people-views-holders-UserViewHolder, reason: not valid java name */
    public /* synthetic */ void m741x2c255c5f(SocialUser socialUser, View view) {
        this.mPanelApp.onButtonClick();
        this.mPanelApp.actionNavigateToProfile(socialUser);
        C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, socialUser, this.mPanelApp);
        C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, socialUser, this.mPanelApp);
    }

    /* renamed from: lambda$bindSecondaryCTA$3$com-oculus-panelapp-people-views-holders-UserViewHolder, reason: not valid java name */
    public /* synthetic */ void m742x86cf7308(PeopleUserAction peopleUserAction, View view) {
        if (this.mIsExecutingAction) {
            return;
        }
        setIsExecutingAction(true);
        peopleUserAction.execute(this.mPanelApp, this.mContext, new MainPeopleUserActionHandler(peopleUserAction));
        this.mPanelApp.logOcPymkUserEvent(OcPymkLoggerEventName.HIDE_SUGGESTION, this.mUser.getTitle());
    }

    /* renamed from: lambda$bindSecondaryCTA$4$com-oculus-panelapp-people-views-holders-UserViewHolder, reason: not valid java name */
    public /* synthetic */ void m743xac637c09(PeopleUserAction peopleUserAction) {
        SocialUser socialUser;
        SocialUser.UserRowType userRowType;
        if (peopleUserAction instanceof OCBlock) {
            socialUser = this.mUser.user;
            this.mUserType = socialUser.mUserType;
            userRowType = SocialUser.UserRowType.BLOCKED_USER;
        } else {
            if (!(peopleUserAction instanceof OCUnblock)) {
                if (!(peopleUserAction instanceof OCFollowBack) && !(peopleUserAction instanceof OCUnFriend) && !(peopleUserAction instanceof OCFollowingToUnfollow)) {
                    return;
                }
                bindUser(this.mUser);
            }
            socialUser = this.mUser.user;
            userRowType = this.mUserType;
            if (userRowType == null) {
                userRowType = SocialUser.UserRowType.PEOPLE_NEARBY;
            }
        }
        socialUser.mUserType = userRowType;
        bindUser(this.mUser);
    }

    /* renamed from: lambda$bindSecondaryCTA$5$com-oculus-panelapp-people-views-holders-UserViewHolder, reason: not valid java name */
    public /* synthetic */ void m744xd1f7850a(List list, View view) {
        logButtonClick(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU);
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu == null) {
            peoplePopupMenu = new PeoplePopupMenu(this.mContext, this.mPanelApp, list, new SecondaryCTAHandler() { // from class: com.oculus.panelapp.people.views.holders.UserViewHolder$$ExternalSyntheticLambda5
                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public /* synthetic */ void onError(String str) {
                }

                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public final void onSuccess(PeopleUserAction peopleUserAction) {
                    UserViewHolder.this.m743xac637c09(peopleUserAction);
                }
            });
            this.mPopUpMenu = peoplePopupMenu;
        }
        peoplePopupMenu.togglePopup(view);
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x002a, code lost:
    
        if (r5.mUser.user.mUserType != com.oculus.horizoncontent.social.SocialUser.UserRowType.FRIEND) goto L13;
     */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean shouldUseIconCTAButtons() {
        /*
            r5 = this;
            com.oculus.panelapp.people.PeopleTabletPanelApp r4 = r5.mPanelApp
            com.oculus.panelapp.people.views.PeopleViewType r2 = r4.getCurrentViewType()
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.FRIENDS
            r3 = 0
            r1 = 1
            if (r2 == r0) goto L10
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.FOLLOWING
            if (r2 != r0) goto L19
        L10:
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2
            boolean r0 = kotlin.C1Gc.A1Z(r0, r4)
            if (r0 == 0) goto L19
            return r1
        L19:
            android.content.Context r0 = r5.mContext
            boolean r0 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            if (r0 == 0) goto L2c
            com.oculus.panelapp.people.views.PeopleUserAdapterItem r0 = r5.mUser
            com.oculus.horizoncontent.social.SocialUser r0 = r0.user
            com.oculus.horizoncontent.social.SocialUser$UserRowType r1 = r0.mUserType
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.FRIEND
            r2 = 1
            if (r1 == r0) goto L2d
        L2c:
            r2 = 0
        L2d:
            com.oculus.panelapp.people.views.PeopleUserAdapterItem r0 = r5.mUser
            com.oculus.horizoncontent.social.SocialUser r0 = r0.user
            com.oculus.horizoncontent.social.SocialUser$UserRowType r1 = r0.mUserType
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.SUGGESTED_FRIEND
            if (r1 == r0) goto L42
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.INCOMING_FRIEND_REQUEST
            if (r1 == r0) goto L42
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.FOLLOW_REQUEST
            if (r1 == r0) goto L42
            if (r2 != 0) goto L42
            r3 = 1
        L42:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.UserViewHolder.shouldUseIconCTAButtons():boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void bindPrimaryCTA(java.util.List<com.oculus.panelapp.people.views.actions.PeopleUserAction> r6) {
        /*
            r5 = this;
            java.util.ArrayList r0 = kotlin.AnonymousClass001.A0m()
            r5.mActiveCtaButtons = r0
            int r4 = r6.size()
            r2 = 0
            r1 = 1
            r3 = 0
            r0 = 2
            if (r4 < r0) goto L39
            java.lang.Object r3 = r6.get(r2)
            com.oculus.panelapp.people.views.actions.PeopleUserAction r3 = (com.oculus.panelapp.people.views.actions.PeopleUserAction) r3
            java.lang.Object r2 = r6.get(r1)
        L1a:
            com.oculus.panelapp.people.views.actions.PeopleUserAction r2 = (com.oculus.panelapp.people.views.actions.PeopleUserAction) r2
        L1c:
            boolean r1 = r5.shouldUseIconCTAButtons()
            com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBinding r0 = r5.mBinding
            if (r1 == 0) goto L36
            com.oculus.ocui.OCButton r0 = r0.ctaLeftButton
        L26:
            r5.bindPrimaryCTAButton(r3, r0, r1)
            com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBinding r0 = r5.mBinding
            if (r1 == 0) goto L33
            com.oculus.ocui.OCButton r0 = r0.ctaMiddleButton
        L2f:
            r5.bindPrimaryCTAButton(r2, r0, r1)
            return
        L33:
            com.oculus.ocui.OCButton r0 = r0.ctaMiddleRectangularButton
            goto L2f
        L36:
            com.oculus.ocui.OCButton r0 = r0.ctaLeftRectangularButton
            goto L26
        L39:
            int r0 = r6.size()
            if (r0 != r1) goto L44
            java.lang.Object r2 = r6.get(r2)
            goto L1a
        L44:
            r2 = r3
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.UserViewHolder.bindPrimaryCTA(java.util.List):void");
    }

    /* renamed from: lambda$bindProfilePicture$0$com-oculus-panelapp-people-views-holders-UserViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m740x691535e(View view, MotionEvent motionEvent) {
        ImageView imageView;
        float f;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mPanelApp.onButtonEnter();
            imageView = this.mBinding.icon;
            f = 0.6f;
        } else {
            if (actionMasked != 10) {
                return false;
            }
            imageView = this.mBinding.icon;
            f = 1.0f;
        }
        imageView.setAlpha(f);
        return false;
    }
}
