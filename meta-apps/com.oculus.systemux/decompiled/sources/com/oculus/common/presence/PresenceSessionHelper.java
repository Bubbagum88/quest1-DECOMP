package com.oculus.common.presence;

import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PresenceSessionHelper.kt */
@Metadata
/* loaded from: classes.dex */
public final class PresenceSessionHelper {
    private final String TAG;

    @NotNull
    private final PresenceClient presenceClient;

    /* compiled from: PresenceSessionHelper.kt */
    @Metadata
    public interface SessionChangeCallback {
        void onGroupCreated(@Nullable String str, @Nullable String str2, @Nullable User[] userArr);

        void onGroupDestroyed(@Nullable String str, @Nullable String str2, @Nullable User[] userArr);

        void onUserJoined(@Nullable String str, @Nullable String str2, @Nullable User user);

        void onUserLeft(@Nullable User user);
    }

    /* compiled from: PresenceSessionHelper.kt */
    @Metadata
    public interface TravelCallback {
        void onTravelFailed();
    }

    @NotNull
    public final String getAnchoredHomeAlias() {
        return PresenceClient.ANCHORED_HOME_GROUP_ALIAS;
    }

    @NotNull
    public final String getSystemCallAlias() {
        return PresenceClient.SYSTEM_CALL_GROUP_ALIAS;
    }

    public PresenceSessionHelper(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.TAG = LoggingUtil.tag(PresenceSessionHelper.class);
        this.presenceClient = new ServicePresenceClient(context);
    }

    public final void addOnSessionChangeListener(@NotNull String groupId, @Nullable final SessionChangeCallback sessionChangeCallback) {
        Intrinsics.checkNotNullParameter(groupId, "groupId");
        this.presenceClient.setEventListener(groupId, new PresenceClient.BaseLocalClientEventListener() { // from class: com.oculus.common.presence.PresenceSessionHelper.addOnSessionChangeListener.1
            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupCreated(@Nullable IGroup iGroup) throws RemoteException {
                DeeplinkTarget deeplinkTarget;
                DeeplinkTarget deeplinkTarget2;
                SessionChangeCallback sessionChangeCallback2 = sessionChangeCallback;
                if (sessionChangeCallback2 != null) {
                    sessionChangeCallback2.onGroupCreated(String.valueOf((iGroup == null || (deeplinkTarget2 = iGroup.getDeeplinkTarget()) == null) ? null : Long.valueOf(deeplinkTarget2.id)), (iGroup == null || (deeplinkTarget = iGroup.getDeeplinkTarget()) == null) ? null : deeplinkTarget.appPackageName, iGroup != null ? iGroup.getUsers() : null);
                }
                super.onGroupCreated(iGroup);
            }

            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onGroupDestroyed(@Nullable IGroup iGroup) throws RemoteException {
                DeeplinkTarget deeplinkTarget;
                DeeplinkTarget deeplinkTarget2;
                SessionChangeCallback sessionChangeCallback2 = sessionChangeCallback;
                if (sessionChangeCallback2 != null) {
                    sessionChangeCallback2.onGroupDestroyed(String.valueOf((iGroup == null || (deeplinkTarget2 = iGroup.getDeeplinkTarget()) == null) ? null : Long.valueOf(deeplinkTarget2.id)), (iGroup == null || (deeplinkTarget = iGroup.getDeeplinkTarget()) == null) ? null : deeplinkTarget.appPackageName, iGroup != null ? iGroup.getUsers() : null);
                }
                super.onGroupDestroyed(iGroup);
            }

            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onUserJoined(@Nullable IGroup iGroup, @Nullable User user) throws RemoteException {
                DeeplinkTarget deeplinkTarget;
                DeeplinkTarget deeplinkTarget2;
                SessionChangeCallback sessionChangeCallback2 = sessionChangeCallback;
                if (sessionChangeCallback2 != null) {
                    String str = null;
                    String strValueOf = String.valueOf((iGroup == null || (deeplinkTarget2 = iGroup.getDeeplinkTarget()) == null) ? null : Long.valueOf(deeplinkTarget2.id));
                    if (iGroup != null && (deeplinkTarget = iGroup.getDeeplinkTarget()) != null) {
                        str = deeplinkTarget.appPackageName;
                    }
                    sessionChangeCallback2.onUserJoined(strValueOf, str, user);
                }
                super.onUserJoined(iGroup, user);
            }

            @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
            public void onUserLeft(@Nullable IGroup iGroup, @Nullable User user, int i) throws RemoteException {
                SessionChangeCallback sessionChangeCallback2 = sessionChangeCallback;
                if (sessionChangeCallback2 != null) {
                    sessionChangeCallback2.onUserLeft(user);
                }
                super.onUserLeft(iGroup, user, i);
            }
        });
    }

