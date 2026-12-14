package com.squareup.okhttp.internal.http;

import java.io.IOException;
import kotlin.YA;

/* loaded from: classes2.dex */
public interface CacheRequest {
    void abort();

    YA body() throws IOException;
}
