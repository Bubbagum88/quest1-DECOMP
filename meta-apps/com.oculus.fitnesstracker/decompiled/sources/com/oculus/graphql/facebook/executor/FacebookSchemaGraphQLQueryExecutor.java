package com.oculus.graphql.facebook.executor;

import X.C0H2;
import X.C0Xw;
import X.C1LW;
import X.InterfaceC16431Lj;
import android.content.Context;
import com.oculus.graphql.facebook.impl.FacebookSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.facebook.interfaces.IOculusGraphQLFacebookSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class FacebookSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "FacebookSchemaGraphQLQueryExecutor";
    public final OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized FacebookSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLFacebookSchemaNetworker iOculusGraphQLFacebookSchemaNetworker, Context context) {
        FacebookSchemaGraphQLPersistedQueryIDProvider facebookSchemaGraphQLPersistedQueryIDProvider;
        FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor;
        synchronized (FacebookSchemaGraphQLQueryExecutor.class) {
            try {
                facebookSchemaGraphQLPersistedQueryIDProvider = new FacebookSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                C0H2.A04(TAG, "Failed to initialize query ID provider", e);
                facebookSchemaGraphQLPersistedQueryIDProvider = null;
            }
            facebookSchemaGraphQLQueryExecutor = new FacebookSchemaGraphQLQueryExecutor(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider);
        }
        return facebookSchemaGraphQLQueryExecutor;
    }

    @Override // com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor
    public Token createTokenAndFetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw) {
        return this.mMinimalGraphQLService.createTokenAndFetch(interfaceC16431Lj, c0Xw);
    }

    public void fetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw, Executor executor) {
        this.mMinimalGraphQLService.fetch(interfaceC16431Lj, c0Xw, executor);
    }

    public FacebookSchemaGraphQLQueryExecutor(IOculusGraphQLFacebookSchemaNetworker iOculusGraphQLFacebookSchemaNetworker, FacebookSchemaGraphQLPersistedQueryIDProvider facebookSchemaGraphQLPersistedQueryIDProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider == null ? new C1LW() : facebookSchemaGraphQLPersistedQueryIDProvider);
    }

    @Override // X.C1Vf
    public void fetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw) {
        this.mMinimalGraphQLService.fetch(interfaceC16431Lj, c0Xw);
    }
}
