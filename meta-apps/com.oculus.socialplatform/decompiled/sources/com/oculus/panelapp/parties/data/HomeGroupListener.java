package com.oculus.panelapp.parties.data;

import android.os.RemoteException;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;
import kotlin.C08932Qp;
import kotlin.C0P1;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u00142\u00020\u0001:\u0002\u0014\u0015B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u000f\u001a\u00020\u0010J\u0012\u0010\u0011\u001a\u00020\u00102\b\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/parties/data/HomeGroupListener;", "", "presenceClient", "Lcom/oculus/presence/sdk/copresence/PresenceClient;", "oculusUserIDString", "", "callback", "Lcom/oculus/panelapp/parties/data/HomeGroupListener$HomeUpdateCallback;", "(Lcom/oculus/presence/sdk/copresence/PresenceClient;Ljava/lang/String;Lcom/oculus/panelapp/parties/data/HomeGroupListener$HomeUpdateCallback;)V", "groupListener", "Lcom/oculus/presence/sdk/copresence/PresenceClient$BaseLocalClientEventListener;", "getGroupListener", "()Lcom/oculus/presence/sdk/copresence/PresenceClient$BaseLocalClientEventListener;", "oculusUserID", "", "initialize", "", "updateHomeInfo", "group", "Lcom/oculus/presence/stable/grouping/IGroup;", "Companion", "HomeUpdateCallback", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class HomeGroupListener {
    public static final String TAG = LoggingUtil.tag(HomeGroupListener.class);

    @NotNull
    public final HomeUpdateCallback callback;
    public long oculusUserID;

    @NotNull
    public final String oculusUserIDString;

    @NotNull
    public final PresenceClient presenceClient;

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\bf\u0018\u00002\u00020\u0001J(\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH&¨\u0006\f"}, d2 = {"Lcom/oculus/panelapp/parties/data/HomeGroupListener$HomeUpdateCallback;", "", "setHomeInfo", "", "homeID", "", "rosterCount", "", "ownerID", "", "isViewerInHome", "", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface HomeUpdateCallback {
        void setHomeInfo(@NotNull String homeID, int rosterCount, long ownerID, boolean isViewerInHome);
    }

    private final PresenceClient.BaseLocalClientEventListener getGroupListener() {
        return new HomeGroupListener$groupListener$1(this);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void updateHomeInfo(IGroup group) {
        User user;
        if (group != null) {
            try {
                String id = group.getId();
                C2PO.A0E(id);
                int length = group.getUsers().length;
                User[] owners = group.getOwners();
                C2PO.A0E(owners);
                long j = (owners.length == 0 || (user = owners[0]) == null) ? 0L : user.id;
                User[] users = group.getUsers();
                C2PO.A0E(users);
                int length2 = users.length;
                boolean z = false;
                int i = 0;
                while (true) {
                    if (i >= length2) {
                        break;
                    }
                    if (users[i].id == this.oculusUserID) {
                        z = true;
                        break;
                    }
                    i++;
                }
                this.callback.setHomeInfo(id, length, j, z);
            } catch (RemoteException e) {
                C0P1.A04(TAG, "Error accessing group", e);
            }
        }
    }

    public final void initialize() {
        this.presenceClient.setEventListener(PresenceClient.ANCHORED_HOME_GROUP_ALIAS, new HomeGroupListener$groupListener$1(this));
    }

    public HomeGroupListener(@NotNull PresenceClient presenceClient, @NotNull String str, @NotNull HomeUpdateCallback homeUpdateCallback) {
        C2PO.A0O(presenceClient, str);
        C2PO.A0K(homeUpdateCallback, 3);
        this.presenceClient = presenceClient;
        this.oculusUserIDString = str;
        this.callback = homeUpdateCallback;
        Long A01 = C08932Qp.A01(str);
        this.oculusUserID = A01 != null ? A01.longValue() : -1L;
    }
}
