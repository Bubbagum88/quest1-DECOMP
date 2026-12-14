package com.oculus.graphql.oculus.executor;

import android.content.Context;
import com.facebook.graphql.query.JSONPersistedQueryProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2F2;
import kotlin.C2FC;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    public OculusMinimalGraphQLService mMinimalGraphQLService;

    public static OculusSchemaGraphQLQueryExecutor createInstanceForBuildConfig(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context, String str) {
        try {
            return new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, new JSONPersistedQueryProvider(context, str));
        } catch (IOException | JSONException e) {
            C0P1.A0D(TAG, e, "Failed to initialize query ID provider for buildConfig: %s", str);
            throw C1Ge.A0e(C03K.A05("Failed to initialize query ID provider for buildConfig: ", str), e);
        }
    }

    public static synchronized OculusSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context) {
        OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider;
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor;
        synchronized (OculusSchemaGraphQLQueryExecutor.class) {
            try {
                oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                C0P1.A05(TAG, "Failed to initialize query ID provider", e);
                oculusSchemaGraphQLPersistedQueryIDProvider = null;
            }
            oculusSchemaGraphQLQueryExecutor = new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, oculusSchemaGraphQLPersistedQueryIDProvider);
        }
        return oculusSchemaGraphQLQueryExecutor;
    }

    @Override // com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor
    @Nullable
    public <T> Token createTokenAndFetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        return this.mMinimalGraphQLService.createTokenAndFetch(c2ct, c05q);
    }

    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q, Executor executor) {
        this.mMinimalGraphQLService.fetch(c2ct, c05q, executor);
    }

    public OculusSchemaGraphQLQueryExecutor(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, @Nullable C2F2 c2f2) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, c2f2 == null ? new C2FC() : c2f2);
    }

    @Override // kotlin.C2F3
    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        this.mMinimalGraphQLService.fetch(c2ct, c05q);
    }
}
