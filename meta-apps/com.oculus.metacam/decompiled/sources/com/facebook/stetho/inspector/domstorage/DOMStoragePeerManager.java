package com.facebook.stetho.inspector.domstorage;

import android.content.Context;
import com.facebook.stetho.inspector.helper.ChromePeerManager;
import com.facebook.stetho.inspector.helper.PeersRegisteredListener;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class DOMStoragePeerManager extends ChromePeerManager {
    public final Context mContext;
    public final PeersRegisteredListener mPeerListener;

    public DOMStoragePeerManager(Context context) {
        PeersRegisteredListener peersRegisteredListener = new PeersRegisteredListener() { // from class: com.facebook.stetho.inspector.domstorage.DOMStoragePeerManager.1
            public final List<Object> mPrefsListeners = new ArrayList();
        };
        this.mPeerListener = peersRegisteredListener;
        this.mContext = context;
        setListener(peersRegisteredListener);
    }
}
