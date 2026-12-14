package com.oculus.presence.graphql.realtime;

import X.C02000zV;
import X.C02010zW;
import X.C0Pu;
import X.C1Ld;
import X.C1Lf;
import X.C1Lp;
import X.C1MN;
import X.C1MX;
import X.C1Mt;
import X.InterfaceC001200u;
import com.oculus.presence.modules.homeprovider.datasync.AppDataParser;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class RealtimeGraphQLQueryExecutor implements C1Lp, AutoCloseable {
    public static final String GQLLQ_PREFIX = "FBLQ:";
    public static final String GQLS_PREFIX = "FBGQLS:";
    public static final String K_CLIENT_DOC_ID = "client_doc_id";
    public static final String K_CLIENT_INPUT = "input";
    public static final String K_CLIENT_METHOD = "method";
    public static final String K_CLIENT_OPTIONS = "%options";
    public static final String K_CLIENT_SUB_ID = "client_subscription_id";
    public static final String K_USE_OSS_RESPONSE_FORMAT = "useOSSResponseFormat";
    public static final String K_VARIABLES = "variables";
    public final C0Pu mLogcatProvider;
    public final C1Mt mPersistedQueryProvider;
    public IRequestStreamService mRequestStreamService;

    /* renamed from: com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor$1, reason: invalid class name */
    public class AnonymousClass1 extends IStreamEventHandler.Stub {
        public final /* synthetic */ RealtimeGraphQLQueryExecutor this$0;
        public final /* synthetic */ InterfaceC001200u val$callback;
        public final /* synthetic */ C1Lf val$request;

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void A4h(String str, boolean z) {
            Object[] objArr = {C02010zW.A07(this), str, Boolean.valueOf(z)};
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void onFlowStatus(int i) {
            new Object[1][0] = Integer.valueOf(i);
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void onLog(String str) {
            Object[] objArr = {C02010zW.A07(this), str};
        }

        public AnonymousClass1(C1Lf c1Lf, InterfaceC001200u interfaceC001200u, RealtimeGraphQLQueryExecutor realtimeGraphQLQueryExecutor) {
            this.this$0 = realtimeGraphQLQueryExecutor;
            this.val$request = c1Lf;
            this.val$callback = interfaceC001200u;
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void onData(byte[] bArr) {
            String str = new String(bArr);
            Object[] objArr = {C02010zW.A07(this), str};
            try {
                Object A0l = C02000zV.A0l(((C1MX) this.val$request).A01, new JSONObject(str).getJSONObject(AppDataParser.DATA));
                new Object[1][0] = A0l;
                this.val$callback.A4g(new C1MN(A0l));
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                throw new RuntimeException(e);
            } catch (JSONException e2) {
                this.this$0.mLogcatProvider.A1n(RealtimeGraphQLQueryExecutor.class, "Failed to parse incoming data.", e2, new Object[0]);
                this.val$callback.A46(e2);
            }
        }
    }

    /* renamed from: com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor$2, reason: invalid class name */
    public class AnonymousClass2 implements C1Ld {
        @Override // X.C1Ld
        public final void cancel() {
        }
    }

    public RealtimeGraphQLQueryExecutor(C1Mt c1Mt, C0Pu c0Pu) {
        this.mLogcatProvider = c0Pu;
        this.mPersistedQueryProvider = c1Mt;
    }
}
