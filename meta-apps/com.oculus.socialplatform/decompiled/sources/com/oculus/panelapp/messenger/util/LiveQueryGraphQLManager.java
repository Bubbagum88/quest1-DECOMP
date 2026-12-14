package com.oculus.panelapp.messenger.util;

import androidx.annotation.AnyThread;
import com.oculus.graphql.oculus.groups.OCFetchGroupLiveQueryImpl;
import com.oculus.graphql.oculus.groups.OCFetchGroupLiveQueryResponse;
import com.oculus.panelapp.messenger.model.OCGroup;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2F0;
import kotlin.C2IL;
import kotlin.C2Io;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\t\u0018\u0000 \u001d2\u00020\u0001:\u0002\u001d\u001eB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0013\u001a\u00020\u0014H\u0007J\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0010H\u0007J\u0012\u0010\u0018\u001a\u00020\u00142\b\u0010\u0019\u001a\u0004\u0018\u00010\u0006H\u0002J\u000e\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\rJ\u000e\u0010\u001c\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\rR\u001c\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0011\u001a\u0004\u0018\u00010\u0012X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcom/oculus/panelapp/messenger/util/LiveQueryGraphQLManager;", "", "realtimeGraphQLExecutor", "Lcom/facebook/graphql/query/interfaces/IRealtimeGraphQLQueryExecutor;", "(Lcom/facebook/graphql/query/interfaces/IRealtimeGraphQLQueryExecutor;)V", "latestGroup", "Lcom/oculus/panelapp/messenger/model/OCGroup;", "getLatestGroup", "()Lcom/oculus/panelapp/messenger/model/OCGroup;", "setLatestGroup", "(Lcom/oculus/panelapp/messenger/model/OCGroup;)V", "listeners", "", "Lcom/oculus/panelapp/messenger/util/LiveQueryGraphQLManager$GroupDataListener;", "lock", "subscribedGroupID", "", "subscriptionToken", "Lcom/facebook/graphql/query/interfaces/IRealtimeGraphQLQueryExecutor$Token;", "cancelLiveQuery", "", "createLiveQueryToGroup", "", "groupId", "notifyListeners", "group", "registerListener", "listener", "unregisterListener", "Companion", "GroupDataListener", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LiveQueryGraphQLManager {
    public static final String TAG = "LiveQueryGraphQLManager";

    @Nullable
    public OCGroup latestGroup;

    @NotNull
    public List<GroupDataListener> listeners;

    @NotNull
    public final Object lock;

    @NotNull
    public final C2IL realtimeGraphQLExecutor;

    @Nullable
    public String subscribedGroupID;

    @Nullable
    public C2Io subscriptionToken;

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\u001b\u0012\u0014\u0010\u0002\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0004\u0012\u00020\u00050\u0003¢\u0006\u0002\u0010\u0006R\u001f\u0010\u0002\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0004\u0012\u00020\u00050\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\b¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/messenger/util/LiveQueryGraphQLManager$GroupDataListener;", "", "onUpdate", "Lkotlin/Function1;", "Lcom/oculus/panelapp/messenger/model/OCGroup;", "", "(Lkotlin/jvm/functions/Function1;)V", "getOnUpdate", "()Lkotlin/jvm/functions/Function1;", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class GroupDataListener {

        @NotNull
        public final C34h<OCGroup, C2TX> onUpdate;

        /* JADX WARN: Multi-variable type inference failed */
        public GroupDataListener(@NotNull C34h<? super OCGroup, C2TX> c34h) {
            C2PO.A0K(c34h, 1);
            this.onUpdate = c34h;
        }

        @NotNull
        public final C34h<OCGroup, C2TX> getOnUpdate() {
            return this.onUpdate;
        }
    }

    public LiveQueryGraphQLManager(@NotNull C2IL c2il) {
        C2PO.A0K(c2il, 1);
        this.realtimeGraphQLExecutor = c2il;
        this.listeners = AnonymousClass001.A0m();
        this.lock = C1Gd.A0e();
    }

    @AnyThread
    public final boolean createLiveQueryToGroup(@NotNull final String groupId) {
        C2PO.A0K(groupId, 0);
        synchronized (this.lock) {
            if (this.subscriptionToken == null) {
                String str = TAG;
                try {
                    this.subscribedGroupID = groupId;
                    C2IL c2il = this.realtimeGraphQLExecutor;
                    this.subscriptionToken = c2il != null ? c2il.createLiveQuery(new OCFetchGroupLiveQueryImpl.Builder().setGroupID(groupId).setDestinationCount(25).build(), new C05Q<C28d<OCFetchGroupLiveQueryResponse>>() { // from class: com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager$createLiveQueryToGroup$1$1
                        @Override // kotlin.C05Q
                        public void onFailure(@NotNull Throwable t) {
                            C2PO.A0K(t, 0);
                            C0P1.A05(LiveQueryGraphQLManager.TAG, C03K.A05("Failure for subscription on GroupID: ", groupId), t);
                        }

                        @Override // kotlin.C05Q
                        public void onSuccess(@Nullable C28d<OCFetchGroupLiveQueryResponse> c28d) {
                            OCFetchGroupLiveQueryResponse oCFetchGroupLiveQueryResponse;
                            OCFetchGroupLiveQueryResponse.FetchXOCGroup fetchXOCGroup;
                            OCGroup parse = GroupInfoFragmentParser.INSTANCE.parse((c28d == null || (oCFetchGroupLiveQueryResponse = (OCFetchGroupLiveQueryResponse) ((C28t) c28d).A00) == null || (fetchXOCGroup = oCFetchGroupLiveQueryResponse.getFetchXOCGroup()) == null) ? null : fetchXOCGroup.asGroupInfoFragment());
                            if (C2PO.A0Y(parse, LiveQueryGraphQLManager.this.latestGroup)) {
                                return;
                            }
                            LiveQueryGraphQLManager liveQueryGraphQLManager = LiveQueryGraphQLManager.this;
                            liveQueryGraphQLManager.latestGroup = parse;
                            liveQueryGraphQLManager.notifyListeners(parse);
                        }
                    }) : null;
                } catch (C2F0 e) {
                    C0P1.A04(str, "Missing persist ID for group live query ", e);
                } catch (IOException e2) {
                    C0P1.A04(str, "Hit an IOException when attempting to subscribe to group live query", e2);
                } catch (JSONException e3) {
                    C0P1.A04(str, "JSONException when subscribing for group live query ", e3);
                }
            } else {
                if (!C2PO.A0Y(this.subscribedGroupID, groupId)) {
                    C0P1.A01(TAG, "Cannot subscribe to another group unless the original one was cancelled first");
                    return false;
                }
                C0P1.A02(TAG, C03K.A0C("Already has live query to group with ID: ", groupId, ", ignoring..."));
            }
            return true;
        }
    }

    public final void registerListener(@NotNull GroupDataListener listener) {
        C2PO.A0K(listener, 0);
        synchronized (this.lock) {
            List<GroupDataListener> list = this.listeners;
            C2PO.A0K(list, 0);
            ArrayList A0n = AnonymousClass001.A0n(list.size() + 1);
            A0n.addAll(list);
            A0n.add(listener);
            this.listeners = A0n;
        }
    }

    public final void unregisterListener(@NotNull GroupDataListener listener) {
        C2PO.A0K(listener, 0);
        synchronized (this.lock) {
            List<GroupDataListener> list = this.listeners;
            C2PO.A0K(list, 0);
            ArrayList A05 = C2R2.A05(list);
            boolean z = false;
            for (Object obj : list) {
                if (z || !C2PO.A0Y(obj, listener)) {
                    A05.add(obj);
                } else {
                    z = true;
                }
            }
            this.listeners = A05;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void notifyListeners(OCGroup group) {
        Iterator<T> it = this.listeners.iterator();
        while (it.hasNext()) {
            ((GroupDataListener) it.next()).onUpdate.invoke(group);
        }
    }

    @AnyThread
    public final void cancelLiveQuery() {
        synchronized (this.lock) {
            C2Io c2Io = this.subscriptionToken;
            if (c2Io != null) {
                c2Io.cancel();
                this.subscribedGroupID = null;
            }
            this.subscriptionToken = null;
        }
    }

    @Nullable
    public final OCGroup getLatestGroup() {
        return this.latestGroup;
    }

    public final void setLatestGroup(@Nullable OCGroup oCGroup) {
        this.latestGroup = oCGroup;
    }
}
