package X;

import com.facebook.graphql.calls.GQLCallInputCInputShape0S0000000;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.TreeMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0nj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08870nj {
    public final InterfaceC08940nu A00;
    public final C0oS A01;

    public final void A00(C08860ni c08860ni, InterfaceC000600i interfaceC000600i) {
        C01S c01s = C01S.INSTANCE;
        C0oS c0oS = this.A01;
        String str = c08860ni.A02;
        String A1X = c0oS.A1X(str);
        if (A1X == null) {
            final String A02 = AnonymousClass002.A02("No Persist ID found for operation ", str);
            interfaceC000600i.A4T(new RuntimeException(A02) { // from class: X.0nt
                public static final long serialVersionUID = 1;
            });
            return;
        }
        InterfaceC08940nu interfaceC08940nu = this.A00;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("client_doc_id", A1X);
        GQLCallInputCInputShape0S0000000 gQLCallInputCInputShape0S0000000 = c08860ni.A00.A00;
        TreeMap treeMap = new TreeMap();
        GraphQlCallInput.A01(gQLCallInputCInputShape0S0000000.A00, gQLCallInputCInputShape0S0000000, treeMap);
        builder.put("variables", new JSONObject(treeMap).toString());
        ImmutableMap build = builder.build();
        ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
        builder2.put("x-graphql-client-library", "minimal");
        final C0np A40 = interfaceC08940nu.A40(build, builder2.build());
        final C0nm c0nm = new C0nm(c08860ni, interfaceC000600i, this, c01s);
        A40.A00.A02(new C11I() { // from class: X.0nk
            @Override // X.C11I
            public final void onFailure(C14N c14n, IOException iOException) {
                C0nm c0nm2 = c0nm;
                C08870nj c08870nj = c0nm2.A02;
                c0nm2.A03.execute(new RunnableC08900nn(C0nq.NO_DATA, c0nm2.A01, c08870nj, null, iOException));
            }

            @Override // X.C11I
            public final void onResponse(C14N c14n, C14Y c14y) {
                String str2;
                C0nm c0nm2 = c0nm;
                try {
                    String A01 = c14y.A0B.A01();
                    C08860ni c08860ni2 = c0nm2.A00;
                    Class cls = c08860ni2.A01;
                    JSONObject jSONObject = new JSONObject(A01);
                    JSONObject optJSONObject = jSONObject.optJSONObject("error");
                    boolean z = true;
                    if (optJSONObject != null) {
                        throw new Exception(AnonymousClass002.A09(c08860ni2.A02, " Response Error: ", optJSONObject.toString(), " in response: ", jSONObject.toString()), ImmutableList.of((Object) new C08960nw(optJSONObject)), z) { // from class: X.0jY
                            public static final long serialVersionUID = 1;
                            public final ImmutableList mErrors;
                            public final boolean mIsCriticalError;

                            {
                                this.mErrors = ImmutableList.copyOf((Collection) r3);
                                this.mIsCriticalError = z;
                            }
                        };
                    }
                    JSONArray optJSONArray = jSONObject.optJSONArray("errors");
                    if (optJSONArray == null || optJSONArray.length() <= 0) {
                        JSONObject optJSONObject2 = jSONObject.optJSONObject("data");
                        if (optJSONObject2 == null) {
                            throw new Exception(AnonymousClass002.A07(c08860ni2.A02, " Response Error: missing or invalid 'data' in response: ", jSONObject.toString()), ImmutableList.of(), z) { // from class: X.0jY
                                public static final long serialVersionUID = 1;
                                public final ImmutableList mErrors;
                                public final boolean mIsCriticalError;

                                {
                                    this.mErrors = ImmutableList.copyOf((Collection) r3);
                                    this.mIsCriticalError = z;
                                }
                            };
                        }
                        Object newInstance = cls.getConstructor(JSONObject.class).newInstance(optJSONObject2);
                        C08870nj c08870nj = c0nm2.A02;
                        c0nm2.A03.execute(new RunnableC08900nn(C0nq.FROM_SERVER, c0nm2.A01, c08870nj, newInstance, null));
                        return;
                    }
                    ArrayList A0R = AnonymousClass000.A0R();
                    for (int i = 0; i < optJSONArray.length(); i++) {
                        A0R.add(new C08960nw(optJSONArray.getJSONObject(i)));
                    }
                    boolean z2 = false;
                    Iterator it = A0R.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        try {
                            str2 = ((C08960nw) it.next()).A00.getString("severity");
                        } catch (JSONException unused) {
                            str2 = null;
                        }
                        if ("CRITICAL".equals(str2)) {
                            z2 = true;
                            break;
                        }
                    }
                    throw new Exception(AnonymousClass002.A07(c08860ni2.A02, " Response Errors: ", optJSONArray.toString()), A0R, z2) { // from class: X.0jY
                        public static final long serialVersionUID = 1;
                        public final ImmutableList mErrors;
                        public final boolean mIsCriticalError;

                        {
                            this.mErrors = ImmutableList.copyOf((Collection) A0R);
                            this.mIsCriticalError = z2;
                        }
                    };
                } catch (C0jY | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                    C08870nj c08870nj2 = c0nm2.A02;
                    c0nm2.A03.execute(new RunnableC08900nn(C0nq.NO_DATA, c0nm2.A01, c08870nj2, null, e));
                }
            }
        });
    }

    public C08870nj(InterfaceC08940nu interfaceC08940nu, C0oS c0oS) {
        this.A01 = c0oS;
        this.A00 = interfaceC08940nu;
    }
}
