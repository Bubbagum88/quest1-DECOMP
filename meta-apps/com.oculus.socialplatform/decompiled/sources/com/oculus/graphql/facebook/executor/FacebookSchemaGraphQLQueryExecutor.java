package com.oculus.graphql.facebook.executor;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.impl.FacebookSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.facebook.interfaces.IOculusGraphQLFacebookSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2FC;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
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
                C0P1.A05(TAG, "Failed to initialize query ID provider", e);
                facebookSchemaGraphQLPersistedQueryIDProvider = null;
            }
            facebookSchemaGraphQLQueryExecutor = new FacebookSchemaGraphQLQueryExecutor(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider);
        }
        return facebookSchemaGraphQLQueryExecutor;
    }

    @Override // com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor
    @Nullable
    public <T> Token createTokenAndFetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        return this.mMinimalGraphQLService.createTokenAndFetch(c2ct, c05q);
    }

    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q, Executor executor) {
        this.mMinimalGraphQLService.fetch(c2ct, c05q, executor);
    }

    public FacebookSchemaGraphQLQueryExecutor(IOculusGraphQLFacebookSchemaNetworker iOculusGraphQLFacebookSchemaNetworker, @Nullable FacebookSchemaGraphQLPersistedQueryIDProvider facebookSchemaGraphQLPersistedQueryIDProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLFacebookSchemaNetworker, facebookSchemaGraphQLPersistedQueryIDProvider == null ? new C2FC() : facebookSchemaGraphQLPersistedQueryIDProvider);
    }

    @Override // kotlin.C2F3
    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        this.mMinimalGraphQLService.fetch(c2ct, c05q);
    }
}
