package com.squareup.okhttp;

import java.io.UnsupportedEncodingException;
import kotlin.C03K;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class Credentials {
    public static String basic(String str, String str2) {
        try {
            return C03K.A05("Basic ", ByteString.of(C03K.A0C(str, ":", str2).getBytes("ISO-8859-1")).base64());
        } catch (UnsupportedEncodingException unused) {
            throw new AssertionError();
        }
    }
}
