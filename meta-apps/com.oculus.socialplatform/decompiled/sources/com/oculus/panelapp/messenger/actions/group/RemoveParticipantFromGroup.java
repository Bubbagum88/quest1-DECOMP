package com.oculus.panelapp.messenger.actions.group;

import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\b\u0010\t\u001a\u00020\nH\u0016J\b\u0010\u000b\u001a\u00020\u0007H\u0016J\b\u0010\f\u001a\u00020\rH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/messenger/actions/group/RemoveParticipantFromGroup;", "Lcom/oculus/panelapp/messenger/actions/group/GroupAction;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "participant", "Lcom/oculus/messengervr/interfaces/MessengerParticipant;", "isAdmin", "", "(Lcom/oculus/panelapp/messenger/MessengerPanelApp;Lcom/oculus/messengervr/interfaces/MessengerParticipant;Z)V", "getButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "performAction", "", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RemoveParticipantFromGroup implements GroupAction {
    public final boolean isAdmin;

    @NotNull
    public final MessengerPanelApp panelApp;

    @NotNull
    public final MessengerParticipant participant;

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.MESSENGER_THREAD_REMOVE_FROM_GROUP;
    }

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    public boolean isRelevant() {
        return this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M2) && C1Gc.A0a(this.panelApp).getType() == MessengerAPIType.COMMUNICATOR && this.isAdmin;
    }

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    public void performAction() {
        Long l = C1Gd.A0V(C1Gc.A0a(this.panelApp)).mThreadKeyValue;
        C2PO.A0E(l);
        long longValue = l.longValue();
        MessengerVrApi internalApi = C1Gc.A0a(this.panelApp).getInternalApi();
        if (internalApi != null) {
            internalApi.removeParticipantFromGroup(longValue, this.participant.getParticipantId());
        }
    }

    public RemoveParticipantFromGroup(@NotNull MessengerPanelApp messengerPanelApp, @NotNull MessengerParticipant messengerParticipant, boolean z) {
        C2PO.A0O(messengerPanelApp, messengerParticipant);
        this.panelApp = messengerPanelApp;
        this.participant = messengerParticipant;
        this.isAdmin = z;
    }

    @Override // com.oculus.panelapp.messenger.actions.group.GroupAction
    public void execute() {
        performAction();
    }
}
