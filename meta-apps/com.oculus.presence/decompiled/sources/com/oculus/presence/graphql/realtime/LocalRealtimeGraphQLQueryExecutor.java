package com.oculus.presence.graphql.realtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C0JA;
import X.C0Pu;
import X.C1Ld;
import X.C1Lf;
import X.C1MK;
import X.C1MX;
import X.C1Mc;
import X.C1Mt;
import X.InterfaceC001200u;
import android.os.RemoteException;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStream;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class LocalRealtimeGraphQLQueryExecutor extends RealtimeGraphQLQueryExecutor {
    public static final String LOCAL_UUID = "LOCAL_UUID";
    public final Object mLock;
    public final Set mTokens;

    public class LocalToken implements C1Ld {
        public final IStream mStream;

        public final boolean equals(Object obj) {
            if (obj == null || obj.getClass() != LocalToken.class) {
                return false;
            }
            return this.mStream.equals(((LocalToken) obj).mStream);
        }

        public LocalToken(IStream iStream) {
            this.mStream = iStream;
        }

        public final void A00() {
            try {
                this.mStream.cancel();
                new Object[1][0] = C02010zW.A07(this.mStream);
            } catch (RemoteException e) {
                throw e.rethrowAsRuntimeException();
            }
        }

        public final int hashCode() {
            return this.mStream.hashCode();
        }

        @Override // X.C1Ld
        public final void cancel() {
            A00();
            synchronized (LocalRealtimeGraphQLQueryExecutor.this.mLock) {
                LocalRealtimeGraphQLQueryExecutor.this.mTokens.remove(this);
            }
        }
    }

    @Override // X.C1Lp
    public final C1Ld A1b(C1Lf c1Lf, InterfaceC001200u interfaceC001200u) {
        Objects.requireNonNull(this.mRequestStreamService, "RequestStreamService cannot be null for local use case!");
        RealtimeGraphQLQueryExecutor.AnonymousClass1 anonymousClass1 = new RealtimeGraphQLQueryExecutor.AnonymousClass1(c1Lf, interfaceC001200u, this);
        new Object[1][0] = C02010zW.A07(anonymousClass1);
        try {
            IRequestStreamService iRequestStreamService = this.mRequestStreamService;
            C1Mc A00 = C1Mc.A00(c1Lf, this.mPersistedQueryProvider, interfaceC001200u);
            if (A00 == null) {
                throw new C1MK("Missing Persisted ID from query!");
            }
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("client_doc_id", A00.A00);
            C1MX c1mx = (C1MX) c1Lf;
            String str = c1mx.A02;
            jSONObject.put(RealtimeGraphQLQueryExecutor.K_CLIENT_METHOD, C00170Hu.A08(RealtimeGraphQLQueryExecutor.GQLLQ_PREFIX, str));
            String obj = jSONObject.toString();
            new Object[1][0] = obj;
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("variables", new JSONObject(c1mx.A00.A00.getValuesCopy()));
            IStream A1d = iRequestStreamService.A1d("LOCAL_UUID", obj, C02000zV.A1Z(jSONObject2), anonymousClass1);
            Object[] objArr = {C02010zW.A07(A1d), C02010zW.A07(anonymousClass1), str};
            LocalToken localToken = new LocalToken(A1d);
            synchronized (this.mLock) {
                try {
                    this.mTokens.add(localToken);
                } catch (Throwable th) {
                    throw th;
                }
            }
            return localToken;
        } catch (RemoteException e) {
            throw e.rethrowAsRuntimeException();
        }
    }

    @Override // X.C1Lp
    public final C1Ld A1f(C1Lf c1Lf, InterfaceC001200u interfaceC001200u) {
        Objects.requireNonNull(this.mRequestStreamService, "RequestStreamService cannot be null for local use case!");
        C1MX c1mx = (C1MX) c1Lf;
        Map valuesCopy = c1mx.A00.A00.getValuesCopy();
        Map map = (Map) valuesCopy.get(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT);
        if (map == null) {
            throw AnonymousClass000.A0X("Missing input parameter from query!");
        }
        if (!map.containsKey(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID)) {
            map.put(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID, C0JA.A00().toString());
        }
        Object obj = map.get(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID);
        RealtimeGraphQLQueryExecutor.AnonymousClass1 anonymousClass1 = new RealtimeGraphQLQueryExecutor.AnonymousClass1(c1Lf, interfaceC001200u, this);
        new Object[1][0] = C02010zW.A07(anonymousClass1);
        try {
            IRequestStreamService iRequestStreamService = this.mRequestStreamService;
            C1Mc A00 = C1Mc.A00(c1Lf, this.mPersistedQueryProvider, interfaceC001200u);
            if (A00 == null) {
                throw new C1MK("Missing Persisted ID from query!");
            }
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("client_doc_id", A00.A00);
            jSONObject.put(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID, obj);
            String str = c1mx.A02;
            jSONObject.put(RealtimeGraphQLQueryExecutor.K_CLIENT_METHOD, C00170Hu.A08(RealtimeGraphQLQueryExecutor.GQLS_PREFIX, str));
            String obj2 = jSONObject.toString();
            new Object[1][0] = obj2;
            IStream A1d = iRequestStreamService.A1d("LOCAL_UUID", obj2, C02000zV.A1Z(new JSONObject(valuesCopy)), anonymousClass1);
            Object[] objArr = {C02010zW.A07(A1d), C02010zW.A07(anonymousClass1), str};
            LocalToken localToken = new LocalToken(A1d);
            synchronized (this.mLock) {
                try {
                    this.mTokens.add(localToken);
                } catch (Throwable th) {
                    throw th;
                }
            }
            return localToken;
        } catch (RemoteException e) {
            throw e.rethrowAsRuntimeException();
        }
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
        synchronized (this.mLock) {
            Iterator it = this.mTokens.iterator();
            while (it.hasNext()) {
                ((LocalToken) it.next()).A00();
            }
            this.mTokens.clear();
        }
    }

    public LocalRealtimeGraphQLQueryExecutor(C1Mt c1Mt, C0Pu c0Pu, IRequestStreamService iRequestStreamService) {
        super(c1Mt, c0Pu);
        this.mTokens = AnonymousClass002.A0w();
        this.mLock = AnonymousClass002.A0j();
        this.mRequestStreamService = iRequestStreamService;
    }
}
