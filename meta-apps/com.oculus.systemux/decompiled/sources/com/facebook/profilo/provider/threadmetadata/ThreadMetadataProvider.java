package com.facebook.profilo.provider.threadmetadata;

import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.MetadataTraceProvider;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.mmapbuf.core.Buffer;

/* loaded from: classes.dex */
public final class ThreadMetadataProvider extends MetadataTraceProvider {
    private static native void nativeLogThreadMetadata(Buffer buffer);

    public ThreadMetadataProvider() {
        super("profilo_threadmetadata");
    }

    @Override // com.facebook.profilo.core.MetadataTraceProvider
    protected void logOnTraceEnd(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        nativeLogThreadMetadata(traceContext.mainBuffer);
    }
}
