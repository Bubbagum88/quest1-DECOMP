package com.google.android.exoplayer2.drm;

import android.util.LruCache;
import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.C;
import com.google.android.exoplayer2.drm.DrmInitData;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DrmSessionStore {
    private static final DrmSessionStore sDrmSessionStore = new DrmSessionStore();
    private LruCache<DrmInitData.SchemeData, DrmSession<? extends ExoMediaCrypto>> mDrmSessionPool;

    private DrmSessionStore() {
    }

    public final synchronized void initialize(int i) {
        this.mDrmSessionPool = new LruCache<>(i);
    }

    public static synchronized DrmSessionStore getInstance() {
        return sDrmSessionStore;
    }

    public final synchronized DrmSession<? extends ExoMediaCrypto> getDrmSession(DrmInitData drmInitData) {
        if (this.mDrmSessionPool == null) {
            return null;
        }
        DrmInitData.SchemeData schemeData = DefaultDrmSessionManager.getSchemeData(drmInitData, C.WIDEVINE_UUID, false);
        if (schemeData == null) {
            return null;
        }
        return this.mDrmSessionPool.get(schemeData);
    }

    public final synchronized void deleteReleasedDrmSession(DrmSession<? extends ExoMediaCrypto> drmSession) {
        if (this.mDrmSessionPool == null) {
            return;
        }
        DrmInitData.SchemeData schemeData = null;
        Iterator<DrmInitData.SchemeData> it = this.mDrmSessionPool.snapshot().keySet().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            DrmInitData.SchemeData next = it.next();
            if (this.mDrmSessionPool.get(next) == drmSession) {
                schemeData = next;
                break;
            }
        }
        if (schemeData != null) {
            this.mDrmSessionPool.remove(schemeData);
        }
    }
}
