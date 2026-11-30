package com.google.android.exoplayer2;

import com.google.android.exoplayer2.drm.DrmSession;

/* loaded from: classes.dex */
public final class FormatHolder {
    public DrmSession<?> drmSession;
    public Format format;
    public boolean includesDrmSession;

    public final void clear() {
        this.includesDrmSession = false;
        this.drmSession = null;
        this.format = null;
    }
}
