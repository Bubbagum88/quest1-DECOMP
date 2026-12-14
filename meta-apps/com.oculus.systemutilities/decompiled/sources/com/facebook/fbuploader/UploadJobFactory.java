package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes.dex */
public final class UploadJobFactory {
    HttpRequestExecutor mRequestExecutor;

    public UploadJobFactory(HttpRequestExecutor httpRequestExecutor) {
        this.mRequestExecutor = httpRequestExecutor;
    }
}
