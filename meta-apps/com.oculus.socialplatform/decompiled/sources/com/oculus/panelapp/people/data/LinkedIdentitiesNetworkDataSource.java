package com.oculus.panelapp.people.data;

import com.google.common.collect.ImmutableList;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryImpl;
import com.oculus.graphql.oculus.people.FXLinkedIdentitiesQueryResponse;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.provider.OculusContent;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C14742yS;
import kotlin.C157530j;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2PO;
import kotlin.C32B;
import kotlin.C32L;
import kotlin.C32k;
import kotlin.C32m;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u000f\u001a\u0014\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00130\u00120\u00110\u0010R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR2\u0010\t\u001a&\u0012\f\u0012\n \f*\u0004\u0018\u00010\u000b0\u000b \f*\u0012\u0012\f\u0012\n \f*\u0004\u0018\u00010\u000b0\u000b\u0018\u00010\n0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/oculus/panelapp/people/data/LinkedIdentitiesNetworkDataSource;", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", OculusContent.Platform.REQUEST_NAME_PARAM, "Lcom/facebook/graphql/query/interfaces/IGraphQLRequest;", "Lcom/oculus/graphql/oculus/people/FXLinkedIdentitiesQueryResponse;", "kotlin.jvm.PlatformType", "scope", "Lkotlinx/coroutines/CoroutineScope;", "loadLinkedIdentities", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/graphql/oculus/enums/GraphQLFXIdentityType;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LinkedIdentitiesNetworkDataSource {

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @NotNull
    public final PeopleTabletPanelApp panelApp;
    public final C2CT<FXLinkedIdentitiesQueryResponse> request;

    @NotNull
    public final C32B scope;

    public LinkedIdentitiesNetworkDataSource(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0K(peopleTabletPanelApp, 1);
        this.panelApp = peopleTabletPanelApp;
        this.scope = C157530j.A01(DispatchersProvider.INSTANCE.getIO());
        OCGraphQLExecutor oCGraphQLExecutor = peopleTabletPanelApp.getOCGraphQLExecutor();
        C2PO.A0E(oCGraphQLExecutor);
        this.graphQLExecutor = oCGraphQLExecutor;
        this.request = new FXLinkedIdentitiesQueryImpl.Builder().build();
    }

    @NotNull
    public final C32k<RequestResult<List<GraphQLFXIdentityType>>> loadLinkedIdentities() {
        final C32m c32m = new C32m(C32L.SUSPEND, 0, 0);
        this.graphQLExecutor.fetchOculusResponse("getLinkedIdentities", this.request, new C05Q<C28d<FXLinkedIdentitiesQueryResponse>>() { // from class: com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1
            @Override // kotlin.C05Q
            public void onFailure(@NotNull Throwable t) {
                C2PO.A0K(t, 0);
                C14742yS.A00(new LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1(c32m, t, null), LinkedIdentitiesNetworkDataSource.this.scope);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FXLinkedIdentitiesQueryResponse> c28d) {
                ArrayList arrayList;
                FXLinkedIdentitiesQueryResponse fXLinkedIdentitiesQueryResponse;
                FXLinkedIdentitiesQueryResponse.FxIdentityManagement fxIdentityManagement;
                FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities identitiesAndCentralIdentities;
                ImmutableList<? extends FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci> linkedIdentitiesToPci;
                if (c28d == null || (fXLinkedIdentitiesQueryResponse = (FXLinkedIdentitiesQueryResponse) ((C28t) c28d).A00) == null || (fxIdentityManagement = fXLinkedIdentitiesQueryResponse.getFxIdentityManagement()) == null || (identitiesAndCentralIdentities = fxIdentityManagement.getIdentitiesAndCentralIdentities()) == null || (linkedIdentitiesToPci = identitiesAndCentralIdentities.getLinkedIdentitiesToPci()) == null) {
                    arrayList = null;
                } else {
                    arrayList = AnonymousClass001.A0m();
                    Iterator it = linkedIdentitiesToPci.iterator();
                    while (it.hasNext()) {
                        Object next = it.next();
                        FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci linkedIdentitiesToPci2 = (FXLinkedIdentitiesQueryResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci) next;
                        if (linkedIdentitiesToPci2.getIdentityType() == GraphQLFXIdentityType.FB_USER || linkedIdentitiesToPci2.getIdentityType() == GraphQLFXIdentityType.IG_USER) {
                            arrayList.add(next);
                        }
                    }
                }
                C14742yS.A00(new LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onSuccess$1(c32m, arrayList, null), LinkedIdentitiesNetworkDataSource.this.scope);
            }
        });
        return c32m;
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }
}
