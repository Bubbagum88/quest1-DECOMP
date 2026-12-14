package com.oculus.panelapp.people.peoplehub.follows.online;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.peoplehub.di.PeopleHubScope;
import com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel;
import com.oculus.panelapp.people.util.ToolTipHoverBehaviour;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopup;
import com.oculus.panelapp.people.views.PeopleQuickMessagePopup;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.List;
import kotlin.C07961lJ;
import kotlin.C0Em;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0094\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\u001b\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u001e\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020$2\f\u0010%\u001a\b\u0012\u0004\u0012\u00020'0&H\u0002J \u0010(\u001a\u00020\"2\u0006\u0010)\u001a\u00020\u00102\u0006\u0010#\u001a\u00020$2\u0006\u0010*\u001a\u00020'H\u0002J\u000e\u0010+\u001a\u00020\"2\u0006\u0010,\u001a\u00020-J\u0010\u0010.\u001a\u00020\"2\u0006\u0010/\u001a\u000200H\u0002J\u0018\u00101\u001a\u00020\"2\u0006\u00102\u001a\u00020\u00122\u0006\u0010,\u001a\u00020-H\u0002J\b\u00103\u001a\u00020\"H\u0002J\u0010\u00104\u001a\u00020\"2\u0006\u0010)\u001a\u00020\u0010H\u0002J\"\u00105\u001a\u00020\"2\b\u00106\u001a\u0004\u0018\u0001002\u0006\u00107\u001a\u00020\u00122\u0006\u00108\u001a\u00020\u000eH\u0002J\b\u00109\u001a\u00020:H\u0002J\u0010\u0010;\u001a\u00020\"2\u0006\u00107\u001a\u00020\u0012H\u0002J\u0018\u0010<\u001a\u00020\u000e2\u0006\u0010*\u001a\u00020'2\u0006\u0010#\u001a\u00020$H\u0002J\u0010\u0010=\u001a\u00020\u000e2\u0006\u0010*\u001a\u00020'H\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001e\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020 X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006>"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/online/OnlineUserCard;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "cardContainer", "Landroidx/constraintlayout/widget/ConstraintLayout;", "eventHandler", "Lcom/oculus/ocui/OCEventHandler;", "fullPartyJoinCTATooltip", "Lcom/oculus/ocui/OCTooltip;", "isLoading", "", "leftCtaButton", "Lcom/oculus/ocui/OCButton;", "leftCtaButtonOverlay", "Landroid/view/View;", "name", "Lcom/oculus/ocui/OCTextView;", "panelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "peopleHubScope", "Lcom/oculus/panelapp/people/peoplehub/di/PeopleHubScope;", "presenceInfo", DialogDefinitionCustom.DIALOG_PROFILE_PHOTO_KEY, "Lcom/oculus/ocui/OCProfilePhoto;", "profilePictureHelper", "Lcom/oculus/tablet/utils/GlideProfilePictureHelper;", "rightCtaButton", "viewModel", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel;", "bindCtaButtons", "", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "primaryCtaActions", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "bindPrimaryCTA", "button", "action", "bindUser", "userWithActions", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$UserWithActions;", "loadProfileImage", "profilePhotoURL", "", "openMiniProfile", "view", "setCtaEventHandler", "setFullPartyTooltip", "setTooltip", "actionString", "anchorView", "shouldGate", "setUpActionHandler", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "setUpFullPartyJoinTooltip", "shouldSetFullPartyPopUp", "shouldShowQuickMessagePopUp", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OnlineUserCard extends LifecycleAwareBaseView {

    @NotNull
    public final ConstraintLayout cardContainer;

    @NotNull
    public final OCEventHandler eventHandler;

    @Nullable
    public OCTooltip fullPartyJoinCTATooltip;
    public boolean isLoading;

    @NotNull
    public final OCButton leftCtaButton;

    @NotNull
    public final View leftCtaButtonOverlay;

    @NotNull
    public final OCTextView name;

    @NotNull
    public final BlendedPeopleTabletPanelApp panelApp;

    @NotNull
    public final PeopleHubScope peopleHubScope;

    @NotNull
    public final OCTextView presenceInfo;

    @NotNull
    public final OCProfilePhoto profilePhoto;

    @NotNull
    public final GlideProfilePictureHelper profilePictureHelper;

    @NotNull
    public final OCButton rightCtaButton;

    @NotNull
    public final FollowsViewModel viewModel;

    private final void setFullPartyTooltip(OCButton button) {
        button.setEnabled(false);
        this.leftCtaButtonOverlay.setVisibility(0);
        this.leftCtaButtonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$setFullPartyTooltip$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                OCTooltip oCTooltip;
                C2PO.A0K(motionEvent, 1);
                if (motionEvent.getAction() == 9) {
                    OnlineUserCard.this.panelApp.onButtonEnter();
                }
                OnlineUserCard onlineUserCard = OnlineUserCard.this;
                if (onlineUserCard.fullPartyJoinCTATooltip == null) {
                    onlineUserCard.setUpFullPartyJoinTooltip(onlineUserCard.leftCtaButtonOverlay);
                }
                if (OnlineUserCard.this.fullPartyJoinCTATooltip == null) {
                    return false;
                }
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked != 9) {
                    if (actionMasked != 10 || (oCTooltip = OnlineUserCard.this.fullPartyJoinCTATooltip) == null) {
                        return false;
                    }
                    oCTooltip.dismiss();
                    return false;
                }
                OCTooltip oCTooltip2 = OnlineUserCard.this.fullPartyJoinCTATooltip;
                if (oCTooltip2 == null) {
                    return false;
                }
                oCTooltip2.show(0, 0);
                return false;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final PeopleUserActionHandler setUpActionHandler() {
        this.isLoading = true;
        return new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$setUpActionHandler$1
            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onError(@NotNull String error) {
                final OnlineUserCard onlineUserCard = OnlineUserCard.this;
                UiThreadExecutor uiThreadExecutor = onlineUserCard.panelApp.getUiThreadExecutor();
                if (uiThreadExecutor != null) {
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$setUpActionHandler$1$onError$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            OnlineUserCard.this.isLoading = false;
                        }
                    });
                }
            }

            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onSuccess() {
                final OnlineUserCard onlineUserCard = OnlineUserCard.this;
                UiThreadExecutor uiThreadExecutor = onlineUserCard.panelApp.getUiThreadExecutor();
                if (uiThreadExecutor != null) {
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$setUpActionHandler$1$onSuccess$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            OnlineUserCard.this.isLoading = false;
                        }
                    });
                }
            }
        };
    }

    public final void bindUser(@NotNull final FollowsViewModel.UserWithActions userWithActions) {
        C2PO.A0K(userWithActions, 0);
        SocialUser socialUser = userWithActions.user;
        String profilePhotoURL = socialUser.getProfilePhotoURL();
        C2PO.A0E(profilePhotoURL);
        loadProfileImage(profilePhotoURL);
        this.profilePhoto.setBadge(OCProfilePhoto.ProfileBadge.ONLINE);
        OCTextView oCTextView = this.name;
        String str = socialUser.mName;
        if (str == null) {
            str = null;
        } else if (str.length() == 0) {
            str = socialUser.getAlias();
        }
        oCTextView.setText(str);
        this.presenceInfo.setText(C1Gd.A0n(getContext(), socialUser.mPresenceString, R.string.people_hub_online_people_presence_label_template));
        this.cardContainer.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$bindUser$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OnlineUserCard onlineUserCard = OnlineUserCard.this;
                C2PO.A0F(view);
                onlineUserCard.openMiniProfile(view, userWithActions);
            }
        });
        this.cardContainer.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$bindUser$3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                if (motionEvent.getAction() != 9) {
                    return false;
                }
                OnlineUserCard.this.panelApp.onButtonEnter();
                return false;
            }
        });
        bindCtaButtons(socialUser, userWithActions.primaryActions);
    }

    public /* synthetic */ OnlineUserCard(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    private final void loadProfileImage(String profilePhotoURL) {
        C1Ge.A11(this.profilePhoto, this.profilePictureHelper, profilePhotoURL);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void openMiniProfile(View view, FollowsViewModel.UserWithActions userWithActions) {
        this.viewModel.logButtonClick(ClickEventButtonId.PEOPLE_HUB_OPEN_MINI_PROFILE, SurfaceType.PEOPLE_HUB_FOLLOWS_VIEW);
        this.panelApp.onButtonClick();
        PeopleMiniProfilePopup miniProfilePopup = this.panelApp.getMiniProfilePopup(view.getContext());
        C2PO.A0E(miniProfilePopup);
        miniProfilePopup.toggle(new PeopleUserAdapterItem(userWithActions.user, PeopleViewType.FOLLOWING), userWithActions.primaryActions, userWithActions.secondaryActions, view);
    }

    private final void setCtaEventHandler() {
        OCButton oCButton = this.leftCtaButton;
        OCEventHandler oCEventHandler = this.eventHandler;
        oCButton.mEventHandler = oCEventHandler;
        this.rightCtaButton.mEventHandler = oCEventHandler;
    }

    private final void setTooltip(String actionString, View anchorView, boolean shouldGate) {
        ToolTipHoverBehaviour toolTipHoverBehaviour = new ToolTipHoverBehaviour();
        if (actionString == null) {
            actionString = "";
        }
        toolTipHoverBehaviour.text = actionString;
        toolTipHoverBehaviour.setPosition(OCTooltip.OCTooltipPosition.TOP);
        toolTipHoverBehaviour.delayInMilliseconds = 500L;
        Resources resources = getResources();
        toolTipHoverBehaviour.topMargin = C1Gf.A01(resources);
        getResources();
        toolTipHoverBehaviour.leftMargin = resources.getDimensionPixelSize(R.dimen.fastscroll_margin);
        toolTipHoverBehaviour.attachToView(anchorView);
    }

    private final void bindCtaButtons(SocialUser user, List<? extends PeopleUserAction> primaryCtaActions) {
        PeopleUserAction peopleUserAction;
        OCButton oCButton;
        if (primaryCtaActions.size() == 1) {
            peopleUserAction = primaryCtaActions.get(0);
            OCButton oCButton2 = this.leftCtaButton;
            PeopleUserActionType type = peopleUserAction.getType();
            Resources resources = getContext().getResources();
            C2PO.A0E(resources);
            oCButton2.setDrawableCenter(type.getActionIcon(resources));
            this.rightCtaButton.setVisibility(8);
            oCButton = this.leftCtaButton;
        } else {
            if (primaryCtaActions.size() != 2) {
                return;
            }
            PeopleUserAction peopleUserAction2 = primaryCtaActions.get(0);
            peopleUserAction = primaryCtaActions.get(1);
            OCButton oCButton3 = this.leftCtaButton;
            PeopleUserActionType type2 = peopleUserAction2.getType();
            Context context = getContext();
            Resources resources2 = context.getResources();
            C2PO.A0E(resources2);
            oCButton3.setDrawableCenter(type2.getActionIcon(resources2));
            OCButton oCButton4 = this.rightCtaButton;
            PeopleUserActionType type3 = peopleUserAction.getType();
            getContext();
            Resources resources3 = context.getResources();
            C2PO.A0E(resources3);
            oCButton4.setDrawableCenter(type3.getActionIcon(resources3));
            this.rightCtaButton.setVisibility(0);
            bindPrimaryCTA(this.leftCtaButton, user, peopleUserAction2);
            oCButton = this.rightCtaButton;
        }
        bindPrimaryCTA(oCButton, user, peopleUserAction);
    }

    private final void bindPrimaryCTA(OCButton button, final SocialUser user, final PeopleUserAction action) {
        if (shouldShowQuickMessagePopUp(action)) {
            button.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$bindPrimaryCTA$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    OnlineUserCard.this.viewModel.logButtonClick(action.getButtonId(), SurfaceType.PEOPLE_HUB_FOLLOWS_VIEW);
                    PeopleQuickMessagePopup quickMessagePopup = OnlineUserCard.this.panelApp.getQuickMessagePopup(view.getContext());
                    C2PO.A0E(quickMessagePopup);
                    quickMessagePopup.toggle(user, view, false);
                }
            };
        } else {
            button.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard$bindPrimaryCTA$2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PeopleUserActionHandler upActionHandler;
                    OnlineUserCard onlineUserCard = OnlineUserCard.this;
                    if (onlineUserCard.isLoading) {
                        return;
                    }
                    upActionHandler = onlineUserCard.setUpActionHandler();
                    PeopleUserAction peopleUserAction = action;
                    BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp = onlineUserCard.panelApp;
                    Context context = onlineUserCard.getContext();
                    C2PO.A0E(context);
                    peopleUserAction.execute(blendedPeopleTabletPanelApp, context, upActionHandler);
                }
            };
        }
        if (shouldSetFullPartyPopUp(action, user)) {
            setFullPartyTooltip(button);
        } else {
            PeopleUserActionType type = action.getType();
            Resources resources = getResources();
            C2PO.A0E(resources);
            setTooltip(type.getActionString(resources), button, this.panelApp.getMemoryGating().shouldGate());
        }
        button.setVisibility(0);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setUpFullPartyJoinTooltip(View anchorView) {
        Context context = getContext();
        OCTooltip oCTooltip = new OCTooltip(context);
        this.fullPartyJoinCTATooltip = oCTooltip;
        getContext();
        oCTooltip.configureTooltip(context.getResources().getString(R.string.people_tablet_full_party_join_cta_tooltip_label), OCTooltip.OCTooltipPosition.TOP, anchorView, this.panelApp, null);
    }

    private final boolean shouldSetFullPartyPopUp(PeopleUserAction action, SocialUser user) {
        return action.getType() == PeopleUserActionType.JOIN_PARTY && user.mIsPartyFull;
    }

    private final boolean shouldShowQuickMessagePopUp(PeopleUserAction action) {
        return action.getType() == PeopleUserActionType.CHAT && CapabilitiesProviderHelper.isSystemCapabilityEnabled(getContext(), SystemCapability.SOCIAL_ALL);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public OnlineUserCard(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public OnlineUserCard(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        View.inflate(context, R.layout.people_hub_online_user_card, this);
        DiGraph.Companion companion = DiGraph.INSTANCE;
        PeopleHubScope peopleHubScope = companion.getInstance().getPeopleHubScope();
        this.peopleHubScope = peopleHubScope;
        C0Em acquireViewModel = acquireViewModel(FollowsViewModel.class, peopleHubScope.getFollowsScope().provideFollowsViewModelFactory());
        C2PO.A0E(acquireViewModel);
        this.viewModel = (FollowsViewModel) acquireViewModel;
        this.eventHandler = companion.getInstance().ocEventHandler;
        this.profilePictureHelper = companion.getInstance().profilePictureHelper;
        this.panelApp = companion.getInstance().app;
        View findViewById = findViewById(R.id.profile_photo);
        C2PO.A0E(findViewById);
        this.profilePhoto = (OCProfilePhoto) findViewById;
        View findViewById2 = findViewById(R.id.name);
        C2PO.A0E(findViewById2);
        this.name = (OCTextView) findViewById2;
        View findViewById3 = findViewById(R.id.presence_info_label);
        C2PO.A0E(findViewById3);
        this.presenceInfo = (OCTextView) findViewById3;
        View findViewById4 = findViewById(R.id.cta_left_button);
        C2PO.A0E(findViewById4);
        this.leftCtaButton = (OCButton) findViewById4;
        View findViewById5 = findViewById(R.id.cta_right_button);
        C2PO.A0E(findViewById5);
        this.rightCtaButton = (OCButton) findViewById5;
        View findViewById6 = findViewById(R.id.cta_left_button_overlay);
        C2PO.A0E(findViewById6);
        this.leftCtaButtonOverlay = findViewById6;
        View findViewById7 = findViewById(R.id.people_hub_online_user_card);
        C2PO.A0E(findViewById7);
        this.cardContainer = (ConstraintLayout) findViewById7;
        setCtaEventHandler();
    }
}
