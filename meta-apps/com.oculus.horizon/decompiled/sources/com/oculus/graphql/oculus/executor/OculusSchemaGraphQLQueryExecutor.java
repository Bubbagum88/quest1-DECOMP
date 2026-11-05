package com.oculus.graphql.oculus.executor;

import android.content.Context;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.error.interfaces.IGraphQLError;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.graphql.oculus.impl.OculusSchemaGraphQLPersistedQueryIDProvider;
import com.oculus.graphql.oculus.interfaces.IOculusGraphQLOculusSchemaNetworker;
import com.oculus.graphql.shared.interfaces.ICancelableGraphQLQueryExecutor;
import com.oculus.graphql.shared.service.OculusMinimalGraphQLService;
import com.oculus.http.core.ApiResponseConverter;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.TreeMap;
import javax.annotation.Nullable;
import kotlin.C003303x;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0KD;
import kotlin.C0Mi;
import kotlin.C0Qr;
import kotlin.C1EX;
import kotlin.C1Qn;
import kotlin.C1Uj;
import kotlin.C1at;
import kotlin.C1ax;
import kotlin.C1ay;
import kotlin.C1b4;
import kotlin.C1b5;
import kotlin.InterfaceC04300eV;
import kotlin.InterfaceC08651Ek;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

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
            C0Qr.A0I(TAG, "Failed to initialize query ID provider", e);
        }
        return new OculusSchemaGraphQLQueryExecutor(oculusSchemaGraphQLPersistedQueryIDProvider, iOculusGraphQLOculusSchemaNetworker);
    }

    public final <T> void A01(C1Qn<T> c1Qn, C0Mi<IGraphQLResult<T>> c0Mi) {
        OculusMinimalGraphQLService oculusMinimalGraphQLService = this.mMinimalGraphQLService;
        C0KD c0kd = C0KD.INSTANCE;
        C1b5 c1b5 = oculusMinimalGraphQLService.mPersistedQueryProvider;
        C1at c1at = (C1at) c1Qn;
        String str = c1at.A03;
        String strA1j = c1b5.A1j(str);
        if (strA1j == null) {
            final String strA02 = C003303x.A02("No Persist ID found for operation ", str);
            c0Mi.A5R(new RuntimeException(strA02) { // from class: X.0rK
                public static final long serialVersionUID = 1;
            });
            return;
        }
        InterfaceC08651Ek interfaceC08651Ek = oculusMinimalGraphQLService.mHttpClient;
        Object[] objArr = new Object[8];
        C04550ex.A01(C1ay.K_CLIENT_DOC_ID, strA1j);
        boolean zA1X = C08540qd.A1X(C1ay.K_CLIENT_DOC_ID, strA1j, objArr);
        C1Uj c1Uj = c1at.A01.A00;
        TreeMap treeMap = new TreeMap();
        GraphQlCallInput.A03(c1Uj.mPoolableParams, c1Uj, treeMap);
        C08520qb.A1X(objArr, "variables", new JSONObject(treeMap).toString());
        RegularImmutableMap regularImmutableMapA00 = RegularImmutableMap.A00(objArr, 2);
        Object[] objArr2 = new Object[8];
        C08530qc.A1H("x-graphql-client-library", "minimal", objArr2, 0, zA1X ? 1 : 0);
        C1b4 c1b4A4w = interfaceC08651Ek.A4w(regularImmutableMapA00, RegularImmutableMap.A00(objArr2, zA1X ? 1 : 0));
        final C1ax c1ax = new C1ax(oculusMinimalGraphQLService, c1Qn, c0Mi, c0kd);
        final C1EX c1ex = (C1EX) c1b4A4w;
        c1ex.A00.A04(new InterfaceC04300eV() { // from class: X.1ar
            @Override // kotlin.InterfaceC04300eV
            public final void onFailure(C0BV c0bv, IOException iOException) {
                C1ax c1ax2 = c1ax;
                c1ax2.A03.execute(new C1av(c1ax2.A00, c1ax2.A02, AnonymousClass004.A08, null, iOException));
            }

            @Override // kotlin.InterfaceC04300eV
            public final void onResponse(C0BV c0bv, C04660fM c04660fM) throws Exception {
                String string;
                C1ax c1ax2 = c1ax;
                try {
                    String strA01 = c04660fM.A0B.A01();
                    C1at c1at2 = (C1at) c1ax2.A01;
                    boolean z = c1at2.A00;
                    Class<T> cls = c1at2.A02;
                    JSONObject jSONObjectA12 = C08540qd.A12(strA01);
                    JSONObject jSONObjectOptJSONObject = jSONObjectA12.optJSONObject("error");
                    final boolean z2 = true;
                    if (jSONObjectOptJSONObject != null) {
                        final String strA0D = C003303x.A0D(c1at2.A03, " Response Error: ", jSONObjectOptJSONObject.toString(), " in response: ", jSONObjectA12.toString());
                        final ImmutableList immutableListA05 = ImmutableList.A05(new C1b2(jSONObjectOptJSONObject));
                        throw new Exception(strA0D, immutableListA05, z2) { // from class: X.1au
                            public static final long serialVersionUID = 1;
                            public final ImmutableList<? extends IGraphQLError> mErrors;
                            public final boolean mIsCriticalError;

                            {
                                this.mErrors = ImmutableList.A0A(immutableListA05);
                                this.mIsCriticalError = z2;
                            }
                        };
                    }
                    JSONArray jSONArrayOptJSONArray = jSONObjectA12.optJSONArray(ApiResponseConverter.KEY_ERRORS);
                    if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() > 0) {
                        final ArrayList arrayListA0j = AnonymousClass000.A0j();
                        for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                            arrayListA0j.add(new C1b2(jSONArrayOptJSONArray.getJSONObject(i)));
                        }
                        final boolean z3 = false;
                        Iterator it = arrayListA0j.iterator();
                        while (true) {
                            if (!it.hasNext()) {
                                break;
                            }
                            try {
                                string = ((C1b2) it.next()).A00.getString("severity");
                            } catch (JSONException unused) {
                                string = null;
                            }
                            if ("CRITICAL".equals(string)) {
                                z3 = true;
                                break;
                            }
                        }
                        if (!z || z3) {
                            final String strA09 = C003303x.A09(c1at2.A03, " Response Errors: ", jSONArrayOptJSONArray.toString());
                            throw new Exception(strA09, arrayListA0j, z3) { // from class: X.1au
                                public static final long serialVersionUID = 1;
                                public final ImmutableList<? extends IGraphQLError> mErrors;
                                public final boolean mIsCriticalError;

                                {
                                    this.mErrors = ImmutableList.A0A(arrayListA0j);
                                    this.mIsCriticalError = z3;
                                }
                            };
                        }
                    }
                    JSONObject jSONObjectOptJSONObject2 = jSONObjectA12.optJSONObject("data");
                    if (jSONObjectOptJSONObject2 != null) {
                        c1ax2.A03.execute(new C1av(c1ax2.A00, c1ax2.A02, AnonymousClass004.A00, cls.getConstructor(JSONObject.class).newInstance(jSONObjectOptJSONObject2), null));
                    } else {
                        final String strA092 = C003303x.A09(c1at2.A03, " Response Error: missing or invalid 'data' in response: ", jSONObjectA12.toString());
                        final ImmutableList immutableListOf = ImmutableList.of();
                    }
                } catch (C1au | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                    c1ax2.A03.execute(new C1av(c1ax2.A00, c1ax2.A02, AnonymousClass004.A08, null, e));
                }
            }
        });
    }

    public OculusSchemaGraphQLQueryExecutor(C1b5 c1b5, @Nullable IOculusGraphQLOculusSchemaNetworker iOculusGraphQLOculusSchemaNetworker) {
        this.mMinimalGraphQLService = new OculusMinimalGraphQLService(iOculusGraphQLOculusSchemaNetworker, c1b5 == null ? new C1b5() { // from class: X.1b1
            @Override // kotlin.C1b5
            @Nullable
            public final String A1j(String str) {
                return null;
            }
        } : c1b5);
    }
}
