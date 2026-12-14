package X;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.1LZ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1LZ implements C1Vf {
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_VARIABLES = "variables";
    public final C1LX mHttpClient;
    public final C1Li mPersistedQueryProvider;

    /* JADX INFO: Access modifiers changed from: private */
    public void executeCallback(final C0Xw c0Xw, Executor executor, final Object obj, final EnumC01720Gy enumC01720Gy, final Throwable th) {
        executor.execute(new Runnable() { // from class: X.1Ld
            public static final String __redex_internal_original_name = "MinimalGraphQLService$2";

            @Override // java.lang.Runnable
            public final void run() {
                Throwable th2 = th;
                if (th2 != null) {
                    c0Xw.onFailure(th2);
                } else {
                    c0Xw.onSuccess(new C1W2(obj));
                }
            }
        });
    }

    public static Object parseResponseBody(String str, InterfaceC16431Lj interfaceC16431Lj) {
        C1Lf c1Lf = (C1Lf) interfaceC16431Lj;
        Class cls = c1Lf.A01;
        JSONObject jSONObject = new JSONObject(str);
        JSONObject optJSONObject = jSONObject.optJSONObject("data");
        JSONArray optJSONArray = jSONObject.optJSONArray("errors");
        final JSONObject optJSONObject2 = jSONObject.optJSONObject("error");
        final boolean z = true;
        if (optJSONObject2 != null) {
            final String A0K = C000200j.A0K(c1Lf.A02, " Response Error: ", optJSONObject2.toString(), " in response: ", jSONObject.toString());
            final ImmutableList A07 = ImmutableList.A07(new Object(optJSONObject2) { // from class: X.1Lh
                public JSONObject A00;

                {
                    this.A00 = optJSONObject2;
                }
            });
            throw new Exception(A0K, A07, z) { // from class: X.1Le
                public static final long serialVersionUID = 1;
                public final ImmutableList mErrors;
                public final boolean mIsCriticalError;

                {
                    this.mErrors = ImmutableList.A08(A07);
                    this.mIsCriticalError = z;
                }
            };
        }
        final boolean z2 = false;
        if (optJSONArray == null || optJSONArray.length() <= 0) {
            if (optJSONObject != null) {
                return cls.getConstructor(JSONObject.class).newInstance(optJSONObject);
            }
            final String A0H = C000200j.A0H(c1Lf.A02, " Response Error: missing or invalid 'data' in response: ", jSONObject.toString());
            final ImmutableList of = ImmutableList.of();
            throw new Exception(A0H, of, z) { // from class: X.1Le
                public static final long serialVersionUID = 1;
                public final ImmutableList mErrors;
                public final boolean mIsCriticalError;

                {
                    this.mErrors = ImmutableList.A08(of);
                    this.mIsCriticalError = z;
                }
            };
        }
        final ArrayList A0i = AnonymousClass000.A0i();
        for (int i = 0; i < optJSONArray.length(); i++) {
            final JSONObject jSONObject2 = optJSONArray.getJSONObject(i);
            A0i.add(new Object(jSONObject2) { // from class: X.1Lh
                public JSONObject A00;

                {
                    this.A00 = jSONObject2;
                }
            });
        }
        final String A0H2 = C000200j.A0H(c1Lf.A02, " Response Errors: ", optJSONArray.toString());
        throw new Exception(A0H2, A0i, z2) { // from class: X.1Le
            public static final long serialVersionUID = 1;
            public final ImmutableList mErrors;
            public final boolean mIsCriticalError;

            {
                this.mErrors = ImmutableList.A08(A0i);
                this.mIsCriticalError = z2;
            }
        };
    }

    public void fetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw, Executor executor) {
        C1Li c1Li = this.mPersistedQueryProvider;
        String str = ((C1Lf) interfaceC16431Lj).A02;
        String clientDocIdForQuery = c1Li.clientDocIdForQuery(str);
        if (clientDocIdForQuery == null) {
            c0Xw.onFailure(new C1Lg(C000200j.A0E("No Persist ID found for operation ", str)));
            return;
        }
        C1LK newGraphQLCall = this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(new C1Lb(clientDocIdForQuery), interfaceC16431Lj), getAdditionalRequestHeaders());
        C1KK c1kk = (C1KK) newGraphQLCall;
        c1kk.A00.enqueue(new C1La(new C1Lc(this, interfaceC16431Lj, c0Xw, executor), c1kk));
    }

    public ImmutableMap getAdditionalRequestHeaders() {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("x-graphql-client-library", "minimal");
        return builder.build();
    }

    public ImmutableMap getHttpRequestBodyGraphQLParameters(C1Lb c1Lb, InterfaceC16431Lj interfaceC16431Lj) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put(K_CLIENT_DOC_ID, c1Lb.A00);
        builder.put(K_VARIABLES, new JSONObject(((C1Lf) interfaceC16431Lj).A00.A00.getValuesCopy()).toString());
        return builder.build();
    }

    public C1Lc httpCallback(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw, Executor executor) {
        return new C1Lc(this, interfaceC16431Lj, c0Xw, executor);
    }

    public C1LZ(C1LX c1lx, C1Li c1Li) {
        this.mPersistedQueryProvider = c1Li;
        this.mHttpClient = c1lx;
    }

    @Override // X.C1Vf
    public void fetch(InterfaceC16431Lj interfaceC16431Lj, C0Xw c0Xw) {
        fetch(interfaceC16431Lj, c0Xw, C0Xo.INSTANCE);
    }
}
