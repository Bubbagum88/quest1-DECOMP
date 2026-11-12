package com.oculus.graphql.oculus.executor;

import android.content.Context;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.C0LP;
import kotlin.C1Ei;
import kotlin.C1Ek;
import kotlin.InterfaceC03910iL;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusSchemaGraphQLQueryExecutor implements ICancelableGraphQLQueryExecutor {
    public static final String TAG = "OculusSchemaGraphQLQueryExecutor";
    public OculusMinimalGraphQLService mMinimalGraphQLService;

    public static synchronized OculusSchemaGraphQLQueryExecutor A00(Context context, IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker) {
        OculusSchemaGraphQLPersistedQueryIDProvider oculusSchemaGraphQLPersistedQueryIDProvider;
        oculusSchemaGraphQLPersistedQueryIDProvider = null;
        try {
            oculusSchemaGraphQLPersistedQueryIDProvider = new OculusSchemaGraphQLPersistedQueryIDProvider(context);
        } catch (IOException | JSONException e) {
            C0LP.A0N(TAG, "Failed to initialize query ID provider", e);
        }
        return new OculusSchemaGraphQLQueryExecutor(oculusSchemaGraphQLPersistedQueryIDProvider, iOculusGraphQLOculusSchemaNetworker);
    }

    @Override // kotlin.C1CT
    public final <T> void A2K(IGraphQLRequest<T> iGraphQLRequest, InterfaceC03910iL<IGraphQLResult<T>> interfaceC03910iL) {
        this.mMinimalGraphQLService.A2K(iGraphQLRequest, interfaceC03910iL);
    }

    public OculusSchemaGraphQLQueryExecutor(C1Ek c1Ek, @Nullable IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, c1Ek == null ? new C1Ei() : c1Ek);
    }
}
