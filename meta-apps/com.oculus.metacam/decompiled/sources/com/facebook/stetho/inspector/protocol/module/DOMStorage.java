package com.facebook.stetho.inspector.protocol.module;

import android.content.Context;
import com.facebook.stetho.inspector.domstorage.DOMStoragePeerManager;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.json.ObjectMapper;

/* loaded from: classes.dex */
public class DOMStorage implements ChromeDevtoolsDomain {
    public final Context mContext;
    public final DOMStoragePeerManager mDOMStoragePeerManager;
    public final ObjectMapper mObjectMapper = new ObjectMapper();

    public DOMStorage(Context context) {
        this.mContext = context;
        this.mDOMStoragePeerManager = new DOMStoragePeerManager(context);
    }
}
