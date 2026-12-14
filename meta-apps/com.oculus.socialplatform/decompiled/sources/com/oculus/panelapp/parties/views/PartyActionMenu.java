package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCDropdown;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.views.PartyActionMenu;
import com.oculus.panelapp.parties.views.actions.AddFriend;
import com.oculus.panelapp.parties.views.actions.PartyAction;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.panelapp.parties.views.actions.PartyActionType;
import com.oculus.panelapp.parties.views.actions.SendFollowRequest;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyActionMenu {
    public final List<PartyAction> mActionList;
    public OCDropdown<PartyAction> mOCDropdown;
    public PartyUserCardViewHolder mViewHolder;

    /* renamed from: com.oculus.panelapp.parties.views.PartyActionMenu$1, reason: invalid class name */
    public class AnonymousClass1 implements PartyActionHandler {
        public final /* synthetic */ PartyAction val$action;
        public final /* synthetic */ ActionId val$actionId;
        public final /* synthetic */ ClickEventButtonId val$buttonId;
        public final /* synthetic */ PartiesTabletPanelApp val$panelApp;
        public final /* synthetic */ WeakReference val$weakPanelApp;

        public AnonymousClass1(WeakReference weakReference, ActionId actionId, ClickEventButtonId clickEventButtonId, PartiesTabletPanelApp partiesTabletPanelApp, PartyAction partyAction) {
            this.val$weakPanelApp = weakReference;
            this.val$actionId = actionId;
            this.val$buttonId = clickEventButtonId;
            this.val$panelApp = partiesTabletPanelApp;
            this.val$action = partyAction;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-parties-views-PartyActionMenu$1, reason: not valid java name */
        public /* synthetic */ void m631xa27cea37() {
            PartyActionMenu.this.mViewHolder.onUserUpdated();
        }

        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
        public void onError() {
            ActionId actionId;
            ClickEventButtonId clickEventButtonId;
            PartiesTabletPanelApp partiesTabletPanelApp = (PartiesTabletPanelApp) this.val$weakPanelApp.get();
            if (partiesTabletPanelApp == null || (actionId = this.val$actionId) == null || (clickEventButtonId = this.val$buttonId) == null || partiesTabletPanelApp.getLogger() == null) {
                return;
            }
            this.val$panelApp.getLogger().logActionFailure(actionId, clickEventButtonId, SurfaceType.PARTY_USER_CARD, "Action failed from PartyActionMenu");
        }

        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
        public void onSuccess() {
            ActionId actionId;
            ClickEventButtonId clickEventButtonId;
            PartiesTabletPanelApp partiesTabletPanelApp = (PartiesTabletPanelApp) this.val$weakPanelApp.get();
            if (partiesTabletPanelApp == null || (actionId = this.val$actionId) == null || (clickEventButtonId = this.val$buttonId) == null || partiesTabletPanelApp.getLogger() == null) {
                return;
            }
            this.val$panelApp.getLogger().logActionSuccess(actionId, clickEventButtonId, SurfaceType.PARTY_USER_CARD);
            PartyAction partyAction = this.val$action;
            if ((partyAction instanceof AddFriend) || (partyAction instanceof SendFollowRequest)) {
                this.val$panelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyActionMenu$1$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyActionMenu.AnonymousClass1.this.m631xa27cea37();
                    }
                });
            }
        }
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-parties-views-PartyActionMenu, reason: not valid java name */
    public /* synthetic */ Object m630lambda$new$0$comoculuspanelapppartiesviewsPartyActionMenu(PartiesTabletPanelApp partiesTabletPanelApp, Context context, WeakReference weakReference, Object obj) {
        PartyAction partyAction = (PartyAction) obj;
        ActionId loggerActionId = getLoggerActionId(partyAction);
        ClickEventButtonId loggerButtonId = getLoggerButtonId(partyAction);
        if (loggerButtonId != null) {
            partiesTabletPanelApp.getLogger().logButtonClick(loggerButtonId, SurfaceType.PARTY_USER_CARD);
        }
        partyAction.execute(context, new AnonymousClass1(weakReference, loggerActionId, loggerButtonId, partiesTabletPanelApp, partyAction));
        return null;
    }

    public void dismissPopup() {
        this.mOCDropdown.dismiss();
    }

    public void setSelectedItem(@Nullable PartyAction partyAction) {
        this.mOCDropdown.setSelectedItem(partyAction);
    }

    public void setSelectedItemWithActionType(PartyActionType partyActionType) {
        for (PartyAction partyAction : this.mActionList) {
            if (partyAction.getType().equals(partyActionType)) {
                setSelectedItem(partyAction);
            }
        }
    }

    public void togglePopup(View view, int i, int i2) {
        this.mOCDropdown.toggle(view, false);
    }

    public PartyActionMenu(final Context context, final PartiesTabletPanelApp partiesTabletPanelApp, List<PartyAction> list, PartyUserCardViewHolder partyUserCardViewHolder) {
        HashMap A0p = AnonymousClass001.A0p();
        for (PartyAction partyAction : list) {
            C1Gd.A1O(partyAction, A0p, partyAction.getType().getActionStringID());
        }
        final WeakReference weakReference = new WeakReference(partiesTabletPanelApp);
        this.mViewHolder = partyUserCardViewHolder;
        OCDropdown<PartyAction> oCDropdown = new OCDropdown<>(partiesTabletPanelApp.mLayoutContext);
        this.mOCDropdown = oCDropdown;
        this.mActionList = list;
        oCDropdown.setItems(list);
        this.mOCDropdown.setTitleMap(A0p);
        OCDropdown<PartyAction> oCDropdown2 = this.mOCDropdown;
        oCDropdown2.setOnItemClick(new Function() { // from class: com.oculus.panelapp.parties.views.PartyActionMenu$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PartyActionMenu.this.m630lambda$new$0$comoculuspanelapppartiesviewsPartyActionMenu(partiesTabletPanelApp, context, weakReference, obj);
            }
        });
        oCDropdown2.setEventHandler(partiesTabletPanelApp);
    }

    @Nullable
    public static ActionId getLoggerActionId(@NonNull PartyAction partyAction) {
        PartyActionType type = partyAction.getType();
        if (type == PartyActionType.SWITCH_AUDIO_PARTY) {
            return ActionId.PARTY_MIC_CHANNEL_SELECT_PARTY;
        }
        if (type == PartyActionType.SWITCH_AUDIO_APP) {
            return ActionId.PARTY_MIC_CHANNEL_SELECT_APP;
        }
        if (type == PartyActionType.SWITCH_AUDIO_MUTE) {
            return ActionId.PARTY_MIC_CHANNEL_SELECT_MUTE;
        }
        if (type == PartyActionType.ADD_FRIEND) {
            return ActionId.PARTY_ADD_FRIEND;
        }
        if (type == PartyActionType.SEND_FOLLOW_REQUEST) {
            return ActionId.PARTY_SEND_FOLLOW_REQUEST;
        }
        if (type == PartyActionType.VIEW_PROFILE) {
            return ActionId.PARTY_VIEW_PROFILE;
        }
        return null;
    }

    @Nullable
    public static ClickEventButtonId getLoggerButtonId(@NonNull PartyAction partyAction) {
        PartyActionType type = partyAction.getType();
        if (type == PartyActionType.SWITCH_AUDIO_PARTY) {
            return ClickEventButtonId.PARTIES_PANEL_USER_CARD_SELECT_MIC_CHANNEL_PARTY;
        }
        if (type == PartyActionType.SWITCH_AUDIO_APP) {
            return ClickEventButtonId.PARTIES_PANEL_USER_CARD_SELECT_MIC_CHANNEL_APP;
        }
        if (type == PartyActionType.SWITCH_AUDIO_MUTE) {
            return ClickEventButtonId.PARTIES_PANEL_USER_CARD_SELECT_MIC_CHANNEL_MUTE;
        }
        if (type == PartyActionType.ADD_FRIEND) {
            return ClickEventButtonId.PARTIES_TAB_ADD_FRIEND_BUTTON;
        }
        if (type == PartyActionType.SEND_FOLLOW_REQUEST) {
            return ClickEventButtonId.PARTIES_TAB_SEND_FOLLOW_REQUEST_BUTTON;
        }
        if (type == PartyActionType.VIEW_PROFILE) {
            return ClickEventButtonId.PARTIES_TAB_VIEW_PROFILE_BUTTON;
        }
        return null;
    }

    public void togglePopup(View view) {
        this.mOCDropdown.toggle(view, false);
    }
}
