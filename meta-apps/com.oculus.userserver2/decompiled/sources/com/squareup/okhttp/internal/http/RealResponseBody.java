package com.squareup.okhttp.internal.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.MediaType;
import com.squareup.okhttp.ResponseBody;
import kotlin.ab;

/* loaded from: classes2.dex */
public final class RealResponseBody extends ResponseBody {
    public final Headers headers;
    public final ab source;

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

    public RealResponseBody(Headers headers, ab abVar) {
        this.headers = headers;
        this.source = abVar;
    }

    @Override // com.squareup.okhttp.ResponseBody
    public ab source() {
        return this.source;
    }
}
