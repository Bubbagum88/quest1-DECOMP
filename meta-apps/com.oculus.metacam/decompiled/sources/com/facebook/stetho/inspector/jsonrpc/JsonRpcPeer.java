package com.facebook.stetho.inspector.jsonrpc;

import android.database.Observable;
import com.facebook.stetho.common.Util;
import com.facebook.stetho.json.ObjectMapper;
import com.facebook.stetho.websocket.WebSocketSession;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public class JsonRpcPeer {
    public final ObjectMapper mObjectMapper;
    public final WebSocketSession mPeer;

    @GuardedBy("this")
    public final Map<Long, PendingRequest> mPendingRequests = new HashMap();
    public final DisconnectObservable mDisconnectObservable = new DisconnectObservable();

    public static class DisconnectObservable extends Observable<DisconnectReceiver> {
        public void onDisconnect() {
            ArrayList arrayList = this.mObservers;
            if (0 < arrayList.size()) {
                arrayList.get(0);
                throw new NullPointerException("onDisconnect");
            }
        }
    }

    public JsonRpcPeer(ObjectMapper objectMapper, WebSocketSession webSocketSession) {
        this.mObjectMapper = objectMapper;
        Util.throwIfNull(webSocketSession);
        this.mPeer = webSocketSession;
    }

    public synchronized PendingRequest getAndRemovePendingRequest(long j) {
        this.mPendingRequests.remove(Long.valueOf(j));
        return null;
    }
}
