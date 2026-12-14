package com.oculus.panelapp.messenger.fetchers;

import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.groups.OCFetchGroupQueryImpl;
import com.oculus.graphql.oculus.groups.OCFetchGroupResponse;
import com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQueryImpl;
import com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDResponse;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.model.OCGroup;
import com.oculus.panelapp.messenger.util.GroupInfoFragmentParser;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J2\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0012\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u00060\n2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00060\rH\u0002J2\u0010\u000e\u001a\u00020\u00062\u0006\u0010\u000f\u001a\u00020\b2\u0012\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u00060\n2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00060\rH\u0002J7\u0010\u0010\u001a\u00020\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0012\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u00060\n2\u000e\b\u0002\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00060\rH\u0086\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/oculus/panelapp/messenger/fetchers/OCGroupFetcher;", "", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "(Lcom/oculus/panelapp/messenger/MessengerPanelApp;)V", "fetchGroupDataWithGroupID", "", "groupId", "", "successCallback", "Lkotlin/Function1;", "Lcom/oculus/panelapp/messenger/model/OCGroup;", "failCallback", "Lkotlin/Function0;", "fetchGroupDataWithThreadID", "threadId", "invoke", "Companion", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCGroupFetcher {
    public static final int DESTINATION_COUNT = 25;

    @NotNull
    public final MessengerPanelApp panelApp;
    public static final String TAG = LoggingUtil.tag(OCGroupFetcher.class);

    public OCGroupFetcher(@NotNull MessengerPanelApp messengerPanelApp) {
        C2PO.A0K(messengerPanelApp, 1);
        this.panelApp = messengerPanelApp;
    }

    private final void fetchGroupDataWithGroupID(String str, final C34h<? super OCGroup, C2TX> c34h, final C2Sy<C2TX> c2Sy) {
        C2CT<OCFetchGroupResponse> build = new OCFetchGroupQueryImpl.Builder().setGroupID(str).setDestinationCount(25).build();
        C2PO.A0E(build);
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("fetchGroup", build, new C05Q<C28d<OCFetchGroupResponse>>() { // from class: com.oculus.panelapp.messenger.fetchers.OCGroupFetcher$fetchGroupDataWithGroupID$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    C0P1.A04(OCGroupFetcher.TAG, "Failed to fetch group data", t);
                    c2Sy.invoke();
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<OCFetchGroupResponse> c28d) {
                    OCFetchGroupResponse oCFetchGroupResponse;
                    OCFetchGroupResponse.FetchXOCGroup fetchXOCGroup;
                    OCGroup parse = GroupInfoFragmentParser.INSTANCE.parse((c28d == null || (oCFetchGroupResponse = (OCFetchGroupResponse) ((C28t) c28d).A00) == null || (fetchXOCGroup = oCFetchGroupResponse.getFetchXOCGroup()) == null) ? null : fetchXOCGroup.asGroupInfoFragment());
                    if (parse != null) {
                        c34h.invoke(parse);
                    } else {
                        C0P1.A01(OCGroupFetcher.TAG, "Received null response from GQL");
                        c2Sy.invoke();
                    }
                }
            });
        }
    }

    private final void fetchGroupDataWithThreadID(String str, final C34h<? super OCGroup, C2TX> c34h, final C2Sy<C2TX> c2Sy) {
        C2CT<OCFetchGroupWithThreadIDResponse> build = new OCFetchGroupWithThreadIDQueryImpl.Builder().setThreadID(str).setDestinationCount(25).build();
        C2PO.A0E(build);
        GraphQLExecutor graphQLExecutor = this.panelApp.getGraphQLExecutor();
        if (graphQLExecutor != null) {
            graphQLExecutor.fetchOculusResponse("fetchGroupWithThreadID", build, new C05Q<C28d<OCFetchGroupWithThreadIDResponse>>() { // from class: com.oculus.panelapp.messenger.fetchers.OCGroupFetcher$fetchGroupDataWithThreadID$1
                @Override // kotlin.C05Q
                public void onFailure(@NotNull Throwable t) {
                    C2PO.A0K(t, 0);
                    C0P1.A04(OCGroupFetcher.TAG, "Failed to fetch group data with thread ID", t);
                    c2Sy.invoke();
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<OCFetchGroupWithThreadIDResponse> c28d) {
                    OCFetchGroupWithThreadIDResponse oCFetchGroupWithThreadIDResponse;
                    OCFetchGroupWithThreadIDResponse.VrGroup vrGroup;
                    OCGroup parse = GroupInfoFragmentParser.INSTANCE.parse((c28d == null || (oCFetchGroupWithThreadIDResponse = (OCFetchGroupWithThreadIDResponse) ((C28t) c28d).A00) == null || (vrGroup = oCFetchGroupWithThreadIDResponse.getVrGroup()) == null) ? null : vrGroup.asGroupInfoFragment());
                    if (parse != null) {
                        c34h.invoke(parse);
                    } else {
                        C0P1.A01(OCGroupFetcher.TAG, "Received null response from GQL");
                        c2Sy.invoke();
                    }
                }
            });
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void invoke$default(OCGroupFetcher oCGroupFetcher, String str, C34h c34h, C2Sy c2Sy, int i, Object obj) {
        if ((i & 4) != 0) {
            c2Sy = OCGroupFetcher$invoke$1.INSTANCE;
        }
        oCGroupFetcher.invoke(str, c34h, c2Sy);
    }

    public final void invoke(@Nullable String str, @NotNull C34h<? super OCGroup, C2TX> c34h, @NotNull C2Sy<C2TX> c2Sy) {
        C2PO.A0O(c34h, c2Sy);
        if (str == null) {
            fetchGroupDataWithThreadID(String.valueOf(C1Gc.A0B(C1Gc.A0a(this.panelApp).getCurrentThread())), c34h, c2Sy);
        } else {
            fetchGroupDataWithGroupID(str, c34h, c2Sy);
        }
    }
}
