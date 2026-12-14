package com.facebook.stetho.inspector.helper;

import com.facebook.stetho.inspector.jsonrpc.DisconnectReceiver;
import com.facebook.stetho.inspector.jsonrpc.JsonRpcPeer;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;

/* loaded from: classes.dex */
public class ChromePeerManager {

    @GuardedBy("this")
    public PeersRegisteredListener mListener;

    @GuardedBy("this")
    public final Map<JsonRpcPeer, DisconnectReceiver> mReceivingPeers = new HashMap();

    public synchronized void setListener(PeersRegisteredListener peersRegisteredListener) {
        this.mListener = peersRegisteredListener;
    }
}
