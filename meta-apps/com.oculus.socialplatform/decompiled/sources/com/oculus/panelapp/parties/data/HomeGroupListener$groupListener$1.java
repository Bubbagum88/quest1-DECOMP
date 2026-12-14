package com.oculus.panelapp.parties.data;

import com.oculus.partystatemanager.logging.PartyEventFields;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000-\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000*\u0001\u0000\b\n\u0018\u00002\u00020\u0001J\u0012\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u0016J\u0012\u0010\u0006\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u0016J$\u0010\u0007\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u00052\b\u0010\b\u001a\u0004\u0018\u00010\t2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u001c\u0010\f\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u00052\b\u0010\b\u001a\u0004\u0018\u00010\tH\u0016J$\u0010\r\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u00052\b\u0010\b\u001a\u0004\u0018\u00010\t2\u0006\u0010\u000e\u001a\u00020\u000fH\u0016¨\u0006\u0010"}, d2 = {"com/oculus/panelapp/parties/data/HomeGroupListener$groupListener$1", "Lcom/oculus/presence/sdk/copresence/PresenceClient$BaseLocalClientEventListener;", "onGroupCreated", "", "group", "Lcom/oculus/presence/stable/grouping/IGroup;", "onGroupDestroyed", "onGroupOwnerModified", "user", "Lcom/oculus/presence/stable/User;", "owner", "", "onUserJoined", "onUserLeft", PartyEventFields.REASON, "", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class HomeGroupListener$groupListener$1 extends PresenceClient.BaseLocalClientEventListener {
    public final /* synthetic */ HomeGroupListener this$0;

    public HomeGroupListener$groupListener$1(HomeGroupListener homeGroupListener) {
        this.this$0 = homeGroupListener;
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupCreated(@Nullable IGroup group) {
        this.this$0.updateHomeInfo(group);
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupDestroyed(@Nullable IGroup group) {
        this.this$0.updateHomeInfo(group);
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupOwnerModified(@Nullable IGroup group, @Nullable User user, boolean owner) {
        this.this$0.updateHomeInfo(group);
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
    public void onUserJoined(@Nullable IGroup group, @Nullable User user) {
        this.this$0.updateHomeInfo(group);
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
    public void onUserLeft(@Nullable IGroup group, @Nullable User user, int reason) {
        this.this$0.updateHomeInfo(group);
    }
}
