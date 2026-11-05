package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequest;
import com.squareup.okhttp.RequestBody;
import kotlin.C06P;

/* loaded from: classes2.dex */
public final class FormEncodingBuilder {
    public static final MediaType CONTENT_TYPE = MediaType.parse(HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
    public final C06P content = new C06P();

    public FormEncodingBuilder add(String str, String str2) {
        C06P c06p = this.content;
        if (c06p.A00 > 0) {
            c06p.A0C(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), HttpUrl.FORM_ENCODE_SET, false, true, true);
        this.content.A0C(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), HttpUrl.FORM_ENCODE_SET, false, true, true);
        return this;
    }

    public FormEncodingBuilder addEncoded(String str, String str2) {
        C06P c06p = this.content;
        if (c06p.A00 > 0) {
            c06p.A0C(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), HttpUrl.FORM_ENCODE_SET, true, true, true);
        this.content.A0C(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), HttpUrl.FORM_ENCODE_SET, true, true, true);
        return this;
    }

    public RequestBody build() {
        return new RequestBody.AnonymousClass1(CONTENT_TYPE, this.content.A09());
    }
}
