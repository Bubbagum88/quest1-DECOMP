package com.squareup.okhttp.internal.http;

import com.squareup.okhttp.Headers;
import com.squareup.okhttp.MediaType;
import com.squareup.okhttp.ResponseBody;
import kotlin.C0AW;

/* loaded from: classes2.dex */
public final class RealResponseBody extends ResponseBody {
    public final Headers headers;
    public final C0AW source;

    @Override // com.squareup.okhttp.ResponseBody
    public long contentLength() {
        return OkHeaders.contentLength(this.headers);
    }

    @Override // com.squareup.okhttp.ResponseBody
    public MediaType contentType() {
        String str = Headers.get(this.headers.namesAndValues, "Content-Type");
        if (str != null) {
            return MediaType.parse(str);
        }
        return null;
    }

    public RealResponseBody(Headers headers, C0AW c0aw) {
        this.headers = headers;
        this.source = c0aw;
    }

    @Override // com.squareup.okhttp.ResponseBody
    public C0AW source() {
        return this.source;
    }
}
