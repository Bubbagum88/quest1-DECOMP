package com.oculus.panelapp.destinationui.list;

import android.content.ContentValues;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.net.Uri;
import android.util.Log;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.common.socialactions.SocialActionSource;
import com.oculus.common.socialactions.actions.CancelFollowRequestAction;
import com.oculus.common.socialactions.actions.ISocialActionCallback;
import com.oculus.common.socialactions.actions.SendFollowRequestAction;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.databinding.ListTemplateUserViewBinding;
import com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL;
import com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.utils.ReportAction;
import com.oculus.panelapp.destinationui.utils.RosterManager;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.tablet.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateUserViewHolder.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateUserViewHolder extends RecyclerView.ViewHolder {

    @NotNull
    private static final String BLOCK_USER_PATH = "system_utilities/user_block";

    @NotNull
    private static final String CHAT_MAILBOX_PATH = "mailbox";

    @NotNull
    private static final String CHAT_THREAD_PATH = "thread";

    @NotNull
    private static final String CORRELATION_ID_PARAM_KEY = "correlation_id";

    @NotNull
    private static final String CREATE_PARTY_PATH = "create_party";

    @NotNull
    private static final String PROFILE_ENTRYPOINT_PARAM_KEY = "entrypoint";

    @NotNull
    private static final String PROFILE_ENTRYPOINT_PARAM_VALUE = "destination_ui";

    @NotNull
    private static final String PROFILE_PATH = "/vr";

    @NotNull
    private static final String SEND_FRIEND_FOLLOW_REQUEST_BUTTON_ID = "user_view_send_friend_follow_request_button_id";

    @NotNull
    private static final String SOURCE_PARAM_KEY = "source";

    @NotNull
    private static final String SOURCE_PARAM_VALUE = "destination_ui_roster";

    @NotNull
    private static final String THREAD_KEY_PARAM_KEY = "thread_key";

    @NotNull
    private final ListTemplateUserViewBinding binding;

    @NotNull
    private final Context context;
    private CopresentUser copresentUser;

    @Nullable
    private OCDropdown<ListTemplateAction> dropdown;

    @NotNull
    private final OCTooltip friendingTooltip;

    @NotNull
    private final Runnable friendingTooltipCallback;

    @NotNull
    private final GraphQLExecutor graphqlExcecutor;

    @NotNull
    private final DestinationUiPanelApp panelApp;
    private TooltipOnHoverListener tooltipOnHoverListener;

    @NotNull
    private final String viewerId;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(ListTemplateUserViewHolder.class);

    /* compiled from: ListTemplateUserViewHolder.kt */
    @Metadata
    public enum ButtonType {
        HIDDEN,
        OVERFLOW,
        SEND_FRIEND_REQUEST,
        SEND_FOLLOW_REQUEST
    }

    /* compiled from: ListTemplateUserViewHolder.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[ListTemplateAction.values().length];
            try {
                iArr[ListTemplateAction.BLOCK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ListTemplateAction.CANCEL_FRIEND_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ListTemplateAction.CANCEL_FOLLOW_REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ListTemplateAction.START_CALL.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ListTemplateAction.CREATE_PARTY.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ListTemplateAction.OC_CHAT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ListTemplateAction.PROFILE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[ListTemplateAction.REPORT.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[ListTemplateAction.SEND_FRIEND_REQUEST.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[ListTemplateAction.SEND_FOLLOW_REQUEST.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[ListTemplateAction.VIEW_CALL.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[ListTemplateAction.VIEW_PARTY.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ListTemplateUserViewHolder(@NotNull ListTemplateUserViewBinding binding, @NotNull DestinationUiPanelApp panelApp) {
        super(binding.getRoot());
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.binding = binding;
        this.panelApp = panelApp;
        Context context = this.binding.getRoot().getContext();
        Intrinsics.checkNotNullExpressionValue(context, "binding.root.context");
        this.context = context;
        this.viewerId = this.panelApp.getOcViewerID();
        this.friendingTooltip = new OCTooltip(this.context);
        this.friendingTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder$friendingTooltipCallback$1
            @Override // java.lang.Runnable
            public final void run() {
                this.this$0.friendingTooltip.show();
            }
        };
        this.graphqlExcecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
    }

    @NotNull
    public final GraphQLExecutor getGraphqlExcecutor() {
        return this.graphqlExcecutor;
    }

    public final void bindUser(@NotNull ListTemplateUserItem userItem) {
        Intrinsics.checkNotNullParameter(userItem, "userItem");
        this.copresentUser = userItem.getUser();
        ListTemplateUserViewBinding listTemplateUserViewBinding = this.binding;
        CopresentUser copresentUser = this.copresentUser;
        if (copresentUser == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser = null;
        }
        listTemplateUserViewBinding.setUser(copresentUser);
        ListTemplateUserViewBinding listTemplateUserViewBinding2 = this.binding;
        CopresentUser copresentUser2 = this.copresentUser;
        if (copresentUser2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser2 = null;
        }
        listTemplateUserViewBinding2.setAliasText(getAliasString(copresentUser2, this.viewerId));
        ListTemplateUserViewBinding listTemplateUserViewBinding3 = this.binding;
        CopresentUser copresentUser3 = this.copresentUser;
        if (copresentUser3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser3 = null;
        }
        listTemplateUserViewBinding3.setSubText(getSubtextString(copresentUser3));
        initializeProfilePicture();
        updateDropdownButton();
        updateButtonTypes();
        initializeSendFriendFollowRequestButton();
    }

    public final void dismissDropdown() {
        OCDropdown<ListTemplateAction> oCDropdown = this.dropdown;
        if (oCDropdown != null) {
            oCDropdown.dismiss();
        }
    }

    public final void dismissFriendingTooltip() {
        this.friendingTooltip.dismiss();
    }

    public final void showFriendingTooltip() {
        createFriendingTooltip();
    }

    private final void updateButtonTypes() {
        ListTemplateUserViewBinding listTemplateUserViewBinding = this.binding;
        CopresentUser copresentUser = this.copresentUser;
        if (copresentUser == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser = null;
        }
        listTemplateUserViewBinding.setFriendFollowButtonType(getFriendFollowButtonState(copresentUser, this.viewerId, SimileAccountUtil.isSimileAccount(this.context) || DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.SIMILE_FRIEND2FOLLOWER_ENABLED)));
        ListTemplateUserViewBinding listTemplateUserViewBinding2 = this.binding;
        CopresentUser copresentUser2 = this.copresentUser;
        if (copresentUser2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser2 = null;
        }
        listTemplateUserViewBinding2.setOverflowButtonType(getOverflowButtonState(copresentUser2, this.viewerId));
    }

    @VisibleForTesting
    @NotNull
    public final ButtonType getFriendFollowButtonState(@NotNull CopresentUser user, @NotNull String viewerId, boolean z) {
        Intrinsics.checkNotNullParameter(user, "user");
        Intrinsics.checkNotNullParameter(viewerId, "viewerId");
        if (!z && user.getCanSendFriendRequest()) {
            return ButtonType.SEND_FRIEND_REQUEST;
        }
        if (z && user.getCanSendFollowRequest()) {
            return ButtonType.SEND_FOLLOW_REQUEST;
        }
        return ButtonType.HIDDEN;
    }

    @VisibleForTesting
    @NotNull
    public final ButtonType getOverflowButtonState(@NotNull CopresentUser user, @NotNull String viewerId) {
        Intrinsics.checkNotNullParameter(user, "user");
        Intrinsics.checkNotNullParameter(viewerId, "viewerId");
        if (!Intrinsics.areEqual(user.getUserId(), viewerId)) {
            return ButtonType.OVERFLOW;
        }
        return ButtonType.HIDDEN;
    }

    private final void initializeProfilePicture() {
        ImageView imageView = this.binding.userProfilePicture.userProfilePicture;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.userProfilePicture.userProfilePicture");
        imageView.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.initializeProfilePicture.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(@NotNull View view, @NotNull Outline outline) {
                Intrinsics.checkNotNullParameter(view, "view");
                Intrinsics.checkNotNullParameter(outline, "outline");
                outline.setRoundRect(0, 0, view.getWidth(), view.getWidth(), view.getWidth() / 2);
            }
        });
        imageView.setClipToOutline(true);
        int i = this.binding.userProfilePicture.userProfilePicture.getLayoutParams().width;
        int i2 = this.binding.userProfilePicture.userProfilePicture.getLayoutParams().height;
        ImageOptions imageOptionsBuild = ImageOptions.Companion.create().resize(ResizeOptions.Companion.forDimensions(i, i2)).placeholderRes(R.drawable.ic_social_default_profile).errorRes(R.drawable.ic_social_default_profile).build();
        FrescoUtil.Companion companion = FrescoUtil.Companion;
        Context context = this.context;
        ImageView imageView2 = this.binding.userProfilePicture.userProfilePicture;
        Intrinsics.checkNotNullExpressionValue(imageView2, "binding.userProfilePicture.userProfilePicture");
        CopresentUser copresentUser = this.copresentUser;
        if (copresentUser == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser = null;
        }
        companion.show(context, imageView2, copresentUser.getProfilePictureUri(), i2, i, (ImageListener) null, imageOptionsBuild);
        this.binding.userProfilePicture.userProfilePictureButton.setEventHandler(this.panelApp);
        this.binding.userProfilePicture.userProfilePictureButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.initializeProfilePicture.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ListTemplateUserViewHolder listTemplateUserViewHolder = ListTemplateUserViewHolder.this;
                CopresentUser copresentUser2 = listTemplateUserViewHolder.copresentUser;
                if (copresentUser2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser2 = null;
                }
                listTemplateUserViewHolder.goToProfile(copresentUser2.getUserId());
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateDropdownButton() {
        this.binding.overflowMenuButton.setEventHandler(this.panelApp);
        String str = this.viewerId;
        CopresentUser copresentUser = this.copresentUser;
        if (copresentUser == null) {
            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
            copresentUser = null;
        }
        final List<ListTemplateAction> actions = getActions(str, copresentUser, this.panelApp.getPresenceSessionHelper(), SimileAccountUtil.isSimileAccount(this.context) || DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.SIMILE_FRIEND2FOLLOWER_ENABLED));
        this.binding.overflowMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.updateDropdownButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (ListTemplateUserViewHolder.this.dropdown == null) {
                    ListTemplateUserViewHolder listTemplateUserViewHolder = ListTemplateUserViewHolder.this;
                    listTemplateUserViewHolder.dropdown = new OCDropdown(listTemplateUserViewHolder.context);
                    OCDropdown oCDropdown = ListTemplateUserViewHolder.this.dropdown;
                    if (oCDropdown != null) {
                        oCDropdown.setTitleMap(ListTemplateAction.Companion.getTitleMap());
                    }
                    OCDropdown oCDropdown2 = ListTemplateUserViewHolder.this.dropdown;
                    if (oCDropdown2 != null) {
                        oCDropdown2.setEventHandler(ListTemplateUserViewHolder.this.panelApp);
                    }
                    OCDropdown oCDropdown3 = ListTemplateUserViewHolder.this.dropdown;
                    if (oCDropdown3 != null) {
                        final ListTemplateUserViewHolder listTemplateUserViewHolder2 = ListTemplateUserViewHolder.this;
                        oCDropdown3.setOnItemClick(new Function() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.updateDropdownButton.1.1
                            @Override // java.util.function.Function
                            public final Object apply(@NotNull ListTemplateAction item) {
                                Intrinsics.checkNotNullParameter(item, "item");
                                listTemplateUserViewHolder2.performDropdownAction(item);
                                return null;
                            }
                        });
                    }
                }
                OCDropdown oCDropdown4 = ListTemplateUserViewHolder.this.dropdown;
                if (oCDropdown4 != null) {
                    oCDropdown4.setItems(actions);
                }
                OCDropdown oCDropdown5 = ListTemplateUserViewHolder.this.dropdown;
                if (oCDropdown5 != null) {
                    oCDropdown5.toggle(view);
                }
            }
        });
    }

    private final void initializeSendFriendFollowRequestButton() {
        final boolean z = this.binding.getFriendFollowButtonType() == ButtonType.SEND_FRIEND_REQUEST;
        final boolean z2 = z;
        this.tooltipOnHoverListener = new TooltipOnHoverListener(this.context, this.panelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.initializeSendFriendFollowRequestButton.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @NotNull
            public TooltipDefinition getTooltipDefinition() throws Resources.NotFoundException {
                Resources resources;
                Resources resources2;
                String string = null;
                if (z2) {
                    Context context = this.context;
                    if (context != null && (resources2 = context.getResources()) != null) {
                        string = resources2.getString(com.oculus.panelapp.destinationui.R.string.add_friend_button);
                    }
                } else {
                    Context context2 = this.context;
                    if (context2 != null && (resources = context2.getResources()) != null) {
                        string = resources.getString(com.oculus.panelapp.destinationui.R.string.follow_button);
                    }
                }
                return new TooltipDefinition("#main", string, TooltipPosition.Top, ListTemplateUserViewHolder.SEND_FRIEND_FOLLOW_REQUEST_BUTTON_ID);
            }
        };
        final OCButton oCButton = this.binding.sendFriendFollowRequestButton;
        oCButton.setEventHandler(this.panelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder$initializeSendFriendFollowRequestButton$2$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.this$0.panelApp.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_RECENTLY_PLAYED_WITH_ADD);
                CopresentUser copresentUser = null;
                if (z) {
                    ListTemplateUserViewHolder listTemplateUserViewHolder = this.this$0;
                    CopresentUser copresentUser2 = listTemplateUserViewHolder.copresentUser;
                    if (copresentUser2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    } else {
                        copresentUser = copresentUser2;
                    }
                    listTemplateUserViewHolder.sendFriendRequest(copresentUser.getUserId(), oCButton);
                    return;
                }
                ListTemplateUserViewHolder listTemplateUserViewHolder2 = this.this$0;
                CopresentUser copresentUser3 = listTemplateUserViewHolder2.copresentUser;
                if (copresentUser3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                } else {
                    copresentUser = copresentUser3;
                }
                listTemplateUserViewHolder2.sendFollowRequest(copresentUser.getUserId(), oCButton);
            }
        });
        TooltipOnHoverListener tooltipOnHoverListener = this.tooltipOnHoverListener;
        if (tooltipOnHoverListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipOnHoverListener");
            tooltipOnHoverListener = null;
        }
        oCButton.setOnHoverListener(tooltipOnHoverListener);
    }

    @VisibleForTesting
    @NotNull
    public final List<ListTemplateAction> getActions(@NotNull String viewerId, @NotNull CopresentUser user, @Nullable PresenceSessionHelper presenceSessionHelper, boolean z) {
        ListTemplateAction listTemplateAction;
        ListTemplateAction listTemplateAction2;
        Intrinsics.checkNotNullParameter(viewerId, "viewerId");
        Intrinsics.checkNotNullParameter(user, "user");
        ArrayList arrayList = new ArrayList();
        if (Intrinsics.areEqual(user.getUserId(), viewerId)) {
            return arrayList;
        }
        boolean zIsInCall = presenceSessionHelper != null ? presenceSessionHelper.isInCall() : false;
        boolean zIsUserInCall = presenceSessionHelper != null ? presenceSessionHelper.isUserInCall(user.getUserId()) : false;
        if ((!z && user.isFriendsWithViewer()) || (z && user.isMutuallyFollowingViewer())) {
            if (!zIsInCall) {
                if (DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
                    listTemplateAction2 = ListTemplateAction.START_CALL;
                } else {
                    listTemplateAction2 = ListTemplateAction.CREATE_PARTY;
                }
                arrayList.add(listTemplateAction2);
            } else if (zIsUserInCall) {
                if (DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
                    listTemplateAction = ListTemplateAction.VIEW_CALL;
                } else {
                    listTemplateAction = ListTemplateAction.VIEW_PARTY;
                }
                arrayList.add(listTemplateAction);
            }
            arrayList.add(ListTemplateAction.OC_CHAT);
        } else if (!z && user.getCanSendFriendRequest()) {
            arrayList.add(ListTemplateAction.SEND_FRIEND_REQUEST);
        } else if (!z && user.getPendingOutgoingFriendRequest()) {
            arrayList.add(ListTemplateAction.CANCEL_FRIEND_REQUEST);
        } else if (z && user.getCanSendFollowRequest()) {
            arrayList.add(ListTemplateAction.SEND_FOLLOW_REQUEST);
        } else if (z && user.getPendingOutgoingFollowRequest()) {
            arrayList.add(ListTemplateAction.CANCEL_FOLLOW_REQUEST);
        }
        arrayList.add(ListTemplateAction.PROFILE);
        arrayList.add(ListTemplateAction.REPORT);
        if (!user.isBlockedByViewer()) {
            arrayList.add(ListTemplateAction.BLOCK);
        }
        return arrayList;
    }

    private final void createFriendingTooltip() {
        this.friendingTooltip.setDismissButtonVisibility(true);
        this.friendingTooltip.configureTooltip(this.context.getResources().getString(com.oculus.panelapp.destinationui.R.string.tooltip_friending_oga), OCTooltip.OCTooltipPosition.TOP, this.binding.overflowMenuButton, this.panelApp, null);
        this.friendingTooltip.setIcon(this.context.getResources().getDrawable(com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon, this.context.getTheme()));
        this.friendingTooltip.setIconVisibility(true);
        this.binding.overflowMenuButton.post(this.friendingTooltipCallback);
        RosterManager.Companion.logFriendingTooltipShown(this.panelApp);
    }

    @VisibleForTesting
    public final void performDropdownAction(@NotNull ListTemplateAction item) {
        Intrinsics.checkNotNullParameter(item, "item");
        this.panelApp.logButtonClick(item.getClickEventButtonId());
        CopresentUser copresentUser = null;
        switch (WhenMappings.$EnumSwitchMapping$0[item.ordinal()]) {
            case 1:
                CopresentUser copresentUser2 = this.copresentUser;
                if (copresentUser2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser2 = null;
                }
                blockUser(copresentUser2.getUserId());
                break;
            case 2:
                CopresentUser copresentUser3 = this.copresentUser;
                if (copresentUser3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser3 = null;
                }
                cancelFriendRequest(copresentUser3.getUserId());
                break;
            case 3:
                CopresentUser copresentUser4 = this.copresentUser;
                if (copresentUser4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser4 = null;
                }
                cancelFollowRequest(copresentUser4.getUserId());
                break;
            case 4:
            case 5:
                CopresentUser copresentUser5 = this.copresentUser;
                if (copresentUser5 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser5 = null;
                }
                createPartyWith(copresentUser5.getUserId());
                break;
            case 6:
                String str = this.viewerId;
                CopresentUser copresentUser6 = this.copresentUser;
                if (copresentUser6 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                } else {
                    copresentUser = copresentUser6;
                }
                goToOcChat(str, copresentUser.getUserId());
                break;
            case 7:
                CopresentUser copresentUser7 = this.copresentUser;
                if (copresentUser7 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser7 = null;
                }
                goToProfile(copresentUser7.getUserId());
                break;
            case 8:
                CopresentUser copresentUser8 = this.copresentUser;
                if (copresentUser8 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser8 = null;
                }
                reportUser(copresentUser8.getUserId());
                break;
            case 9:
                CopresentUser copresentUser9 = this.copresentUser;
                if (copresentUser9 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser9 = null;
                }
                sendFriendRequest(copresentUser9.getUserId(), null);
                break;
            case 10:
                CopresentUser copresentUser10 = this.copresentUser;
                if (copresentUser10 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser10 = null;
                }
                sendFollowRequest(copresentUser10.getUserId(), null);
                break;
            case 11:
            case 12:
                goToParty();
                break;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void goToProfile(String str) {
        String string = new Uri.Builder().encodedPath("/vr").appendPath(str).appendQueryParameter(PROFILE_ENTRYPOINT_PARAM_KEY, PROFILE_ENTRYPOINT_PARAM_VALUE).build().toString();
        Intrinsics.checkNotNullExpressionValue(string, "Builder()\n            .e…)\n            .toString()");
        this.panelApp.actionNavigate(SystemUXRoute.AUI_PROFILE, string);
    }

    private final void reportUser(String str) {
        ReportAction.report$default(new ReportAction(this.context, this.panelApp), str, null, 2, null);
    }

    private final void blockUser(String str) {
        String string = new Uri.Builder().encodedPath(BLOCK_USER_PATH).appendPath(this.context.getPackageName()).appendPath(str).appendPath(SOURCE_PARAM_VALUE).build().toString();
        Intrinsics.checkNotNullExpressionValue(string, "Builder()\n            .e…)\n            .toString()");
        this.panelApp.actionNavigate(SystemUXRoute.USER_BLOCK, string);
    }

    private final void goToOcChat(String str, String str2) {
        String string = new Uri.Builder().encodedPath("").appendPath(CHAT_MAILBOX_PATH).appendPath(str).appendPath(CHAT_THREAD_PATH).appendPath(str2).build().toString();
        Intrinsics.checkNotNullExpressionValue(string, "Builder()\n            .e…)\n            .toString()");
        this.panelApp.actionNavigate(SystemUXRoute.AUI_CHATS, string);
    }

    private final void goToParty() {
        this.panelApp.actionNavigate(SystemUXRoute.AUI_PARTIES, "");
    }

    private final void createPartyWith(String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("invited_user_ids", str);
        contentValues.put("source", SOURCE_PARAM_VALUE);
        Uri uriBuild = SocialPlatformContent.Parties3pApi.Updates.START_CHAT_V2.buildUpon().appendQueryParameter("caller_package", this.context.getPackageName()).build();
        Log.d(TAG, "Querying parties content provider with uri " + uriBuild);
        try {
            if (this.context.getContentResolver().update(uriBuild, contentValues, null, null) == 1) {
                Log.d(TAG, "Successfully sent start party uri for party");
            } else {
                Log.d(TAG, "Failed to send start party uri for party");
            }
        } catch (SecurityException e) {
            Log.d(TAG, "Failed to start party uri for party due to security exception ", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void sendFriendRequest(String str, final OCButton oCButton) {
        TooltipOnHoverListener tooltipOnHoverListener = this.tooltipOnHoverListener;
        if (tooltipOnHoverListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipOnHoverListener");
            tooltipOnHoverListener = null;
        }
        tooltipOnHoverListener.hideTooltip();
        if (oCButton != null) {
            oCButton.setLoading(true);
        }
        DestinationUIGraphQL.INSTANCE.sendFriendRequest(this.context, str, new DestinationUIGraphQL.MutationCallback() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.sendFriendRequest.1
            @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.MutationCallback
            public void onSuccess() {
                UiThreadExecutor uiThreadExecutor = ListTemplateUserViewHolder.this.panelApp.getUiThreadExecutor();
                final OCButton oCButton2 = oCButton;
                final ListTemplateUserViewHolder listTemplateUserViewHolder = ListTemplateUserViewHolder.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder$sendFriendRequest$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OCButton oCButton3 = oCButton2;
                        if (oCButton3 != null) {
                            oCButton3.setLoading(false);
                        }
                        listTemplateUserViewHolder.binding.setFriendFollowButtonType(ListTemplateUserViewHolder.ButtonType.HIDDEN);
                        CopresentUser copresentUser = listTemplateUserViewHolder.copresentUser;
                        if (copresentUser == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                            copresentUser = null;
                        }
                        copresentUser.setFriendStatus(GraphQLUserFriendStatusEnum.OUTGOING_REQUEST);
                        listTemplateUserViewHolder.updateDropdownButton();
                    }
                });
            }

            @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.MutationCallback
            public void onFailure(@NotNull final String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                UiThreadExecutor uiThreadExecutor = ListTemplateUserViewHolder.this.panelApp.getUiThreadExecutor();
                final OCButton oCButton2 = oCButton;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder$sendFriendRequest$1$onFailure$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OCButton oCButton3 = oCButton2;
                        if (oCButton3 != null) {
                            oCButton3.setLoading(false);
                        }
                        Log.e(ListTemplateUserViewHolder.TAG, error);
                    }
                });
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void sendFollowRequest(String str, final OCButton oCButton) {
        TooltipOnHoverListener tooltipOnHoverListener = this.tooltipOnHoverListener;
        if (tooltipOnHoverListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("tooltipOnHoverListener");
            tooltipOnHoverListener = null;
        }
        tooltipOnHoverListener.hideTooltip();
        if (oCButton != null) {
            oCButton.setLoading(true);
        }
        new SendFollowRequestAction(str, SocialActionSource.DESTINATION_UI).performAction(this.context, this.graphqlExcecutor, new ISocialActionCallback() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.sendFollowRequest.1
            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onSuccess(@NotNull final OculusUser user) {
                Intrinsics.checkNotNullParameter(user, "user");
                UiThreadExecutor uiThreadExecutor = ListTemplateUserViewHolder.this.panelApp.getUiThreadExecutor();
                final OCButton oCButton2 = oCButton;
                final ListTemplateUserViewHolder listTemplateUserViewHolder = ListTemplateUserViewHolder.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder$sendFollowRequest$1$onSuccess$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OCButton oCButton3 = oCButton2;
                        if (oCButton3 != null) {
                            oCButton3.setLoading(false);
                        }
                        listTemplateUserViewHolder.binding.setFriendFollowButtonType(ListTemplateUserViewHolder.ButtonType.HIDDEN);
                        CopresentUser copresentUser = listTemplateUserViewHolder.copresentUser;
                        if (copresentUser == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                            copresentUser = null;
                        }
                        copresentUser.setFollowStatus(user.getFollowStatus());
                        listTemplateUserViewHolder.updateDropdownButton();
                    }
                });
            }

            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onError(@NotNull final String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                UiThreadExecutor uiThreadExecutor = ListTemplateUserViewHolder.this.panelApp.getUiThreadExecutor();
                final OCButton oCButton2 = oCButton;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder$sendFollowRequest$1$onError$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OCButton oCButton3 = oCButton2;
                        if (oCButton3 != null) {
                            oCButton3.setLoading(false);
                        }
                        Log.e(ListTemplateUserViewHolder.TAG, error);
                    }
                });
            }
        });
    }

    private final void cancelFriendRequest(String str) {
        DestinationUIGraphQL.INSTANCE.cancelFriendRequest(this.context, str, new DestinationUIGraphQL.MutationCallback() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.cancelFriendRequest.1
            @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.MutationCallback
            public void onSuccess() {
                ListTemplateUserViewHolder.this.binding.setFriendFollowButtonType(ButtonType.SEND_FRIEND_REQUEST);
                CopresentUser copresentUser = ListTemplateUserViewHolder.this.copresentUser;
                if (copresentUser == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser = null;
                }
                copresentUser.setFriendStatus(GraphQLUserFriendStatusEnum.CAN_REQUEST);
                ListTemplateUserViewHolder.this.updateDropdownButton();
            }

            @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.MutationCallback
            public void onFailure(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(ListTemplateUserViewHolder.TAG, error);
            }
        });
    }

    private final void cancelFollowRequest(String str) {
        new CancelFollowRequestAction(str).performAction(this.context, this.graphqlExcecutor, new ISocialActionCallback() { // from class: com.oculus.panelapp.destinationui.list.ListTemplateUserViewHolder.cancelFollowRequest.1
            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onSuccess(@NotNull OculusUser user) {
                Intrinsics.checkNotNullParameter(user, "user");
                ListTemplateUserViewHolder.this.binding.setFriendFollowButtonType(ButtonType.SEND_FOLLOW_REQUEST);
                CopresentUser copresentUser = ListTemplateUserViewHolder.this.copresentUser;
                if (copresentUser == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("copresentUser");
                    copresentUser = null;
                }
                copresentUser.setFollowStatus(user.getFollowStatus());
                ListTemplateUserViewHolder.this.updateDropdownButton();
            }

            @Override // com.oculus.common.socialactions.actions.ISocialActionCallback
            public void onError(@NotNull String error) {
                Intrinsics.checkNotNullParameter(error, "error");
                Log.e(ListTemplateUserViewHolder.TAG, error);
            }
        });
    }

    @VisibleForTesting
    private final String getAliasString(CopresentUser copresentUser, String str) {
        String alias;
        if (Intrinsics.areEqual(copresentUser.getUserId(), str)) {
            alias = this.context.getString(com.oculus.panelapp.destinationui.R.string.user_viewer_alias, copresentUser.getAlias());
        } else {
            alias = copresentUser.getAlias();
        }
        Intrinsics.checkNotNullExpressionValue(alias, "if (user.userId == viewe…       user.alias\n      }");
        return alias;
    }

    private final String getSubtextString(CopresentUser copresentUser) {
        if (!copresentUser.isRecentlyPlayedWithUser()) {
            return this.context.getString(com.oculus.panelapp.destinationui.R.string.roster_user_item_destination, copresentUser.getLocation(), copresentUser.getApplication());
        }
        long jCurrentTimeMillis = System.currentTimeMillis() / 1000;
        String recentlyPlayedWithTime = copresentUser.getRecentlyPlayedWithTime();
        return getLastPlayedWithString(jCurrentTimeMillis, recentlyPlayedWithTime != null ? Long.valueOf(Long.parseLong(recentlyPlayedWithTime)) : null);
    }

    private final String getLastPlayedWithString(long j, Long l) {
        if (l == null) {
            return null;
        }
        int iLongValue = ((int) (j - l.longValue())) / 60;
        if (iLongValue < 60) {
            if (iLongValue == 0) {
                iLongValue++;
            }
            return this.context.getResources().getQuantityString(com.oculus.panelapp.destinationui.R.plurals.last_played_with_time_minutes, iLongValue, Integer.valueOf(iLongValue));
        }
        int i = iLongValue / 60;
        if (i < 24) {
            return this.context.getResources().getQuantityString(com.oculus.panelapp.destinationui.R.plurals.last_played_with_time_hours, i, Integer.valueOf(i));
        }
        int i2 = i / 24;
        if (i2 < 7) {
            return this.context.getResources().getQuantityString(com.oculus.panelapp.destinationui.R.plurals.last_played_with_time_days, i2, Integer.valueOf(i2));
        }
        int i3 = i2 / 7;
        return this.context.getResources().getQuantityString(com.oculus.panelapp.destinationui.R.plurals.last_played_with_time_weeks, i3, Integer.valueOf(i3));
    }

    /* compiled from: ListTemplateUserViewHolder.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
