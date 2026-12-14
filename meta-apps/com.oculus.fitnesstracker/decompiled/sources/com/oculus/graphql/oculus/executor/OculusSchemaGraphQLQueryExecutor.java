package com.oculus.graphql.oculus.executor;

import X.AnonymousClass001;
import X.C000200j;
import X.C0H2;
import X.C0Xw;
import X.C1LW;
import X.C1Li;
import X.InterfaceC16431Lj;
import android.content.Context;
import com.facebook.graphql.query.JSONPersistedQueryProvider;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class OculusSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    public OculusMinimalGraphQLService mMinimalGraphQLService;

    public static OculusSchemaGraphQLQueryExecutor createInstanceForBuildConfig(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context, String str) {
        try {
            return new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, new JSONPersistedQueryProvider(context, str));
        } catch (IOException | JSONException e) {
            C0H2.A07(TAG, "Failed to initialize query ID provider for buildConfig: %s", e, str);
            throw AnonymousClass001.A0J(C000200j.A0E("Failed to initialize query ID provider for buildConfig: ", str), e);
        }
    }

    public static synchronized OculusSchemaGraphQLQueryExecutor getInstance(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, Context context) {
        OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider;
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor;
        synchronized (OculusSchemaGraphQLQueryExecutor.class) {
            try {
                oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                C0H2.A04(TAG, "Failed to initialize query ID provider", e);
                oculusSchemaGraphQLPersistedQueryIDProvider = null;
            }
            oculusSchemaGraphQLQueryExecutor = new OculusSchemaGraphQLQueryExecutor(iOculusGraphQLOculusSchemaNetworker, oculusSchemaGraphQLPersistedQueryIDProvider);
        }
        return oculusSchemaGraphQLQueryExecutor;
    }

    @Override // com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor
    public Token createTokenAndFetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw) {
        return this.mMinimalGraphQLService.createTokenAndFetch(interfaceC16431Lj, c0Xw);
    }

    public void fetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw, Executor executor) {
        this.mMinimalGraphQLService.fetch(interfaceC16431Lj, c0Xw, executor);
    }

    public OculusSchemaGraphQLQueryExecutor(IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker, C1Li c1Li) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, c1Li == null ? new C1LW() : c1Li);
    }

    @Override // X.C1Vf
    public void fetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw) {
        this.mMinimalGraphQLService.fetch(interfaceC16431Lj, c0Xw);
    }
}
