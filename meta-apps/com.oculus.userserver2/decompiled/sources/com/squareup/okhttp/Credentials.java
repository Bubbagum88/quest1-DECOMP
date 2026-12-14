package com.squareup.okhttp;

import java.io.UnsupportedEncodingException;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.aK;

/* loaded from: classes2.dex */
public final class Credentials {
    public static String basic(String str, String str2) {
        try {
            return C0Z.A02("Basic ", aK.A05(C0Z.A04(str, ":", str2).getBytes("ISO-8859-1")).A08());
        } catch (UnsupportedEncodingException unused) {
            throw C0122Wf.A06();
        }
    }
}
