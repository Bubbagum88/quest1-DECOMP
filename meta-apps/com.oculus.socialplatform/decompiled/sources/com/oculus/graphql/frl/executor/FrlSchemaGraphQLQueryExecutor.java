package com.oculus.graphql.frl.executor;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.frl.impl.FrlSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2FC;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FrlSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "FrlSchemaGraphQLQueryExecutor";
    public OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized FrlSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context) {
        FrlSchemaGraphQLPersistedQueryIDProvider frlSchemaGraphQLPersistedQueryIDProvider;
        FrlSchemaGraphQLQueryExecutor frlSchemaGraphQLQueryExecutor;
        synchronized (FrlSchemaGraphQLQueryExecutor.class) {
            try {
                frlSchemaGraphQLPersistedQueryIDProvider = new FrlSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                C0P1.A05(TAG, "Failed to initialize query ID provider", e);
                frlSchemaGraphQLPersistedQueryIDProvider = null;
            }
            frlSchemaGraphQLQueryExecutor = new FrlSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, frlSchemaGraphQLPersistedQueryIDProvider);
        }
        return frlSchemaGraphQLQueryExecutor;
    }

    @Override // com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor
    @Nullable
    public <T> Token createTokenAndFetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        return this.mMinimalGraphQLService.createTokenAndFetch(c2ct, c05q);
    }

    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q, Executor executor) {
        this.mMinimalGraphQLService.fetch(c2ct, c05q, executor);
    }

    public FrlSchemaGraphQLQueryExecutor(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, @Nullable FrlSchemaGraphQLPersistedQueryIDProvider frlSchemaGraphQLPersistedQueryIDProvider) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, frlSchemaGraphQLPersistedQueryIDProvider == null ? new C2FC() : frlSchemaGraphQLPersistedQueryIDProvider);
    }

    @Override // kotlin.C2F3
    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        this.mMinimalGraphQLService.fetch(c2ct, c05q);
    }
}
