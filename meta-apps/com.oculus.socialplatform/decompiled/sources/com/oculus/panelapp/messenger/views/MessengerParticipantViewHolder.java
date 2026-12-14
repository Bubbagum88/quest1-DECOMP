package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.net.Uri;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.actions.group.RemoveParticipantFromGroup;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerParticipantItemBinding;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C4Y1;

/* loaded from: classes2.dex */
public class MessengerParticipantViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(MessengerParticipantViewHolder.class);

    @VisibleForTesting
    public AnytimeTabletMessengerParticipantItemBinding mBinding;
    public Context mContext;
    public boolean mIsAdmin;
    public MessengerPanelApp mPanelApp;
    public MessengerParticipant mParticipant;

    @VisibleForTesting
    public OCDropdown<ChatSettingsParticipantMenuItem> mParticipantMenu;

    @VisibleForTesting
    public ChatSettingsPopup mSettingsPopup;

    /* renamed from: com.oculus.panelapp.messenger.views.MessengerParticipantViewHolder$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$ChatSettingsParticipantMenuItem;

        static {
            int[] iArr = new int[ChatSettingsParticipantMenuItem.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$ChatSettingsParticipantMenuItem = iArr;
            try {
                iArr[ChatSettingsParticipantMenuItem.VIEW_PROFILE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ChatSettingsParticipantMenuItem.OPEN_CHAT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ChatSettingsParticipantMenuItem.REMOVE_PARTICIPANT_FROM_GROUP.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr2;
            try {
                iArr2[MessengerAPIType.COMMUNICATOR.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[MessengerAPIType.OC_CHATS.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[MessengerAPIType.TEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[MessengerAPIType.FB_MSYS.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public MessengerParticipantViewHolder(AnytimeTabletMessengerParticipantItemBinding anytimeTabletMessengerParticipantItemBinding, MessengerPanelApp messengerPanelApp, Context context, ChatSettingsPopup chatSettingsPopup) {
        super(anytimeTabletMessengerParticipantItemBinding.mRoot);
        this.mBinding = anytimeTabletMessengerParticipantItemBinding;
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
        this.mSettingsPopup = chatSettingsPopup;
        anytimeTabletMessengerParticipantItemBinding.setParticipantViewModel(new MessengerParticipantViewModel());
        initializeParticipantItem();
        initializeParticipantMenuButton();
    }

    private void initializeParticipantItem() {
        this.mBinding.participantThreadItem.setAddStatesFromChildren(true);
        this.mBinding.participantThreadItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.MessengerParticipantViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return MessengerParticipantViewHolder.this.m449x1ec7c461(view, motionEvent);
            }
        });
    }

    private void initializeParticipantMenuButton() {
        OCButton oCButton = this.mBinding.participantMenuButton;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.MessengerParticipantViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerParticipantViewHolder.this.m451x18177a01(view);
            }
        };
    }

    private boolean isViewerParticipant(MessengerParticipant messengerParticipant) {
        return messengerParticipant != null && messengerParticipant.getParticipantId() == Long.parseLong(C1Gc.A0a(this.mPanelApp).getUserID());
    }

    private boolean shouldShowRemoveParticipantFromGroupAction() {
        return C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M2);
    }

    public void destroy() {
        OCDropdown<ChatSettingsParticipantMenuItem> oCDropdown = this.mParticipantMenu;
        if (oCDropdown != null) {
            oCDropdown.setOnItemClick(null);
            oCDropdown.setEventHandler(null);
            this.mParticipantMenu = null;
        }
    }

    /* renamed from: lambda$initializeParticipantMenuButton$2$com-oculus-panelapp-messenger-views-MessengerParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ void m451x18177a01(View view) {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_MENU, this.mPanelApp);
        OCDropdown<ChatSettingsParticipantMenuItem> oCDropdown = this.mParticipantMenu;
        if (oCDropdown == null) {
            this.mParticipantMenu = new OCDropdown<>(this.mContext);
            ArrayList A0m = AnonymousClass001.A0m();
            A0m.add(ChatSettingsParticipantMenuItem.VIEW_PROFILE);
            if (!isViewerParticipant(this.mParticipant)) {
                A0m.add(ChatSettingsParticipantMenuItem.OPEN_CHAT);
            }
            if (shouldShowRemoveParticipantFromGroupAction() && !isViewerParticipant(this.mParticipant) && this.mIsAdmin) {
                A0m.add(ChatSettingsParticipantMenuItem.REMOVE_PARTICIPANT_FROM_GROUP);
            }
            this.mParticipantMenu.setItems(A0m);
            this.mParticipantMenu.setTitleMap(ChatSettingsParticipantMenuItem.getTitleMap());
            oCDropdown = this.mParticipantMenu;
            oCDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.messenger.views.MessengerParticipantViewHolder$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return MessengerParticipantViewHolder.this.m450x7ba97da2((ChatSettingsParticipantMenuItem) obj);
                }
            });
            oCDropdown.setEventHandler(this.mPanelApp);
            oCDropdown.mVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.messenger.views.MessengerParticipantViewHolder.1
                @Override // com.oculus.ocui.OCLayerVisibilityCallback
                public void onHide() {
                    MessengerParticipantViewHolder.this.mSettingsPopup.setParticipantListSuppressLayout(false);
                }

                @Override // com.oculus.ocui.OCLayerVisibilityCallback
                public void onShow() {
                    MessengerParticipantViewHolder.this.mSettingsPopup.setParticipantListSuppressLayout(true);
                }
            };
        }
        oCDropdown.mContentView.setTag("test_participant_item_menu_dropdown");
        this.mParticipantMenu.toggle(view, false);
    }

    @VisibleForTesting
    public void onOpenChatClick() {
        MessengerPanelApp messengerPanelApp;
        SystemUXRoute systemUXRoute;
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_MENU_OPEN_CHAT, this.mPanelApp);
        Uri.Builder appendPath = C1Ge.A0E(C1Gc.A0F(), C1Gc.A0a(this.mPanelApp).getUserID()).appendPath(C1Gf.A0L(this.mParticipant));
        switch (C1Gc.A0a(this.mPanelApp).getType()) {
            case TEST:
            case FB_MSYS:
                messengerPanelApp = this.mPanelApp;
                systemUXRoute = SystemUXRoute.AUI_MESSENGER;
                break;
            case OC_CHATS:
                messengerPanelApp = this.mPanelApp;
                systemUXRoute = SystemUXRoute.AUI_CHATS;
                break;
            case COMMUNICATOR:
                messengerPanelApp = this.mPanelApp;
                systemUXRoute = SystemUXRoute.AUI_OC_COMMUNICATOR;
                break;
        }
        messengerPanelApp.actionNavigate(systemUXRoute, appendPath.toString());
        this.mSettingsPopup.close();
    }

    @VisibleForTesting
    public void onRemoveParticipantFromGroupClick() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_MENU_REMOVE_PARTICIPANT_FROM_GROUP, this.mPanelApp);
        new RemoveParticipantFromGroup(this.mPanelApp, this.mParticipant, this.mIsAdmin).execute();
        this.mSettingsPopup.close();
    }

    @VisibleForTesting
    public void onViewProfileClick() {
        C1Gf.A0W(ClickEventButtonId.CHAT_SETTINGS_PARTICIPANT_MENU_VIEW_PROFILE, this.mPanelApp);
        this.mPanelApp.actionNavigateToProfile(this.mParticipant.getParticipantId());
        this.mSettingsPopup.close();
    }

    public void setAdmin(boolean z) {
        this.mIsAdmin = z;
    }

    public void setParticipant(MessengerParticipant messengerParticipant) {
        this.mParticipant = messengerParticipant;
        MessengerParticipantViewModel messengerParticipantViewModel = this.mBinding.mParticipantViewModel;
        if (messengerParticipantViewModel != null) {
            messengerParticipantViewModel.setParticipant(messengerParticipant);
        } else {
            C0P1.A01(TAG, "Got null participant view model with binding");
        }
        if (messengerParticipant.getProfilePictureUrl() != null) {
            this.mPanelApp.getImageHandler().loadCircleCroppedToView(messengerParticipant.getProfilePictureUrl(), this.mBinding.chatParticipantProfilePic);
        } else {
            C0P1.A0A(TAG, "Got null profile picture url for participant: %d", C1Gc.A1b(messengerParticipant.getParticipantId()));
        }
    }

    /* renamed from: lambda$initializeParticipantItem$0$com-oculus-panelapp-messenger-views-MessengerParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m449x1ec7c461(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mPanelApp.onButtonEnter();
        return false;
    }

    /* renamed from: lambda$initializeParticipantMenuButton$1$com-oculus-panelapp-messenger-views-MessengerParticipantViewHolder, reason: not valid java name */
    public /* synthetic */ Object m450x7ba97da2(ChatSettingsParticipantMenuItem chatSettingsParticipantMenuItem) {
        switch (chatSettingsParticipantMenuItem) {
            case VIEW_PROFILE:
                onViewProfileClick();
                break;
            case OPEN_CHAT:
                onOpenChatClick();
                break;
            case REMOVE_PARTICIPANT_FROM_GROUP:
                onRemoveParticipantFromGroupClick();
                break;
            default:
                C0P1.A01(TAG, "Received unexpected participant menu item");
                break;
        }
        return null;
    }
}
