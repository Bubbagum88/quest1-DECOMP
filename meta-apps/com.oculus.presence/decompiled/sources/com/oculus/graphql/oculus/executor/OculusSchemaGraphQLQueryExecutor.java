package com.oculus.graphql.oculus.executor;

import X.C0Ki;
import X.C1Lf;
import X.C1Mt;
import X.InterfaceC001200u;
import android.content.Context;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import java.util.concurrent.Executor;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class OculusSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    public OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized OculusSchemaGraphQLQueryExecutor A00(Context context, IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker) {
        OculusSchemaGraphQLQueryExecutor oculusSchemaGraphQLQueryExecutor;
        synchronized (OculusSchemaGraphQLQueryExecutor.class) {
            OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider = null;
            try {
                oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
            } catch (IOException | JSONException e) {
                C0Ki.A05(TAG, "Failed to initialize query ID provider", e);
            }
            oculusSchemaGraphQLQueryExecutor = new OculusSchemaGraphQLQueryExecutor(oculusSchemaGraphQLPersistedQueryIDProvider, iOculusGraphQLOculusSchemaNetworker);
        }
        return oculusSchemaGraphQLQueryExecutor;
    }

    @Override // X.C1M6
    public final void A1x(C1Lf c1Lf, InterfaceC001200u interfaceC001200u) {
        this.mMinimalGraphQLService.A1x(c1Lf, interfaceC001200u);
    }

    @Override // X.C1M6
    public final void A1y(C1Lf c1Lf, InterfaceC001200u interfaceC001200u, Executor executor) {
        this.mMinimalGraphQLService.A1y(c1Lf, interfaceC001200u, executor);
    }

    public OculusSchemaGraphQLQueryExecutor(C1Mt c1Mt, IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, c1Mt == null ? new C1Mt() { // from class: X.1Ms
            @Override // X.C1Mt
            public final String A1V(String str) {
                return null;
            }
        } : c1Mt);
    }
}
