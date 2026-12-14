package com.oculus.presence.graphql.realtime;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.ALog;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import java.lang.reflect.InvocationTargetException;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2Et;
import kotlin.C2F0;
import kotlin.C2F2;
import kotlin.C2IL;
import kotlin.C2IN;
import kotlin.C2Ii;
import kotlin.C2Io;
import kotlin.C2JC;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class RealtimeGraphQLQueryExecutor implements C2IL, AutoCloseable {
    public static final String GQLLQ_PREFIX = "FBLQ:";
    public static final String GQLS_PREFIX = "FBGQLS:";
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_CLIENT_INPUT = "input";
    public static final String K_CLIENT_METHOD = "method";
    public static final String K_CLIENT_OPTIONS = "%options";
    public static final String K_CLIENT_SUB_ID = "client_subscription_id";
    public static final String K_USE_OSS_RESPONSE_FORMAT = "useOSSResponseFormat";
    public static final String K_VARIABLES = "variables";
    public final C2JC mLogcatProvider;
    public final C2F2 mPersistedQueryProvider;

    @Nullable
    public IRequestStreamService mRequestStreamService;

    public abstract void onServiceDown();

    public abstract void onServiceUp(IRequestStreamService iRequestStreamService);

    public static C2Io getEmptyToken() {
        return new C2Io() { // from class: com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor.2
            @Override // kotlin.C2Io
            public void cancel() {
            }
        };
    }

    public static String prepareSubscriptionId(Map<String, Object> map) {
        Map map2 = (Map) map.get("input");
        if (map2 == null) {
            throw AnonymousClass001.A0M("Missing input parameter from query!");
        }
        if (!map2.containsKey(K_CLIENT_SUB_ID)) {
            map2.put(K_CLIENT_SUB_ID, C2Ii.A01());
        }
        return C1Gf.A0O(K_CLIENT_SUB_ID, map2);
    }

    public <T> String buildLiveQueryHeaderJsonStr(C2CT<T> c2ct, C05Q<C28d<T>> c05q) throws JSONException, C2F0 {
        C2Et A00 = C2Et.A00(c2ct, this.mPersistedQueryProvider, c05q);
        if (A00 == null) {
            throw new C2F0("Missing Persisted ID from query!");
        }
        JSONObject A11 = C1Gd.A11();
        A11.put("client_doc_id", A00.A00);
        return C1Ge.A0l(C03K.A05(GQLLQ_PREFIX, ((C2IN) c2ct).A02), "method", A11);
    }

    public <T> byte[] buildSubscriptionBodyJsonBytes(Map<String, Object> map) throws JSONException {
        return C1Ge.A0l(new JSONObject(C1Gd.A0P(C1Gd.A0O(), K_USE_OSS_RESPONSE_FORMAT, C1Gc.A0i())), K_CLIENT_OPTIONS, new JSONObject(map)).getBytes();
    }

    public <T> String buildSubscriptionHeaderJsonStr(C2CT<T> c2ct, C05Q<C28d<T>> c05q, String str) throws JSONException, C2F0 {
        C2Et A00 = C2Et.A00(c2ct, this.mPersistedQueryProvider, c05q);
        if (A00 == null) {
            throw new C2F0("Missing Persisted ID from query!");
        }
        JSONObject A11 = C1Gd.A11();
        A11.put("client_doc_id", A00.A00);
        A11.put(K_CLIENT_SUB_ID, str);
        return C1Ge.A0l(C03K.A05(GQLS_PREFIX, ((C2IN) c2ct).A02), "method", A11);
    }

    public <T> IStreamEventHandler createStreamEventHandler(final C2CT<T> c2ct, final C05Q<C28d<T>> c05q) {
        IStreamEventHandler.Stub stub = new IStreamEventHandler.Stub() { // from class: com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor.1
            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onData(byte[] bArr) {
                String str = new String(bArr);
                hashCode();
                try {
                    c05q.onSuccess(new C28t(((C2IN) c2ct).A01.getConstructor(JSONObject.class).newInstance(C1Ge.A0t(str).getJSONObject("data"))));
                } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                    throw C1Gf.A0H(e);
                } catch (JSONException e2) {
                    ALog.e(RealtimeGraphQLQueryExecutor.class, e2, "Failed to parse incoming data.", new Object[0]);
                    c05q.onFailure(e2);
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onFlowStatus(int i) {
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onLog(String str) {
                hashCode();
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onTermination(String str, boolean z) {
                hashCode();
            }
        };
        stub.hashCode();
        return stub;
    }

    public RealtimeGraphQLQueryExecutor(C2JC c2jc, C2F2 c2f2) {
        this.mLogcatProvider = c2jc;
        this.mPersistedQueryProvider = c2f2;
    }

    public <T> byte[] buildLiveQueryBodyJsonBytes(C2CT<T> c2ct) throws JSONException {
        JSONObject A11 = C1Gd.A11();
        A11.put("variables", new JSONObject(((C2IN) c2ct).A00.A00.getValuesCopy()));
        return C1Ge.A0l(new JSONObject(C1Gd.A0P(C1Gd.A0O(), K_USE_OSS_RESPONSE_FORMAT, C1Gc.A0i())), K_CLIENT_OPTIONS, A11).getBytes();
    }
}
