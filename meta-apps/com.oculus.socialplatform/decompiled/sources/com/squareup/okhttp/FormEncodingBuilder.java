package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequest;
import com.squareup.okhttp.RequestBody;
import kotlin.AnonymousClass001;
import okio.Buffer;

/* loaded from: classes2.dex */
public final class FormEncodingBuilder {
    public static final MediaType CONTENT_TYPE = MediaType.parse(HttpRequest.POST_CONTENT_TYPE_FORM_URLENCODED);
    public final Buffer content = AnonymousClass001.A12();

    public FormEncodingBuilder add(String str, String str2) {
        Buffer buffer = this.content;
        if (buffer.size > 0) {
            buffer.writeByte(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), " \"':;<=>@[]^`{}|/\\?#&!$(),~", false, true, true);
        this.content.writeByte(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), " \"':;<=>@[]^`{}|/\\?#&!$(),~", false, true, true);
        return this;
    }

    public FormEncodingBuilder addEncoded(String str, String str2) {
        Buffer buffer = this.content;
        if (buffer.size > 0) {
            buffer.writeByte(38);
        }
        HttpUrl.canonicalize(this.content, str, 0, str.length(), " \"':;<=>@[]^`{}|/\\?#&!$(),~", true, true, true);
        this.content.writeByte(61);
        HttpUrl.canonicalize(this.content, str2, 0, str2.length(), " \"':;<=>@[]^`{}|/\\?#&!$(),~", true, true, true);
        return this;
    }

    public RequestBody build() {
        return new RequestBody.AnonymousClass1(CONTENT_TYPE, this.content.snapshot());
    }
}
