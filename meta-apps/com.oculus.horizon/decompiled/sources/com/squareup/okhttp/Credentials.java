package com.squareup.okhttp;

import java.io.UnsupportedEncodingException;
import kotlin.C003303x;
import kotlin.C05060gd;

/* loaded from: classes2.dex */
public final class Credentials {
    public static String basic(String str, String str2) {
        try {
            return C003303x.A02("Basic ", C05060gd.A05(C003303x.A09(str, ":", str2).getBytes("ISO-8859-1")).A08());
        } catch (UnsupportedEncodingException unused) {
            throw new AssertionError();
        }
    }
}
