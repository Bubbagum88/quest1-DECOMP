package com.oculus.presence.graphql.realtime;

import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C1Gd;
import kotlin.C28d;
import kotlin.C2CT;
import kotlin.C2F0;
import kotlin.C2F2;
import kotlin.C2IN;
import kotlin.C2Io;
import kotlin.C2JC;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocalRealtimeGraphQLQueryExecutor extends RealtimeGraphQLQueryExecutor {
    public static final String LOCAL_UUID = "LOCAL_UUID";
    public final Object mLock;
    public final Set<LocalToken> mTokens;

    public class LocalToken implements C2Io {
        public final IStream mStream;

        public boolean equals(@Nullable Object obj) {
            if (obj == null || obj.getClass() != LocalToken.class) {
                return false;
            }
            return this.mStream.equals(((LocalToken) obj).mStream);
        }

        public LocalToken(IStream iStream) {
            this.mStream = iStream;
        }

        public void cancelWithoutRemove() {
            try {
                this.mStream.cancel();
                this.mStream.hashCode();
            } catch (RemoteException e) {
                throw e.rethrowAsRuntimeException();
            }
        }

        public int hashCode() {
            return this.mStream.hashCode();
        }

        @Override // kotlin.C2Io
        public void cancel() {
            cancelWithoutRemove();
            synchronized (LocalRealtimeGraphQLQueryExecutor.this.mLock) {
                LocalRealtimeGraphQLQueryExecutor.this.mTokens.remove(this);
            }
        }
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mLock) {
            Iterator<LocalToken> it = this.mTokens.iterator();
            while (it.hasNext()) {
                it.next().cancelWithoutRemove();
            }
            this.mTokens.clear();
        }
    }

    @Override // kotlin.C2IL
    public <T> C2Io createLiveQuery(C2CT<T> c2ct, C05Q<C28d<T>> c05q) throws JSONException, C2F0 {
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(this.mRequestStreamService, "RequestStreamService cannot be null for local use case!");
        IStreamEventHandler createStreamEventHandler = createStreamEventHandler(c2ct, c05q);
        try {
            IStream createStream = this.mRequestStreamService.createStream(LOCAL_UUID, buildLiveQueryHeaderJsonStr(c2ct, c05q), buildLiveQueryBodyJsonBytes(c2ct), createStreamEventHandler);
            createStream.hashCode();
            createStreamEventHandler.hashCode();
            LocalToken localToken = new LocalToken(createStream);
            synchronized (this.mLock) {
                this.mTokens.add(localToken);
            }
            return localToken;
        } catch (RemoteException e) {
            throw e.rethrowAsRuntimeException();
        }
    }

    public <T> C2Io createSubscription(C2CT<T> c2ct, C05Q<C28d<T>> c05q) throws JSONException, C2F0 {
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(this.mRequestStreamService, "RequestStreamService cannot be null for local use case!");
        Map<String, Object> valuesCopy = ((C2IN) c2ct).A00.A00.getValuesCopy();
        String prepareSubscriptionId = RealtimeGraphQLQueryExecutor.prepareSubscriptionId(valuesCopy);
        IStreamEventHandler createStreamEventHandler = createStreamEventHandler(c2ct, c05q);
        try {
            IStream createStream = this.mRequestStreamService.createStream(LOCAL_UUID, buildSubscriptionHeaderJsonStr(c2ct, c05q, prepareSubscriptionId), buildSubscriptionBodyJsonBytes(valuesCopy), createStreamEventHandler);
            createStream.hashCode();
            createStreamEventHandler.hashCode();
            LocalToken localToken = new LocalToken(createStream);
            synchronized (this.mLock) {
                this.mTokens.add(localToken);
            }
            return localToken;
        } catch (RemoteException e) {
            throw e.rethrowAsRuntimeException();
        }
    }

    @Override // com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor
    public void onServiceDown() {
        throw C1Gd.A0t("Local executor does not need a service and therefore can never have service down");
    }

    @Override // com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor
    public void onServiceUp(IRequestStreamService iRequestStreamService) {
        this.mRequestStreamService = iRequestStreamService;
    }

    public LocalRealtimeGraphQLQueryExecutor(C2JC c2jc, IRequestStreamService iRequestStreamService, C2F2 c2f2) {
        super(c2jc, c2f2);
        this.mTokens = AnonymousClass001.A0q();
        this.mLock = C1Gd.A0e();
        this.mRequestStreamService = iRequestStreamService;
    }
}
