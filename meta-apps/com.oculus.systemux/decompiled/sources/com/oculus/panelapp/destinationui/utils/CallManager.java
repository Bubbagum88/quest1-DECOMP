package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.stable.User;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CallManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class CallManager extends UserGroupManager {

    @NotNull
    private List<CopresentUser> callUsers;

    @NotNull
    private final Context context;

    @Nullable
    private final PresenceSessionHelper presenceSessionHelper;

    @Nullable
    public final PresenceSessionHelper getPresenceSessionHelper() {
        return this.presenceSessionHelper;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CallManager(@Nullable PresenceSessionHelper presenceSessionHelper, @NotNull DestinationUiPanelApp panelApp, @NotNull Context context) {
        super(panelApp);
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(context, "context");
        this.presenceSessionHelper = presenceSessionHelper;
        this.context = context;
        this.callUsers = new ArrayList();
        initCallGroupListener();
    }

    @NotNull
    public final List<CopresentUser> getCallUsers() {
        return this.callUsers;
    }

    private final void initCallGroupListener() {
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        if (presenceSessionHelper != null) {
            presenceSessionHelper.addOnSessionChangeListener(presenceSessionHelper.getSystemCallAlias(), new PresenceSessionHelper.SessionChangeCallback() { // from class: com.oculus.panelapp.destinationui.utils.CallManager.initCallGroupListener.1
                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupCreated(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    CallManager callManager = CallManager.this;
                    callManager.fetchInitialGroupList(userArr, callManager.getCallUsers());
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupDestroyed(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    CallManager.this.getCallUsers().clear();
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserJoined(@Nullable String str, @Nullable String str2, @Nullable User user) {
                    String strValueOf = String.valueOf(user != null ? Long.valueOf(user.id) : null);
                    CallManager callManager = CallManager.this;
                    callManager.fetchAndAddUserToGroupList(strValueOf, callManager.getCallUsers());
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserLeft(@Nullable final User user) {
                    UiThreadExecutor uiThreadExecutor = CallManager.this.getPanelApp().getUiThreadExecutor();
                    final CallManager callManager = CallManager.this;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.CallManager$initCallGroupListener$1$onUserLeft$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            List<CopresentUser> callUsers = callManager.getCallUsers();
                            final User user2 = user;
                            CollectionsKt.removeAll(callUsers, new Function1<CopresentUser, Boolean>() { // from class: com.oculus.panelapp.destinationui.utils.CallManager$initCallGroupListener$1$onUserLeft$1.1
                                {
                                    super(1);
                                }

                                @Override // kotlin.jvm.functions.Function1
                                @NotNull
                                public final Boolean invoke(@NotNull CopresentUser it) {
                                    Intrinsics.checkNotNullParameter(it, "it");
                                    User user3 = user2;
                                    return Boolean.valueOf(Intrinsics.areEqual(String.valueOf(user3 != null ? Long.valueOf(user3.id) : null), it.getUserId()));
                                }
                            });
                            callManager.updateUsersChangeObservers();
                        }
                    });
                }
            });
        }
    }

    @Nullable
    public final CopresentUser getCallOwner() {
        Group callGroup;
        User[] owners;
        User user;
        PresenceSessionHelper presenceSessionHelper = this.presenceSessionHelper;
        Object obj = null;
        String strValueOf = String.valueOf((presenceSessionHelper == null || (callGroup = presenceSessionHelper.getCallGroup()) == null || (owners = callGroup.getOwners()) == null || (user = (User) ArraysKt.firstOrNull(owners)) == null) ? null : Long.valueOf(user.id));
        Iterator<T> it = this.callUsers.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (Intrinsics.areEqual(((CopresentUser) next).getUserId(), strValueOf)) {
                obj = next;
                break;
            }
        }
        return (CopresentUser) obj;
    }
}
