package com.facebook.profilo.provider.threadmetadata;

import X.C0RR;
import X.C0RT;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.mmapbuf.core.Buffer;

/* loaded from: classes.dex */
public final class ThreadMetadataProvider extends C0RT {
    public static native void nativeLogThreadMetadata(Buffer buffer);

    public ThreadMetadataProvider() {
        super("profilo_threadmetadata");
    }

    @Override // X.C0RT
    public void logOnTraceEnd(TraceContext traceContext, C0RR c0rr) {
        nativeLogThreadMetadata(traceContext.A09);
    }
}
