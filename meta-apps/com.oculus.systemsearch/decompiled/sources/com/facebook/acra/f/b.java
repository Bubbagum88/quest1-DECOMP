package com.facebook.acra.f;

import com.facebook.acra.util.m;
import java.io.OutputStream;
import java.util.zip.GZIPOutputStream;

/* loaded from: classes.dex */
final class b implements m {
    final /* synthetic */ a a;

    b(a aVar) {
        this.a = aVar;
    }

    @Override // com.facebook.acra.util.m
    public final OutputStream a(OutputStream outputStream) {
        return new GZIPOutputStream(outputStream);
    }

    @Override // com.facebook.acra.util.m
    public final void b(OutputStream outputStream) {
        ((GZIPOutputStream) outputStream).finish();
    }
}
