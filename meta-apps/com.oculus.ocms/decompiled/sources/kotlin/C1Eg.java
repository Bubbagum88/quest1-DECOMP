package kotlin;

import android.annotation.SuppressLint;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.ApiResponseConverter;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.TreeMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1Eg, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Eg implements C1CT {
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_VARIABLES = "variables";
    public final C18Y mHttpClient;
    public final C1Ek mPersistedQueryProvider;

    @Override // kotlin.C1CT
    @SuppressLint({"FutureCallbackAsParameter"})
    public final <T> void A2K(IGraphQLRequest<T> iGraphQLRequest, InterfaceC03910iL<IGraphQLResult<T>> interfaceC03910iL) {
        EnumC03820iB enumC03820iB = EnumC03820iB.INSTANCE;
        C1Ek c1Ek = this.mPersistedQueryProvider;
        String str = iGraphQLRequest.A03;
        String strA1f = c1Ek.A1f(str);
        if (strA1f == null) {
            final String strA06 = AnonymousClass008.A06("No Persist ID found for operation ", str);
            interfaceC03910iL.A4c(new RuntimeException(strA06) { // from class: X.0pv
                public static final long serialVersionUID = 1;
            });
            return;
        }
        C18Y c18y = this.mHttpClient;
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put(K_CLIENT_DOC_ID, strA1f);
        C1Ea c1Ea = iGraphQLRequest.A01.A00;
        TreeMap treeMap = new TreeMap();
        GraphQlCallInput.A03(c1Ea.mPoolableParams, c1Ea, treeMap);
        C1Em c1EmA4L = c18y.A4L(C04780kz.A0P(builderA0F, "variables", new JSONObject(treeMap).toString()), C04780kz.A0P(C04790l0.A0F(), "x-graphql-client-library", "minimal"));
        final C1Eq c1Eq = new C1Eq(iGraphQLRequest, this, interfaceC03910iL, enumC03820iB);
        final C1F7 c1f7 = (C1F7) c1EmA4L;
        c1f7.A00.A02(new C1jh() { // from class: X.1Ep
            @Override // kotlin.C1jh
            public final void onFailure(C06621fW c06621fW, IOException iOException) {
                C1Eq c1Eq2 = c1Eq;
                c1Eq2.A03.execute(new C1Eh(c1Eq2.A01, c1Eq2.A02, AnonymousClass003.A03, null, iOException));
            }

            @Override // kotlin.C1jh
            public final void onResponse(C06621fW c06621fW, C06781fs c06781fs) throws Exception {
                String string;
                C1Eq c1Eq2 = c1Eq;
                try {
                    String strA01 = c06781fs.A0B.A01();
                    C1Eo c1Eo = c1Eq2.A00;
                    boolean z = c1Eo.A00;
                    Class<T> cls = c1Eo.A02;
                    JSONObject jSONObject = new JSONObject(strA01);
                    JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("error");
                    boolean z2 = true;
                    if (jSONObjectOptJSONObject != null) {
                        throw new Exception(AnonymousClass008.A0F(c1Eo.A03, " Response Error: ", jSONObjectOptJSONObject.toString(), " in response: ", jSONObject.toString()), ImmutableList.A06(new C1Er(jSONObjectOptJSONObject)), z2) { // from class: X.1D5
                            public static final long serialVersionUID = 1;
                            public final ImmutableList<? extends IGraphQLError> mErrors;
                            public final boolean mIsCriticalError;

                            {
                                this.mErrors = ImmutableList.A0A(list);
                                this.mIsCriticalError = z2;
                            }
                        };
                    }
                    JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray(ApiResponseConverter.KEY_ERRORS);
                    if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() > 0) {
                        ArrayList arrayListA0c = AnonymousClass000.A0c();
                        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                            arrayListA0c.add(new C1Er(jSONArrayOptJSONArray.getJSONObject(i)));
                        }
                        boolean z3 = false;
                        Iterator it = arrayListA0c.iterator();
                        while (true) {
                            if (!it.hasNext()) {
                                break;
                            }
                            try {
                                string = ((C1Er) it.next()).A00.getString(ApiResponseConverter.EXTRA_SEVERITY);
                            } catch (JSONException unused) {
                                string = null;
                            }
                            if ("CRITICAL".equals(string)) {
                                z3 = true;
                                break;
                            }
                        }
                        if (!z || z3) {
                            throw new Exception(AnonymousClass008.A0C(c1Eo.A03, " Response Errors: ", jSONArrayOptJSONArray.toString()), arrayListA0c, z3) { // from class: X.1D5
                                public static final long serialVersionUID = 1;
                                public final ImmutableList<? extends IGraphQLError> mErrors;
                                public final boolean mIsCriticalError;

                                {
                                    this.mErrors = ImmutableList.A0A(arrayListA0c);
                                    this.mIsCriticalError = z3;
                                }
                            };
                        }
                    }
                    JSONObject jSONObjectOptJSONObject2 = jSONObject.optJSONObject(ApiResponseConverter.KEY_DATA);
                    if (jSONObjectOptJSONObject2 == null) {
                        throw new Exception(AnonymousClass008.A0C(c1Eo.A03, " Response Error: missing or invalid 'data' in response: ", jSONObject.toString()), ImmutableList.of(), z2) { // from class: X.1D5
                            public static final long serialVersionUID = 1;
                            public final ImmutableList<? extends IGraphQLError> mErrors;
                            public final boolean mIsCriticalError;

                            {
                                this.mErrors = ImmutableList.A0A(arrayListA0c);
                                this.mIsCriticalError = z2;
                            }
                        };
                    }
                    c1Eq2.A03.execute(new C1Eh(c1Eq2.A01, c1Eq2.A02, AnonymousClass003.A00, cls.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject2), null));
                } catch (C1D5 | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                    c1Eq2.A03.execute(new C1Eh(c1Eq2.A01, c1Eq2.A02, AnonymousClass003.A03, null, e));
                }
            }
        });
    }

    public C1Eg(C18Y c18y, C1Ek c1Ek) {
        this.mPersistedQueryProvider = c1Ek;
        this.mHttpClient = c18y;
    }
}
