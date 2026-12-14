package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequest;
import com.squareup.okhttp.RequestBody;
import kotlin.AnonymousClass00;
import kotlin.C0154aU;
import kotlin.C0Z;
import kotlin.aK;
import kotlin.aP;

/* loaded from: classes2.dex */
public final class FormEncodingBuilder {
    public static final MediaType CONTENT_TYPE = MediaType.parse(HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
    public final aP content = aP.A01();

    public FormEncodingBuilder add(String str, String str2) {
        aP aPVar = this.content;
        if (aPVar.A00 > 0) {
            aPVar.A0B(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), HttpUrl.FORM_ENCODE_SET, false, true, true);
        this.content.A0B(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), HttpUrl.FORM_ENCODE_SET, false, true, true);
        return this;
    }

    public FormEncodingBuilder addEncoded(String str, String str2) {
        aP aPVar = this.content;
        if (aPVar.A00 > 0) {
            aPVar.A0B(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), HttpUrl.FORM_ENCODE_SET, true, true, true);
        this.content.A0B(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), HttpUrl.FORM_ENCODE_SET, true, true, true);
        return this;
    }

    public RequestBody build() {
        MediaType mediaType = CONTENT_TYPE;
        aP aPVar = this.content;
        long j = aPVar.A00;
        if (j > 2147483647L) {
            throw AnonymousClass00.A08(C0Z.A00(j, "size > Integer.MAX_VALUE: "));
        }
        int i = (int) j;
        return new RequestBody.AnonymousClass1(mediaType, i == 0 ? aK.A03 : new C0154aU(aPVar, i));
    }
}