    public final void close() {
        this.presenceClient.close();
    }

    public final void travelToAnchoredHome(@NotNull TravelCallback callback, @NotNull String source, @NotNull String correlationID) {
        DeeplinkTarget deeplinkTarget;
        Intrinsics.checkNotNullParameter(callback, "callback");
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(correlationID, "correlationID");
        Group groupByAlias = this.presenceClient.getGroupByAlias(getAnchoredHomeAlias());
        Long lValueOf = (groupByAlias == null || (deeplinkTarget = groupByAlias.getDeeplinkTarget()) == null) ? null : Long.valueOf(deeplinkTarget.id);
        if (lValueOf != null) {
            this.presenceClient.travel(lValueOf.toString(), true, source, correlationID, null);
        } else {
            callback.onTravelFailed();
        }
    }

    public final void travel(@Nullable String str, @NotNull String source, @NotNull String correlationID) {
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(correlationID, "correlationID");
        if (str == null) {
            Log.e(this.TAG, "travel failed because targetId was null");
        } else {
            this.presenceClient.travel(str, source, correlationID);
        }
    }

    @Nullable
    public final Group getCallGroup() {
        return this.presenceClient.getGroupByAlias(PresenceClient.SYSTEM_CALL_GROUP_ALIAS);
    }

    public final boolean isInCall() {
        return this.presenceClient.getGroupByAlias(PresenceClient.SYSTEM_CALL_GROUP_ALIAS) != null;
    }

    public final boolean isUserCallOwner(@NotNull String userId) {
        User[] owners;
        Intrinsics.checkNotNullParameter(userId, "userId");
        Group groupByAlias = this.presenceClient.getGroupByAlias(PresenceClient.SYSTEM_CALL_GROUP_ALIAS);
        if (groupByAlias != null && (owners = groupByAlias.getOwners()) != null) {
            for (User user : owners) {
                if (Intrinsics.areEqual(userId, String.valueOf(user.id))) {
                    return true;
                }
            }
        }
        return false;
    }

    public final boolean isUserInCall(@NotNull String userId) {
        User[] users;
        Intrinsics.checkNotNullParameter(userId, "userId");
        Group groupByAlias = this.presenceClient.getGroupByAlias(PresenceClient.SYSTEM_CALL_GROUP_ALIAS);
        if (groupByAlias == null || (users = groupByAlias.getUsers()) == null) {
            return false;
        }
        for (User user : users) {
            if (Intrinsics.areEqual(String.valueOf(user.id), userId)) {
                return true;
            }
        }
        return false;
    }

    @Nullable
    public final String getAnchoredHomeId() {
        DeeplinkTarget deeplinkTarget;
        Group groupByAlias = this.presenceClient.getGroupByAlias(getAnchoredHomeAlias());
        if (groupByAlias == null || (deeplinkTarget = groupByAlias.getDeeplinkTarget()) == null) {
            return null;
        }
        return Long.valueOf(deeplinkTarget.id).toString();
    }
}
