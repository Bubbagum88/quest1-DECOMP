package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequest;
import com.squareup.okhttp.RequestBody;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01140Gd;
import kotlin.C09n;
import kotlin.C0YJ;

/* loaded from: classes.dex */
public final class FormEncodingBuilder {
    public static final MediaType CONTENT_TYPE = MediaType.parse(HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
    public final C09n content = new C09n();

    public FormEncodingBuilder add(String str, String str2) {
        C09n c09n = this.content;
        if (c09n.A00 > 0) {
            c09n.A0B(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), HttpUrl.FORM_ENCODE_SET, false, true, true);
        this.content.A0B(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), HttpUrl.FORM_ENCODE_SET, false, true, true);
        return this;
    }

    public FormEncodingBuilder addEncoded(String str, String str2) {
        C09n c09n = this.content;
        if (c09n.A00 > 0) {
            c09n.A0B(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), HttpUrl.FORM_ENCODE_SET, true, true, true);
        this.content.A0B(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), HttpUrl.FORM_ENCODE_SET, true, true, true);
        return this;
    }

    public RequestBody build() {
        MediaType mediaType = CONTENT_TYPE;
        C09n c09n = this.content;
        long j = c09n.A00;
        if (j > 2147483647L) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "size > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        return new RequestBody.AnonymousClass1(mediaType, i == 0 ? C0YJ.A03 : new C01140Gd(c09n, i));
    }
}
