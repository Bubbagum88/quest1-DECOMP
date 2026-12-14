package com.oculus.panelapp.messengercall.data;

import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HomeGroupListener {
    public static final String TAG = LoggingUtil.tag(HomeGroupListener.class);
    public HomeUpdateCallback mCallback;
    public long mOculusUserID;
    public PresenceClient mPresenceClient;

    /* renamed from: com.oculus.panelapp.messengercall.data.HomeGroupListener$1, reason: invalid class name */
    public class AnonymousClass1 extends PresenceClient.BaseLocalClientEventListener {
        public AnonymousClass1() {
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupCreated(@Nullable IGroup iGroup) {
            HomeGroupListener.this.updateHomeInfo(iGroup);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupDestroyed(@Nullable IGroup iGroup) {
            HomeGroupListener.this.updateHomeInfo(iGroup);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupOwnerModified(@Nullable IGroup iGroup, @Nullable User user, boolean z) {
            HomeGroupListener.this.updateHomeInfo(iGroup);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onUserJoined(@Nullable IGroup iGroup, @Nullable User user) {
            HomeGroupListener.this.updateHomeInfo(iGroup);
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onUserLeft(@Nullable IGroup iGroup, @Nullable User user, int i) {
            HomeGroupListener.this.updateHomeInfo(iGroup);
        }
    }

    public interface HomeUpdateCallback {
        void setHomeInfo(String str, int i, long j, boolean z);
    }

    private IClientEventListener getGroupListener() {
        return new AnonymousClass1();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateHomeInfo(@Nullable IGroup iGroup) {
        boolean z;
        if (iGroup != null) {
            try {
                String id = iGroup.getId();
                int length = iGroup.getUsers().length;
                User[] owners = iGroup.getOwners();
                long j = owners.length > 0 ? owners[0].id : 0L;
                User[] users = iGroup.getUsers();
                int length2 = users.length;
                int i = 0;
                while (true) {
                    if (i >= length2) {
                        z = false;
                        break;
                    } else {
                        if (users[i].id == this.mOculusUserID) {
                            z = true;
                            break;
                        }
                        i++;
                    }
                }
                this.mCallback.setHomeInfo(id, length, j, z);
            } catch (RemoteException e) {
                C0P1.A04(TAG, "Error accessing group", e);
            }
        }
    }

    public void initialize() {
        this.mPresenceClient.setEventListener(PresenceClient.ANCHORED_HOME_GROUP_ALIAS, new AnonymousClass1());
    }

    public HomeGroupListener(PresenceClient presenceClient, String str, HomeUpdateCallback homeUpdateCallback) {
        this.mPresenceClient = presenceClient;
        this.mCallback = homeUpdateCallback;
        try {
            this.mOculusUserID = Long.parseLong(str);
        } catch (NumberFormatException e) {
            C0P1.A04(TAG, "Unexpected User ID", e);
            this.mOculusUserID = -1L;
        }
    }
}
