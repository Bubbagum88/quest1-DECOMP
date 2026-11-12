package com.squareup.okhttp.internal.http;

import java.io.IOException;
import kotlin.C0YD;

/* loaded from: classes.dex */
public interface CacheRequest {
    void abort();

    C0YD body() throws IOException;
}
