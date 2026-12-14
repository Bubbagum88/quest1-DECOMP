package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.util.QuickFollowBackExperimentUtil;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import com.oculus.panelapp.people.views.PeoplePopupMenu;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.oc.OCHidePYMKUser;
import com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u008a\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\b\b&\u0018\u0000*\u0004\b\u0000\u0010\u00012\u00020\u0002:\u0001DB\u001b\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u001e\u0010&\u001a\u00020'2\u0006\u0010\u001e\u001a\u00020\u001f2\f\u0010(\u001a\b\u0012\u0004\u0012\u00020*0)H\u0002J*\u0010+\u001a\u00020'2\u0006\u0010\u001e\u001a\u00020\u001f2\b\u0010,\u001a\u0004\u0018\u00010*2\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u000eH\u0002J\u0010\u00100\u001a\u00020'2\u0006\u00101\u001a\u000202H\u0002J\u001e\u00103\u001a\u00020'2\u0006\u0010\u001e\u001a\u00020\u001f2\f\u0010(\u001a\b\u0012\u0004\u0012\u00020*0)H\u0002J\u0010\u00104\u001a\u00020'2\u0006\u0010\u001e\u001a\u00020\u001fH\u0017J\u0010\u00105\u001a\u00020'2\u0006\u00106\u001a\u000207H\u0004J\u0010\u00108\u001a\u00020'2\u0006\u00109\u001a\u00020:H\u0014J\u0010\u0010;\u001a\u00020'2\u0006\u0010<\u001a\u00020=H\u0002J\u0010\u0010>\u001a\u00020'2\u0006\u0010?\u001a\u00020\u000eH\u0004J$\u0010@\u001a\u00020\u000e2\b\u0010,\u001a\u0004\u0018\u00010*2\b\u0010A\u001a\u0004\u0018\u00010.2\u0006\u0010B\u001a\u00020.H\u0002J\u0010\u0010C\u001a\u00020\u000e2\u0006\u0010\u001e\u001a\u00020\u001fH\u0002R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\u00020\u000eX\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u001c\u0010\u0011\u001a\u0004\u0018\u00010\u0012X\u0084\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u0014\"\u0004\b\u0015\u0010\u0016R\u0014\u0010\u0005\u001a\u00020\u0006X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u001aX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u001b\u001a\u00020\u000eX\u0094D¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u0010R\u000e\u0010\u001d\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u001e\u001a\u0004\u0018\u00010\u001fX\u0084\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b \u0010!\"\u0004\b\"\u0010#R\u0010\u0010$\u001a\u0004\u0018\u00010%X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006E"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/BaseUserQdsViewHolder;", "VM", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "bindingWrapper", "Lcom/oculus/panelapp/people/views/holders/UserQdsBindingWrapper;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/views/holders/UserQdsBindingWrapper;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "activeButtons", "", "Landroid/view/View;", "context", "Landroid/content/Context;", "isExecutingAction", "", "isMiniProfileEnabled", "()Z", "overFlowCallback", "Lcom/oculus/panelapp/people/views/PeopleActionAdapter$OverflowButtonCallback;", "getOverFlowCallback", "()Lcom/oculus/panelapp/people/views/PeopleActionAdapter$OverflowButtonCallback;", "setOverFlowCallback", "(Lcom/oculus/panelapp/people/views/PeopleActionAdapter$OverflowButtonCallback;)V", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "popupMenu", "Lcom/oculus/panelapp/people/views/PeoplePopupMenu;", "shouldBindRemoveActionsForSuggestions", "getShouldBindRemoveActionsForSuggestions", "shouldUseNewCtaButtonUI", "userItem", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "getUserItem", "()Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "setUserItem", "(Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;)V", "userType", "Lcom/oculus/horizoncontent/social/SocialUser$UserRowType;", "bindPrimaryCTA", "", "primaryCTAActions", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "bindPrimaryCTAButton", "action", "button", "Lcom/oculus/ocui/OCButton;", "useNewCtaUi", "bindProfilePicture", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "bindSecondaryCTA", "bindUser", "logButtonClick", "eventId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "onUserBlocked", SocialDBContract.Presence.ARG_USER_ID, "", "setActiveCtaButtonVisibility", "visibility", "", "setIsExecutingAction", "executingAction", "shouldUseNewCtaUiForActionAndSetVisibility", "rectangularButton", "normalButton", "shouldUserNewCtaUi", "PeopleUserActionHandlerImpl", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class BaseUserQdsViewHolder<VM> extends C4Y1 {

    @NotNull
    public final List<View> activeButtons;

    @NotNull
    public final UserQdsBindingWrapper<VM> bindingWrapper;

    @NotNull
    public final Context context;
    public boolean isExecutingAction;
    public final boolean isMiniProfileEnabled;

    @Nullable
    public PeopleActionAdapter.OverflowButtonCallback overFlowCallback;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @Nullable
    public PeoplePopupMenu popupMenu;
    public final boolean shouldBindRemoveActionsForSuggestions;
    public boolean shouldUseNewCtaButtonUI;

    @Nullable
    public PeopleUserAdapterItem userItem;

    @Nullable
    public SocialUser.UserRowType userType;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0082\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\b\u0010\u000b\u001a\u00020\bH\u0016R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\f"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/BaseUserQdsViewHolder$PeopleUserActionHandlerImpl;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "peopleUserAction", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "(Lcom/oculus/panelapp/people/views/holders/BaseUserQdsViewHolder;Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;)V", "getPeopleUserAction", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "onError", "", "error", "", "onSuccess", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class PeopleUserActionHandlerImpl implements PeopleUserActionHandler {

        @NotNull
        public final PeopleUserAction peopleUserAction;
        public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

        public PeopleUserActionHandlerImpl(@NotNull BaseUserQdsViewHolder baseUserQdsViewHolder, PeopleUserAction peopleUserAction) {
            C2PO.A0K(peopleUserAction, 2);
            this.this$0 = baseUserQdsViewHolder;
            this.peopleUserAction = peopleUserAction;
        }

        @NotNull
        public final PeopleUserAction getPeopleUserAction() {
            return this.peopleUserAction;
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onError(@NotNull String error) {
            final BaseUserQdsViewHolder<VM> baseUserQdsViewHolder = this.this$0;
            UiThreadExecutor uiThreadExecutor = baseUserQdsViewHolder.panelApp.getUiThreadExecutor();
            if (uiThreadExecutor != null) {
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$PeopleUserActionHandlerImpl$onError$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        baseUserQdsViewHolder.setIsExecutingAction(false);
                    }
                });
            }
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onSuccess() {
            QuickFollowBackExperimentUtil quickFollowBackExperimentUtil = QuickFollowBackExperimentUtil.INSTANCE;
            BaseUserQdsViewHolder<VM> baseUserQdsViewHolder = this.this$0;
            quickFollowBackExperimentUtil.maybeModifyPeopleAdapterItemCacheAfterCtaAction(baseUserQdsViewHolder.context, baseUserQdsViewHolder.userItem, this.peopleUserAction, baseUserQdsViewHolder.panelApp);
            final BaseUserQdsViewHolder<VM> baseUserQdsViewHolder2 = this.this$0;
            UiThreadExecutor uiThreadExecutor = baseUserQdsViewHolder2.panelApp.getUiThreadExecutor();
            if (uiThreadExecutor != null) {
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$PeopleUserActionHandlerImpl$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        baseUserQdsViewHolder2.setIsExecutingAction(false);
                        BaseUserQdsViewHolder<VM> baseUserQdsViewHolder3 = baseUserQdsViewHolder2;
                        PeopleUserAdapterItem peopleUserAdapterItem = baseUserQdsViewHolder3.userItem;
                        if (peopleUserAdapterItem != null) {
                            BaseUserQdsViewHolder<VM>.PeopleUserActionHandlerImpl peopleUserActionHandlerImpl = this;
                            baseUserQdsViewHolder3.bindUser(peopleUserAdapterItem);
                            QuickFollowBackExperimentUtil.INSTANCE.maybeRefreshPeopleList(baseUserQdsViewHolder3.context, baseUserQdsViewHolder3.userItem, peopleUserActionHandlerImpl.peopleUserAction, baseUserQdsViewHolder3.panelApp);
                        }
                    }
                });
            }
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BaseUserQdsViewHolder(@NotNull UserQdsBindingWrapper<VM> userQdsBindingWrapper, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(userQdsBindingWrapper.getListItem());
        C2PO.A0L(userQdsBindingWrapper, 1, peopleTabletPanelApp);
        this.bindingWrapper = userQdsBindingWrapper;
        this.panelApp = peopleTabletPanelApp;
        this.shouldBindRemoveActionsForSuggestions = true;
        Context context = this.itemView.getContext();
        C2PO.A0E(context);
        this.context = context;
        this.activeButtons = AnonymousClass001.A0m();
        this.isMiniProfileEnabled = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE);
    }

    @Initializer
    public void bindUser(@NotNull PeopleUserAdapterItem userItem) {
        C2PO.A0K(userItem, 0);
        this.userType = null;
        this.shouldUseNewCtaButtonUI = shouldUserNewCtaUi(userItem);
        this.userItem = userItem;
        SocialUser socialUser = userItem.user;
        setIsExecutingAction(false);
        bindProfilePicture(socialUser);
        List<PeopleUserAction> primaryCTAAction = this.panelApp.getPrimaryCTAAction(userItem);
        C2PO.A0E(primaryCTAAction);
        bindPrimaryCTA(userItem, primaryCTAAction);
        bindSecondaryCTA(userItem, primaryCTAAction);
        this.panelApp.logOcPymkUserImpression(new OcPymkLoggerData(userItem.getTitle(), Integer.valueOf(getBindingAdapterPosition()), OcPymkLoggerSurface.PEOPLE, "user_card_qds_view_holder"));
    }

    public final void logButtonClick(@NotNull ClickEventButtonId eventId) {
        C2PO.A0K(eventId, 0);
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        PeopleUserAdapterItem peopleUserAdapterItem = this.userItem;
        peopleTabletPanelApp.logButtonClick(eventId, LoggingConstants.TARGET_USERID, peopleUserAdapterItem != null ? peopleUserAdapterItem.getTitle() : null);
    }

    public void onUserBlocked(@NotNull String userId) {
    }

    private final void bindPrimaryCTAButton(final PeopleUserAdapterItem userItem, final PeopleUserAction action, OCButton button, boolean useNewCtaUi) {
        Drawable actionIconWithCircularBackgroundOnHover;
        if (action == null) {
            button.setVisibility(8);
            return;
        }
        this.activeButtons.add(button);
        button.setVisibility(0);
        button.mEventHandler = this.panelApp;
        PeopleUserActionType type = action.getType();
        if (!useNewCtaUi) {
            if (type.hasActionIconWithCircularBackgroundOnHoverID()) {
                actionIconWithCircularBackgroundOnHover = type.getActionIconWithCircularBackgroundOnHover(this.context);
            }
            button.mOnClickListener = new View.OnClickListener(this) { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindPrimaryCTAButton$2
                public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                public /* synthetic */ class WhenMappings {
                    public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                    static {
                        int[] iArr = new int[PeopleUserActionType.values().length];
                        try {
                            iArr[PeopleUserActionType.FOLLOW.ordinal()] = 1;
                        } catch (NoSuchFieldError unused) {
                        }
                        try {
                            iArr[PeopleUserActionType.CHAT.ordinal()] = 2;
                        } catch (NoSuchFieldError unused2) {
                        }
                        $EnumSwitchMapping$0 = iArr;
                    }
                }

                {
                    this.this$0 = this;
                }

                @Override // android.view.View.OnClickListener
                public final void onClick(@Nullable View view) {
                    PeopleTabletPanelApp peopleTabletPanelApp;
                    OcPymkLoggerEventName ocPymkLoggerEventName;
                    BaseUserQdsViewHolder<VM> baseUserQdsViewHolder = this.this$0;
                    if (baseUserQdsViewHolder.isExecutingAction) {
                        return;
                    }
                    baseUserQdsViewHolder.setIsExecutingAction(true);
                    PeopleUserAction peopleUserAction = action;
                    BaseUserQdsViewHolder<VM> baseUserQdsViewHolder2 = this.this$0;
                    peopleUserAction.execute(baseUserQdsViewHolder2.panelApp, baseUserQdsViewHolder2.context, new BaseUserQdsViewHolder.PeopleUserActionHandlerImpl(baseUserQdsViewHolder2, peopleUserAction));
                    switch (action.getType().ordinal()) {
                        case 5:
                            peopleTabletPanelApp = this.this$0.panelApp;
                            ocPymkLoggerEventName = OcPymkLoggerEventName.CHAT;
                            break;
                        case 26:
                            peopleTabletPanelApp = this.this$0.panelApp;
                            ocPymkLoggerEventName = OcPymkLoggerEventName.FOLLOW;
                            break;
                        default:
                            return;
                    }
                    peopleTabletPanelApp.logOcPymkUserEvent(ocPymkLoggerEventName, userItem.getTitle());
                }
            };
        }
        Integer actionStringID = type.getActionStringID();
        if (actionStringID != null) {
            button.setText(actionStringID.intValue());
        }
        PeopleUserActionType type2 = action.getType();
        Resources resources = this.context.getResources();
        C2PO.A0E(resources);
        button.setCompoundDrawablesWithIntrinsicBounds(type2.getActionIcon(resources), (Drawable) null, (Drawable) null, (Drawable) null);
        PeopleUserActionType type3 = action.getType();
        PeopleUserActionType peopleUserActionType = PeopleUserActionType.FOLLOW_BACK;
        Context context = this.context;
        int i = R.drawable.ocbutton_secondary;
        if (type3 == peopleUserActionType) {
            i = R.drawable.ocbutton_primary;
        }
        actionIconWithCircularBackgroundOnHover = context.getDrawable(i);
        button.setBackground(actionIconWithCircularBackgroundOnHover);
        button.mOnClickListener = new View.OnClickListener(this) { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindPrimaryCTAButton$2
            public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[PeopleUserActionType.values().length];
                    try {
                        iArr[PeopleUserActionType.FOLLOW.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[PeopleUserActionType.CHAT.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            {
                this.this$0 = this;
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(@Nullable View view) {
                PeopleTabletPanelApp peopleTabletPanelApp;
                OcPymkLoggerEventName ocPymkLoggerEventName;
                BaseUserQdsViewHolder<VM> baseUserQdsViewHolder = this.this$0;
                if (baseUserQdsViewHolder.isExecutingAction) {
                    return;
                }
                baseUserQdsViewHolder.setIsExecutingAction(true);
                PeopleUserAction peopleUserAction = action;
                BaseUserQdsViewHolder<VM> baseUserQdsViewHolder2 = this.this$0;
                peopleUserAction.execute(baseUserQdsViewHolder2.panelApp, baseUserQdsViewHolder2.context, new BaseUserQdsViewHolder.PeopleUserActionHandlerImpl(baseUserQdsViewHolder2, peopleUserAction));
                switch (action.getType().ordinal()) {
                    case 5:
                        peopleTabletPanelApp = this.this$0.panelApp;
                        ocPymkLoggerEventName = OcPymkLoggerEventName.CHAT;
                        break;
                    case 26:
                        peopleTabletPanelApp = this.this$0.panelApp;
                        ocPymkLoggerEventName = OcPymkLoggerEventName.FOLLOW;
                        break;
                    default:
                        return;
                }
                peopleTabletPanelApp.logOcPymkUserEvent(ocPymkLoggerEventName, userItem.getTitle());
            }
        };
    }

    private final void bindProfilePicture(final SocialUser user) {
        final OCProfilePhoto icon = this.bindingWrapper.getIcon();
        C1Ge.A11(icon, this.panelApp.getProfilePictureHelper(), user.getProfilePhotoURL());
        icon.setOnHoverListener(new View.OnHoverListener(this) { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindProfilePicture$1
            public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

            {
                this.this$0 = this;
            }

            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, @NotNull MotionEvent motionEvent) {
                OCProfilePhoto oCProfilePhoto;
                float f;
                C2PO.A0K(motionEvent, 1);
                int actionMasked = motionEvent.getActionMasked();
                if (actionMasked == 9) {
                    this.this$0.panelApp.onButtonEnter();
                    oCProfilePhoto = icon;
                    f = 0.6f;
                } else {
                    if (actionMasked != 10) {
                        return false;
                    }
                    oCProfilePhoto = icon;
                    f = 1.0f;
                }
                oCProfilePhoto.setAlpha(f);
                return false;
            }
        });
        icon.setOnClickListener(new View.OnClickListener(this) { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindProfilePicture$2
            public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

            {
                this.this$0 = this;
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.this$0.panelApp.onButtonClick();
                this.this$0.panelApp.actionNavigateToProfile(user);
                C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, user, this.this$0.panelApp);
                C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, user, this.this$0.panelApp);
            }
        });
    }

    private final void bindSecondaryCTA(final PeopleUserAdapterItem userItem, List<? extends PeopleUserAction> primaryCTAActions) {
        PeoplePopupMenu peoplePopupMenu = this.popupMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
            this.popupMenu = null;
        }
        this.bindingWrapper.getListItem().setListItemShowMoreButton(false);
        if (userItem.user.mUserType == SocialUser.UserRowType.SUGGESTED_FRIEND && getShouldBindRemoveActionsForSuggestions()) {
            OCButton secondaryCtaButton = this.bindingWrapper.getSecondaryCtaButton();
            secondaryCtaButton.setVisibility(0);
            secondaryCtaButton.mEventHandler = this.panelApp;
            final OCHidePYMKUser oCHidePYMKUser = new OCHidePYMKUser(userItem);
            PeopleUserActionType peopleUserActionType = PeopleUserActionType.HIDE_PYMK_USER;
            if (peopleUserActionType.hasActionIconWithCircularBackgroundOnHoverID()) {
                secondaryCtaButton.setBackground(peopleUserActionType.getActionIconWithCircularBackgroundOnHover(this.context));
            }
            this.activeButtons.add(this.bindingWrapper.getSecondaryCtaButton());
            secondaryCtaButton.mOnClickListener = new View.OnClickListener(this) { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindSecondaryCTA$1
                public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

                {
                    this.this$0 = this;
                }

                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    BaseUserQdsViewHolder<VM> baseUserQdsViewHolder = this.this$0;
                    if (baseUserQdsViewHolder.isExecutingAction) {
                        return;
                    }
                    baseUserQdsViewHolder.setIsExecutingAction(true);
                    PeopleUserAction peopleUserAction = oCHidePYMKUser;
                    BaseUserQdsViewHolder<VM> baseUserQdsViewHolder2 = this.this$0;
                    peopleUserAction.execute(baseUserQdsViewHolder2.panelApp, baseUserQdsViewHolder2.context, new BaseUserQdsViewHolder.PeopleUserActionHandlerImpl(baseUserQdsViewHolder2, peopleUserAction));
                }
            };
            return;
        }
        final List<PeopleUserAction> possibleActions = this.panelApp.getPossibleActions(userItem);
        possibleActions.removeAll(primaryCTAActions);
        boolean A0i = C1Gf.A0i(possibleActions);
        UserQdsBindingWrapper<VM> userQdsBindingWrapper = this.bindingWrapper;
        if (!A0i) {
            userQdsBindingWrapper.getSecondaryCtaButton().setVisibility(8);
            return;
        }
        OCButton secondaryCtaButton2 = userQdsBindingWrapper.getSecondaryCtaButton();
        secondaryCtaButton2.setVisibility(0);
        secondaryCtaButton2.mEventHandler = this.panelApp;
        secondaryCtaButton2.setBackground(this.context.getDrawable(R.drawable.people_tablet_horizontal_more_actions_button));
        this.activeButtons.add(secondaryCtaButton2);
        secondaryCtaButton2.mOnClickListener = new View.OnClickListener(this) { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindSecondaryCTA$2
            public final /* synthetic */ BaseUserQdsViewHolder<VM> this$0;

            {
                this.this$0 = this;
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                this.this$0.logButtonClick(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU);
                final BaseUserQdsViewHolder<VM> baseUserQdsViewHolder = this.this$0;
                if (baseUserQdsViewHolder.popupMenu == null) {
                    Context context = baseUserQdsViewHolder.context;
                    PeopleTabletPanelApp peopleTabletPanelApp = baseUserQdsViewHolder.panelApp;
                    List<PeopleUserAction> list = possibleActions;
                    final PeopleUserAdapterItem peopleUserAdapterItem = userItem;
                    baseUserQdsViewHolder.popupMenu = new PeoplePopupMenu(context, peopleTabletPanelApp, list, new SecondaryCTAHandler() { // from class: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindSecondaryCTA$2.1

                        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                        /* renamed from: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder$bindSecondaryCTA$2$1$WhenMappings */
                        public /* synthetic */ class WhenMappings {
                            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                            static {
                                int[] iArr = new int[PeopleUserActionType.values().length];
                                try {
                                    iArr[PeopleUserActionType.BLOCK.ordinal()] = 1;
                                } catch (NoSuchFieldError unused) {
                                }
                                try {
                                    iArr[PeopleUserActionType.UNBLOCK.ordinal()] = 2;
                                } catch (NoSuchFieldError unused2) {
                                }
                                try {
                                    iArr[PeopleUserActionType.FOLLOW_BACK.ordinal()] = 3;
                                } catch (NoSuchFieldError unused3) {
                                }
                                try {
                                    iArr[PeopleUserActionType.UNFRIEND.ordinal()] = 4;
                                } catch (NoSuchFieldError unused4) {
                                }
                                try {
                                    iArr[PeopleUserActionType.FOLLOWING_TO_UNFOLLOW.ordinal()] = 5;
                                } catch (NoSuchFieldError unused5) {
                                }
                                $EnumSwitchMapping$0 = iArr;
                            }
                        }

                        @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                        public /* synthetic */ void onError(String str) {
                        }

                        @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                        public final void onSuccess(@NotNull PeopleUserAction peopleUserAction) {
                            C2PO.A0K(peopleUserAction, 0);
                            switch (peopleUserAction.getType().ordinal()) {
                                case 2:
                                    BaseUserQdsViewHolder<VM> baseUserQdsViewHolder2 = baseUserQdsViewHolder;
                                    PeopleUserAdapterItem peopleUserAdapterItem2 = peopleUserAdapterItem;
                                    SocialUser socialUser = peopleUserAdapterItem2.user;
                                    baseUserQdsViewHolder2.userType = socialUser.mUserType;
                                    socialUser.mUserType = SocialUser.UserRowType.BLOCKED_USER;
                                    baseUserQdsViewHolder2.onUserBlocked(peopleUserAdapterItem2.getTitle());
                                    break;
                                case 3:
                                    SocialUser socialUser2 = peopleUserAdapterItem.user;
                                    SocialUser.UserRowType userRowType = baseUserQdsViewHolder.userType;
                                    if (userRowType == null) {
                                        userRowType = SocialUser.UserRowType.PEOPLE_NEARBY;
                                    }
                                    socialUser2.mUserType = userRowType;
                                    break;
                                case 21:
                                case 27:
                                case 28:
                                    break;
                                default:
                                    return;
                            }
                            baseUserQdsViewHolder.bindUser(peopleUserAdapterItem);
                        }
                    });
                }
                PeoplePopupMenu peoplePopupMenu2 = this.this$0.popupMenu;
                if (peoplePopupMenu2 != null) {
                    peoplePopupMenu2.togglePopup(view, true);
                }
            }
        };
    }

    private final void setActiveCtaButtonVisibility(int visibility) {
        Iterator<T> it = this.activeButtons.iterator();
        while (it.hasNext()) {
            ((View) it.next()).setVisibility(visibility);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0018, code lost:
    
        if ((r5 != null ? r5.getType() : null) == com.oculus.panelapp.people.views.actions.PeopleUserActionType.FOLLOW_BACK) goto L13;
     */
    /* JADX WARN: Removed duplicated region for block: B:15:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x002c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean shouldUseNewCtaUiForActionAndSetVisibility(com.oculus.panelapp.people.views.actions.PeopleUserAction r5, com.oculus.ocui.OCButton r6, com.oculus.ocui.OCButton r7) {
        /*
            r4 = this;
            boolean r0 = r4.shouldUseNewCtaButtonUI
            r3 = 0
            if (r0 == 0) goto L2a
            r2 = 0
            if (r5 == 0) goto L28
            com.oculus.panelapp.people.views.actions.PeopleUserActionType r1 = r5.getType()
        Lc:
            com.oculus.panelapp.people.views.actions.PeopleUserActionType r0 = com.oculus.panelapp.people.views.actions.PeopleUserActionType.ACCEPT_FOLLOW_REQUEST
            if (r1 == r0) goto L1a
            if (r5 == 0) goto L16
            com.oculus.panelapp.people.views.actions.PeopleUserActionType r2 = r5.getType()
        L16:
            com.oculus.panelapp.people.views.actions.PeopleUserActionType r0 = com.oculus.panelapp.people.views.actions.PeopleUserActionType.FOLLOW_BACK
            if (r2 != r0) goto L2a
        L1a:
            r1 = 1
        L1b:
            r0 = 8
            if (r1 == 0) goto L2c
            if (r6 == 0) goto L24
            r6.setVisibility(r3)
        L24:
            r7.setVisibility(r0)
            return r1
        L28:
            r1 = r2
            goto Lc
        L2a:
            r1 = 0
            goto L1b
        L2c:
            if (r6 == 0) goto L31
            r6.setVisibility(r0)
        L31:
            r7.setVisibility(r3)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder.shouldUseNewCtaUiForActionAndSetVisibility(com.oculus.panelapp.people.views.actions.PeopleUserAction, com.oculus.ocui.OCButton, com.oculus.ocui.OCButton):boolean");
    }

    private final boolean shouldUserNewCtaUi(PeopleUserAdapterItem userItem) {
        QuickFollowBackExperimentUtil quickFollowBackExperimentUtil = QuickFollowBackExperimentUtil.INSTANCE;
        return (quickFollowBackExperimentUtil.isQuickFollowBackFromRequestsEnabled(this.context) || quickFollowBackExperimentUtil.isQuickFollowBackFromRequestsVariantEnabled(this.context)) && quickFollowBackExperimentUtil.getEnabledPeopleViewTypes().contains(userItem.peopleViewType) && this.bindingWrapper.getCtaLeftButtonRectangular() != null && this.bindingWrapper.getCtaMiddleButtonRectangular() != null;
    }

    @Nullable
    public final PeopleActionAdapter.OverflowButtonCallback getOverFlowCallback() {
        return this.overFlowCallback;
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    public boolean getShouldBindRemoveActionsForSuggestions() {
        return this.shouldBindRemoveActionsForSuggestions;
    }

    @Nullable
    public final PeopleUserAdapterItem getUserItem() {
        return this.userItem;
    }

    /* renamed from: isMiniProfileEnabled, reason: from getter */
    public final boolean getIsMiniProfileEnabled() {
        return this.isMiniProfileEnabled;
    }

    public final void setIsExecutingAction(boolean executingAction) {
        this.isExecutingAction = executingAction;
        OCSpinner ctaLoadingSpinner = this.bindingWrapper.getCtaLoadingSpinner();
        if (executingAction) {
            ctaLoadingSpinner.setVisibility(0);
            setActiveCtaButtonVisibility(8);
        } else {
            ctaLoadingSpinner.setVisibility(8);
            setActiveCtaButtonVisibility(0);
        }
    }

    public final void setOverFlowCallback(@Nullable PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback) {
        this.overFlowCallback = overflowButtonCallback;
    }

    public final void setUserItem(@Nullable PeopleUserAdapterItem peopleUserAdapterItem) {
        this.userItem = peopleUserAdapterItem;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v16 com.oculus.ocui.OCButton, still in use, count: 2, list:
          (r0v16 com.oculus.ocui.OCButton) from 0x0040: IF  (r0v16 com.oculus.ocui.OCButton) != (null com.oculus.ocui.OCButton)  -> B:9:0x0042 A[HIDDEN] (LINE:64)
          (r0v16 com.oculus.ocui.OCButton) from 0x0042: PHI (r0v11 com.oculus.ocui.OCButton) = (r0v9 com.oculus.ocui.OCButton), (r0v16 com.oculus.ocui.OCButton) binds: [B:19:0x0058, B:8:0x0040] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void bindPrimaryCTA(com.oculus.panelapp.people.views.PeopleUserAdapterItem r7, java.util.List<? extends com.oculus.panelapp.people.views.actions.PeopleUserAction> r8) {
        /*
            r6 = this;
            int r3 = r8.size()
            r2 = 0
            r1 = 1
            r5 = 0
            r0 = 2
            if (r3 < r0) goto L5d
            java.lang.Object r5 = r8.get(r2)
            com.oculus.panelapp.people.views.actions.PeopleUserAction r5 = (com.oculus.panelapp.people.views.actions.PeopleUserAction) r5
            java.lang.Object r4 = r8.get(r1)
        L14:
            com.oculus.panelapp.people.views.actions.PeopleUserAction r4 = (com.oculus.panelapp.people.views.actions.PeopleUserAction) r4
        L16:
            com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper<VM> r0 = r6.bindingWrapper
            com.oculus.ocui.OCButton r1 = r0.getCtaLeftButtonRectangular()
            com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper<VM> r0 = r6.bindingWrapper
            com.oculus.ocui.OCButton r0 = r0.getCtaLeftButton()
            boolean r3 = r6.shouldUseNewCtaUiForActionAndSetVisibility(r5, r1, r0)
            com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper<VM> r0 = r6.bindingWrapper
            com.oculus.ocui.OCButton r1 = r0.getCtaMiddleButtonRectangular()
            com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper<VM> r0 = r6.bindingWrapper
            com.oculus.ocui.OCButton r0 = r0.getCtaMiddleButton()
            boolean r2 = r6.shouldUseNewCtaUiForActionAndSetVisibility(r4, r1, r0)
            java.lang.String r1 = "Required value was null."
            com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper<VM> r0 = r6.bindingWrapper
            if (r3 == 0) goto L58
            com.oculus.ocui.OCButton r0 = r0.getCtaLeftButtonRectangular()
            if (r0 == 0) goto L6a
        L42:
            r6.bindPrimaryCTAButton(r7, r5, r0, r3)
            com.oculus.panelapp.people.views.holders.UserQdsBindingWrapper<VM> r0 = r6.bindingWrapper
            if (r2 == 0) goto L53
            com.oculus.ocui.OCButton r0 = r0.getCtaMiddleButtonRectangular()
            if (r0 == 0) goto L6a
        L4f:
            r6.bindPrimaryCTAButton(r7, r4, r0, r2)
            return
        L53:
            com.oculus.ocui.OCButton r0 = r0.getCtaMiddleButton()
            goto L4f
        L58:
            com.oculus.ocui.OCButton r0 = r0.getCtaLeftButton()
            goto L42
        L5d:
            int r0 = r8.size()
            if (r0 != r1) goto L68
            java.lang.Object r4 = r8.get(r2)
            goto L14
        L68:
            r4 = r5
            goto L16
        L6a:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0l(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder.bindPrimaryCTA(com.oculus.panelapp.people.views.PeopleUserAdapterItem, java.util.List):void");
    }
}
