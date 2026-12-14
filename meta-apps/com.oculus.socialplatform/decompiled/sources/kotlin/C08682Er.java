package kotlin;

import android.annotation.SuppressLint;
import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.ApiResponseConverter;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.2Er, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08682Er implements C2F3 {
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_VARIABLES = "variables";
    public final C2Cc mHttpClient;
    public final C2F2 mPersistedQueryProvider;

    /* JADX INFO: Access modifiers changed from: private */
    public <T> void executeCallback(final C05Q<C28d<T>> c05q, Executor executor, @Nullable final T t, final C0Oy c0Oy, @Nullable final Throwable th) {
        executor.execute(new Runnable() { // from class: X.2Eu
            public static final String __redex_internal_original_name = "MinimalGraphQLService$2";

            @Override // java.lang.Runnable
            public final void run() {
                Throwable th2 = th;
                if (th2 != null) {
                    c05q.onFailure(th2);
                } else {
                    c05q.onSuccess(new C28t(t));
                }
            }
        });
    }

    @Nullable
    public static <T> T parseResponseBody(String str, C2CT<T> c2ct) throws IOException, JSONException, IllegalAccessException, NoSuchMethodException, InstantiationException, InvocationTargetException, C2Eq {
        C2IN c2in = (C2IN) c2ct;
        Class<T> cls = c2in.A01;
        JSONObject A0t = C1Ge.A0t(str);
        JSONObject optJSONObject = A0t.optJSONObject("data");
        JSONArray optJSONArray = A0t.optJSONArray(ApiResponseConverter.KEY_ERRORS);
        final JSONObject optJSONObject2 = A0t.optJSONObject("error");
        final boolean z = true;
        if (optJSONObject2 != null) {
            final String A0F = C03K.A0F(c2in.A02, " Response Error: ", optJSONObject2.toString(), " in response: ", A0t.toString());
            final ImmutableList A06 = ImmutableList.A06(new Object(optJSONObject2) { // from class: X.2F1
                public JSONObject A00;

                {
                    this.A00 = optJSONObject2;
                }
            });
            throw new Exception(A0F, A06, z) { // from class: X.2Eq
                public static final long serialVersionUID = 1;
                public final ImmutableList<? extends IGraphQLError> mErrors;
                public final boolean mIsCriticalError;

                {
                    this.mErrors = ImmutableList.A0A(A06);
                    this.mIsCriticalError = z;
                }
            };
        }
        final boolean z2 = false;
        if (optJSONArray == null || optJSONArray.length() <= 0) {
            if (optJSONObject != null) {
                return cls.getConstructor(JSONObject.class).newInstance(optJSONObject);
            }
            final String A0C = C03K.A0C(c2in.A02, " Response Error: missing or invalid 'data' in response: ", A0t.toString());
            final ImmutableList of = ImmutableList.of();
            throw new Exception(A0C, of, z) { // from class: X.2Eq
                public static final long serialVersionUID = 1;
                public final ImmutableList<? extends IGraphQLError> mErrors;
                public final boolean mIsCriticalError;

                {
                    this.mErrors = ImmutableList.A0A(of);
                    this.mIsCriticalError = z;
                }
            };
        }
        final ArrayList A0m = AnonymousClass001.A0m();
        for (int i = 0; i < optJSONArray.length(); i++) {
            final JSONObject jSONObject = optJSONArray.getJSONObject(i);
            A0m.add(new Object(jSONObject) { // from class: X.2F1
                public JSONObject A00;

                {
                    this.A00 = jSONObject;
                }
            });
        }
        final String A0C2 = C03K.A0C(c2in.A02, " Response Errors: ", optJSONArray.toString());
        throw new Exception(A0C2, A0m, z2) { // from class: X.2Eq
            public static final long serialVersionUID = 1;
            public final ImmutableList<? extends IGraphQLError> mErrors;
            public final boolean mIsCriticalError;

            {
                this.mErrors = ImmutableList.A0A(A0m);
                this.mIsCriticalError = z2;
            }
        };
    }

    @SuppressLint({"FutureCallbackAsParameter"})
    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q, Executor executor) {
        C2Et A00 = C2Et.A00(c2ct, this.mPersistedQueryProvider, c05q);
        if (A00 != null) {
            this.mHttpClient.newGraphQLCall(getHttpRequestBodyGraphQLParameters(A00, c2ct), getAdditionalRequestHeaders()).enqueue(new C2CS(this, c2ct, c05q, executor));
        }
    }

    public <T> C2CQ httpCallback(C2CT<T> c2ct, C05Q<C28d<T>> c05q, Executor executor) {
        return new C2CS(this, c2ct, c05q, executor);
    }

    public C08682Er(C2Cc c2Cc, C2F2 c2f2) {
        this.mPersistedQueryProvider = c2f2;
        this.mHttpClient = c2Cc;
    }

    public <T> ImmutableMap<String, String> getAdditionalRequestHeaders() {
        return C1Gd.A0P(C1Gd.A0O(), "x-graphql-client-library", "minimal");
    }

    public <T> ImmutableMap<String, String> getHttpRequestBodyGraphQLParameters(C2Et c2Et, C2CT<T> c2ct) {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_doc_id", c2Et.A00);
        return C1Gd.A0P(A0O, "variables", new JSONObject(((C2IN) c2ct).A00.A00.getValuesCopy()).toString());
    }

    @Override // kotlin.C2F3
    @SuppressLint({"FutureCallbackAsParameter"})
    public <T> void fetch(C2CT<T> c2ct, C05Q<C28d<T>> c05q) {
        fetch(c2ct, c05q, C00A.INSTANCE);
    }
}
