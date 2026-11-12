package com.squareup.okhttp.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.MediaType;
import com.squareup.okhttp.ResponseBody;
import kotlin.C0Gn;

/* loaded from: classes.dex */
public final class RealResponseBody extends ResponseBody {
    public final Headers headers;
    public final C0Gn source;

    @Override // com.squareup.okhttp.ResponseBody
    public long contentLength() {
        return OkHeaders.contentLength(this.headers);
    }

    @Override // com.squareup.okhttp.ResponseBody
    public MediaType contentType() {
        String str = Headers.get(this.headers.namesAndValues, HttpRequestMultipart.CONTENT_TYPE);
        if (str != null) {
            return MediaType.parse(str);
        }
        return null;
    }

    public RealResponseBody(Headers headers, C0Gn c0Gn) {
        this.headers = headers;
        this.source = c0Gn;
    }

    @Override // com.squareup.okhttp.ResponseBody
    public C0Gn source() {
        return this.source;
    }
}
