package com.oculus.panelapp.people.views.listitems;

import android.text.TextUtils;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBinding;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopup;
import com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 \u001f2\u00020\u0001:\u0001\u001fB\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0016\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015J\u0018\u0010\u0016\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0017\u001a\u00020\u0015H\u0002J\b\u0010\u0018\u001a\u00020\u0011H\u0002J\u0010\u0010\u0019\u001a\u00020\u00112\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\b\u0010\u001c\u001a\u00020\u0011H\u0002J\u0010\u0010\u001d\u001a\u00020\u00112\u0006\u0010\u001e\u001a\u00020\u001bH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R$\u0010\t\u001a\u00020\n8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u000b\u0010\f\u001a\u0004\b\t\u0010\r\"\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcom/oculus/panelapp/people/views/listitems/StrangerUserCardQdsViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleTabletStrangerUserCardQdsBinding;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "viewModel", "Lcom/oculus/panelapp/people/views/listitems/StrangerUserCardViewModel;", "(Lcom/oculus/panelapp/people/databinding/PeopleTabletStrangerUserCardQdsBinding;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/views/listitems/StrangerUserCardViewModel;)V", "isMiniProfileEnabled", "", "isMiniProfileEnabled$annotations", "()V", "()Z", "setMiniProfileEnabled", "(Z)V", "bind", "", "adapter", "Lcom/oculus/panelapp/people/views/listitems/StrangerUserAdapterItem;", "overflowButtonCallback", "Lcom/oculus/panelapp/people/views/PeopleActionAdapter$OverflowButtonCallback;", "bindMiniProfilePopup", "callback", "initializeButton", "initializeContext", "socialUser", "Lcom/oculus/common/socialtablet/fetchers/models/StrangerSocialUser;", "initializeHover", "initializeProfilePicture", "recentlyMetUser", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class StrangerUserCardQdsViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(StrangerUserCardQdsViewHolder.class);

    @NotNull
    public final PeopleTabletStrangerUserCardQdsBinding binding;
    public boolean isMiniProfileEnabled;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final StrangerUserCardViewModel viewModel;

    @VisibleForTesting
    public static /* synthetic */ void isMiniProfileEnabled$annotations() {
    }

    private final void bindMiniProfilePopup(final StrangerUserAdapterItem adapter, final PeopleActionAdapter.OverflowButtonCallback callback) {
        this.binding.strangerUserCardInfo.mProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$bindMiniProfilePopup$1
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                StrangerUserCardQdsViewHolder.this.panelApp.onButtonClick();
                PeopleMiniProfilePopup miniProfilePopup = StrangerUserCardQdsViewHolder.this.panelApp.getMiniProfilePopup(view.getContext());
                C2PO.A0E(miniProfilePopup);
                miniProfilePopup.toggle(adapter, StrangerUserCardQdsViewHolder.this.getAbsoluteAdapterPosition(), view, callback);
            }
        });
    }

    private final void initializeButton() {
        PeopleTabletStrangerUserCardQdsBinding peopleTabletStrangerUserCardQdsBinding = this.binding;
        OCButton oCButton = peopleTabletStrangerUserCardQdsBinding.primaryCtaButton;
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        oCButton.mEventHandler = peopleTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$initializeButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserCardQdsViewHolder.this.viewModel.onPrimaryButtonAction();
            }
        };
        OCButton oCButton2 = peopleTabletStrangerUserCardQdsBinding.overflowMenuButton;
        oCButton2.mEventHandler = peopleTabletPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$initializeButton$2
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                StrangerUserCardQdsViewHolder strangerUserCardQdsViewHolder = StrangerUserCardQdsViewHolder.this;
                StrangerSocialUser strangerSocialUser = strangerUserCardQdsViewHolder.viewModel.mUser;
                if (strangerSocialUser != null) {
                    C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU, strangerSocialUser, strangerUserCardQdsViewHolder.panelApp);
                    StrangerUserCardQdsViewHolder.this.viewModel.toggleOverFlowMenuPopup(view);
                }
            }
        };
    }

    private final void initializeContext(StrangerSocialUser socialUser) {
        this.binding.strangerUserCardInfo.setProfileExtraLabelColorState(false);
        if (this.viewModel.shouldShowContextIcon(socialUser)) {
            this.binding.strangerUserCardInfo.setProfileExtraLabelIcon(this.viewModel.mSocialIcon.getValue());
        }
    }

    private final void initializeHover() {
        this.binding.strangerCardHoverOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$initializeHover$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                C2PO.A0K(motionEvent, 1);
                if (motionEvent.getAction() == 9) {
                    StrangerUserCardQdsViewHolder.this.viewModel.setHovered(true);
                } else if (motionEvent.getAction() == 10) {
                    StrangerUserCardQdsViewHolder.this.viewModel.setHovered(false);
                    return false;
                }
                return false;
            }
        });
        this.binding.strangerUserCardInfo.mProfileExtraInfo.setEllipsize(TextUtils.TruncateAt.MARQUEE);
        this.binding.strangerUserCardInfo.mProfileExtraInfo.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$initializeHover$2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@NotNull View view, @NotNull MotionEvent motionEvent) {
                boolean A0X = C2PO.A0X(view, motionEvent);
                if (motionEvent.getAction() == 9) {
                    view.setSelected(A0X);
                    return A0X;
                }
                if (motionEvent.getAction() != 10) {
                    return false;
                }
                view.setSelected(false);
                return A0X;
            }
        });
    }

    private final void initializeProfilePicture(StrangerSocialUser recentlyMetUser) {
        boolean A0Y = C2PO.A0Y(SocialUserPresenceStatus.ONLINE.getStatus(), recentlyMetUser.mPresenceString);
        final OCProfilePhoto oCProfilePhoto = this.binding.strangerUserCardInfo.mProfilePhoto;
        C2PO.A0E(oCProfilePhoto);
        oCProfilePhoto.setBadge(A0Y ? OCProfilePhoto.ProfileBadge.ONLINE : OCProfilePhoto.ProfileBadge.OFFLINE);
        C1Ge.A12(oCProfilePhoto, this.panelApp.getProfilePictureHelper(), recentlyMetUser.getProfilePhotoURL(), A0Y);
        oCProfilePhoto.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$initializeProfilePicture$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                OCProfilePhoto oCProfilePhoto2;
                float f;
                C2PO.A0K(motionEvent, 1);
                if (motionEvent.getAction() == 9) {
                    StrangerUserCardQdsViewHolder.this.panelApp.onButtonEnter();
                }
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked == 9) {
                    oCProfilePhoto2 = oCProfilePhoto;
                    f = 0.6f;
                } else {
                    if (actionMasked != 10) {
                        return false;
                    }
                    oCProfilePhoto2 = oCProfilePhoto;
                    f = 1.0f;
                }
                oCProfilePhoto2.setAlpha(f);
                return false;
            }
        });
        if (this.isMiniProfileEnabled) {
            return;
        }
        oCProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$initializeProfilePicture$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                StrangerUserCardQdsViewHolder.this.panelApp.onButtonClick();
                StrangerUserCardQdsViewHolder strangerUserCardQdsViewHolder = StrangerUserCardQdsViewHolder.this;
                StrangerSocialUser strangerSocialUser = strangerUserCardQdsViewHolder.viewModel.mUser;
                if (strangerSocialUser != null) {
                    strangerUserCardQdsViewHolder.panelApp.actionNavigateToProfile(strangerSocialUser);
                    C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, strangerSocialUser, strangerUserCardQdsViewHolder.panelApp);
                    C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, strangerSocialUser, strangerUserCardQdsViewHolder.panelApp);
                }
            }
        });
    }

    /* renamed from: isMiniProfileEnabled, reason: from getter */
    public final boolean getIsMiniProfileEnabled() {
        return this.isMiniProfileEnabled;
    }

    public final void setMiniProfileEnabled(boolean z) {
        this.isMiniProfileEnabled = z;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x002a, code lost:
    
        if (com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r4.getContext(), com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public StrangerUserCardQdsViewHolder(@org.jetbrains.annotations.NotNull com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBinding r3, @org.jetbrains.annotations.NotNull com.oculus.panelapp.people.PeopleTabletPanelApp r4, @org.jetbrains.annotations.NotNull com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel r5) {
        /*
            r2 = this;
            kotlin.C2PO.A0O(r3, r4)
            r0 = 3
            kotlin.C2PO.A0K(r5, r0)
            androidx.constraintlayout.widget.ConstraintLayout r0 = r3.strangerUserCard
            r2.<init>(r0)
            r2.binding = r3
            r2.panelApp = r4
            r2.viewModel = r5
            r3.setViewModel(r5)
            com.oculus.common.socialtablet.memory.SocialTabletMemoryGating r0 = r4.getMemoryGating()
            boolean r0 = r0.shouldGate()
            if (r0 != 0) goto L2c
            android.content.Context r1 = r4.getContext()
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE
            boolean r1 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r1, r0)
            r0 = 1
            if (r1 != 0) goto L2d
        L2c:
            r0 = 0
        L2d:
            r2.isMiniProfileEnabled = r0
            r2.initializeHover()
            r2.initializeButton()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder.<init>(com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBinding, com.oculus.panelapp.people.PeopleTabletPanelApp, com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel):void");
    }

    public final void bind(@NotNull StrangerUserAdapterItem adapter, @NotNull final PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback) {
        C2PO.A0N(adapter, overflowButtonCallback);
        StrangerSocialUser strangerSocialUser = (StrangerSocialUser) adapter.user;
        C2PO.A0E(strangerSocialUser);
        StrangerUserCardViewModel strangerUserCardViewModel = this.viewModel;
        strangerUserCardViewModel.mOnBlockActionCallBack = new StrangerUserCardViewModel.OnBlockActionCallBack() { // from class: com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder$bind$1$1
            @Override // com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel.OnBlockActionCallBack
            public final void onBlockActionExecuted() {
                PeopleActionAdapter.OverflowButtonCallback.this.onRemove(this.getBindingAdapterPosition());
            }
        };
        strangerUserCardViewModel.setUser(strangerSocialUser);
        strangerUserCardViewModel.logUserImpression(strangerSocialUser.getDisplayProfileID(), Integer.valueOf(getBindingAdapterPosition()), "stranger_user_card_qds_view_holder");
        initializeProfilePicture(strangerSocialUser);
        initializeContext(strangerSocialUser);
        if (this.isMiniProfileEnabled) {
            bindMiniProfilePopup(adapter, overflowButtonCallback);
        }
    }
}
