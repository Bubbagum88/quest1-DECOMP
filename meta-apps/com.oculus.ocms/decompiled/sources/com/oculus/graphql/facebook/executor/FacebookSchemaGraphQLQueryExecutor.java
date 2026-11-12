package com.oculus.graphql.facebook.executor;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.impl.FacebookSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.facebook.interfaces.IOculusGraphQLFacebookSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import javax.annotation.Nullable;
import kotlin.C1Ei;
import kotlin.InterfaceC03910iL;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FacebookSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "FacebookSchemaGraphQLQueryExecutor";
    public final OculusMinimalGraphQLService mMinimalGraphQLService;

    @Override // kotlin.C1CT
    public final <T> void A2K(IGraphQLRequest<T> iGraphQLRequest, InterfaceC03910iL<IGraphQLResult<T>> interfaceC03910iL) {
        this.mMinimalGraphQLService.A2K(iGraphQLRequest, interfaceC03910iL);
    }

    public FacebookSchemaGraphQLQueryExecutor(FacebookSchemaGraphQLPersistedQueryIDProvider facebookSchemaGraphQLPersistedQueryIDProvider, @Nullable IOculusGraphQLFacebookSchemaNetworker iOculusGraphQLFacebookSchemaNetworker) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider == null ? new C1Ei() : facebookSchemaGraphQLPersistedQueryIDProvider);
    }
}
