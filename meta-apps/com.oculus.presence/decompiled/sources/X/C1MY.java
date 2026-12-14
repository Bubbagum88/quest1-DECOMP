package X;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.presence.modules.homeprovider.datasync.AppDataParser;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Deque;
import java.util.Iterator;
import java.util.concurrent.Executor;
import okio.BufferedSource;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1MY, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1MY implements C1M6 {
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_VARIABLES = "variables";
    public final InterfaceC03251Mn mHttpClient;
    public final C1Mt mPersistedQueryProvider;

    @Override // X.C1M6
    public final void A1x(C1Lf c1Lf, InterfaceC001200u interfaceC001200u) {
        A1y(c1Lf, interfaceC001200u, EnumC00180Hv.A01);
    }

    @Override // X.C1M6
    public final void A1y(C1Lf c1Lf, InterfaceC001200u interfaceC001200u, Executor executor) {
        C1Mc A00 = C1Mc.A00(c1Lf, this.mPersistedQueryProvider, interfaceC001200u);
        if (A00 != null) {
            InterfaceC03251Mn interfaceC03251Mn = this.mHttpClient;
            ImmutableMap.Builder builder = new ImmutableMap.Builder();
            builder.put("client_doc_id", A00.A00);
            builder.put("variables", new JSONObject(((C1MX) c1Lf).A00.A00.getValuesCopy()).toString());
            ImmutableMap build = builder.build();
            ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
            builder2.put("x-graphql-client-library", "minimal");
            C1Mu A3p = interfaceC03251Mn.A3p(build, builder2.build());
            final C1MP c1mp = new C1MP(this, c1Lf, interfaceC001200u, executor);
            final C1Md c1Md = (C1Md) A3p;
            C0ZN c0zn = c1Md.A00;
            C0q5 c0q5 = new C0q5() { // from class: X.1MO
                @Override // X.C0q5
                public final void A47(IOException iOException, C0ZN c0zn2) {
                    C1MP c1mp2 = c1mp;
                    c1mp2.A03.execute(new C1MM(c1mp2.A00, c1mp2.A02, AnonymousClass006.A05, null, iOException));
                }

                @Override // X.C0q5
                public final void A4V(C0ZN c0zn2, C0pe c0pe) {
                    Charset charset;
                    Charset charset2;
                    String str;
                    C1MP c1mp2 = c1mp;
                    AbstractC00860pd abstractC00860pd = c0pe.A0B;
                    try {
                        BufferedSource A02 = abstractC00860pd.A02();
                        try {
                            C00910pl A01 = abstractC00860pd.A01();
                            if (A01 != null) {
                                charset = C0pY.A04;
                                charset2 = charset;
                                String str2 = A01.A00;
                                if (str2 != null) {
                                    charset = Charset.forName(str2);
                                }
                            } else {
                                charset = C0pY.A04;
                                charset2 = charset;
                            }
                            if (A02.rangeEquals(0L, C0pY.A0D)) {
                                A02.skip(r1.size());
                                charset = charset2;
                            } else {
                                if (A02.rangeEquals(0L, C0pY.A09)) {
                                    A02.skip(r1.size());
                                    charset = C0pY.A00;
                                } else {
                                    if (A02.rangeEquals(0L, C0pY.A0A)) {
                                        A02.skip(r1.size());
                                        charset = C0pY.A01;
                                    } else {
                                        if (A02.rangeEquals(0L, C0pY.A0B)) {
                                            A02.skip(r1.size());
                                            charset = C0pY.A02;
                                        } else {
                                            if (A02.rangeEquals(0L, C0pY.A0C)) {
                                                A02.skip(r1.size());
                                                charset = C0pY.A03;
                                            }
                                        }
                                    }
                                }
                            }
                            String readString = A02.readString(charset);
                            C0pY.A05(A02);
                            C1MX c1mx = (C1MX) c1mp2.A01;
                            Class cls = c1mx.A01;
                            JSONObject jSONObject = new JSONObject(readString);
                            JSONObject optJSONObject = jSONObject.optJSONObject("error");
                            final boolean z = true;
                            if (optJSONObject != null) {
                                final String A0E = C00170Hu.A0E(c1mx.A02, " Response Error: ", optJSONObject.toString(), " in response: ", jSONObject.toString());
                                final ImmutableList A08 = ImmutableList.A08(new C1MS(optJSONObject));
                                throw new Exception(A0E, A08, z) { // from class: X.1MQ
                                    public static final long serialVersionUID = 1;
                                    public final ImmutableList mErrors;
                                    public final boolean mIsCriticalError;

                                    {
                                        this.mErrors = ImmutableList.A09(A08);
                                        this.mIsCriticalError = z;
                                    }
                                };
                            }
                            JSONArray optJSONArray = jSONObject.optJSONArray("errors");
                            if (optJSONArray == null || optJSONArray.length() <= 0) {
                                JSONObject optJSONObject2 = jSONObject.optJSONObject(AppDataParser.DATA);
                                if (optJSONObject2 == null) {
                                    final String A0B = C00170Hu.A0B(c1mx.A02, " Response Error: missing or invalid 'data' in response: ", jSONObject.toString());
                                    final ImmutableList of = ImmutableList.of();
                                    throw new Exception(A0B, of, z) { // from class: X.1MQ
                                        public static final long serialVersionUID = 1;
                                        public final ImmutableList mErrors;
                                        public final boolean mIsCriticalError;

                                        {
                                            this.mErrors = ImmutableList.A09(of);
                                            this.mIsCriticalError = z;
                                        }
                                    };
                                }
                                c1mp2.A03.execute(new C1MM(c1mp2.A00, c1mp2.A02, AnonymousClass006.A00, C02000zV.A0l(cls, optJSONObject2), null));
                                return;
                            }
                            final ArrayList A0v = AnonymousClass000.A0v();
                            for (int i = 0; i < optJSONArray.length(); i++) {
                                A0v.add(new C1MS(optJSONArray.getJSONObject(i)));
                            }
                            final boolean z2 = false;
                            Iterator it = A0v.iterator();
                            while (true) {
                                if (!it.hasNext()) {
                                    break;
                                }
                                try {
                                    str = ((C1MS) it.next()).A00.getString("severity");
                                } catch (JSONException unused) {
                                    str = null;
                                }
                                if ("CRITICAL".equals(str)) {
                                    z2 = true;
                                    break;
                                }
                            }
                            final String A0B2 = C00170Hu.A0B(c1mx.A02, " Response Errors: ", optJSONArray.toString());
                        } catch (Throwable th) {
                            C0pY.A05(A02);
                        }
                    } catch (C1MQ | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                        c1mp2.A03.execute(new C1MM(c1mp2.A00, c1mp2.A02, AnonymousClass006.A05, null, e));
                    }
                }
            };
            synchronized (c0zn) {
                if (c0zn.A00) {
                    throw AnonymousClass000.A0Z("Already Executed");
                }
                c0zn.A00 = true;
            }
            c0zn.A03.A00 = C0oo.A00.A00("response.body().close()");
            C0pv c0pv = c0zn.A01.A0G;
            C0ZO c0zo = new C0ZO(c0q5, c0zn);
            synchronized (c0pv) {
                Deque deque = c0pv.A02;
                if (deque.size() >= 64 || C0pv.A00(c0pv, c0zo) >= 5) {
                    c0pv.A01.add(c0zo);
                } else {
                    deque.add(c0zo);
                    C0pv.A01(c0pv).execute(c0zo);
                }
            }
        }
    }

    public C1MY(InterfaceC03251Mn interfaceC03251Mn, C1Mt c1Mt) {
        this.mPersistedQueryProvider = c1Mt;
        this.mHttpClient = interfaceC03251Mn;
    }
}
