package com.facebook.stetho.inspector.network;

import android.content.Context;
import com.facebook.stetho.inspector.helper.ChromePeerManager;
import com.facebook.stetho.inspector.helper.PeersRegisteredListener;

/* loaded from: classes.dex */
public class NetworkPeerManager extends ChromePeerManager {
    public static NetworkPeerManager sInstance;
    public final ResponseBodyFileManager mResponseBodyFileManager;
    public final PeersRegisteredListener mTempFileCleanup;

    public NetworkPeerManager(ResponseBodyFileManager responseBodyFileManager) {
        PeersRegisteredListener peersRegisteredListener = new PeersRegisteredListener() { // from class: com.facebook.stetho.inspector.network.NetworkPeerManager.1
        };
        this.mTempFileCleanup = peersRegisteredListener;
        this.mResponseBodyFileManager = responseBodyFileManager;
        setListener(peersRegisteredListener);
    }

    public static synchronized NetworkPeerManager getOrCreateInstance(Context context) {
        NetworkPeerManager networkPeerManager;
        synchronized (NetworkPeerManager.class) {
            networkPeerManager = sInstance;
            if (networkPeerManager == null) {
                networkPeerManager = new NetworkPeerManager(new ResponseBodyFileManager(context.getApplicationContext()));
                sInstance = networkPeerManager;
            }
        }
        return networkPeerManager;
    }
}
