package com.squareup.okhttp;

import com.oculus.appmanager.info.ApkUpdateStorage;
import java.io.UnsupportedEncodingException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C0YJ;

/* loaded from: classes.dex */
public final class Credentials {
    public static String basic(String str, String str2) {
        try {
            return AnonymousClass000.A0Q(C0YJ.A05(AnonymousClass008.A0C(str, ApkUpdateStorage.LIST_DELIMITER, str2).getBytes("ISO-8859-1")).A08(), AnonymousClass000.A0X("Basic "));
        } catch (UnsupportedEncodingException unused) {
            throw AnonymousClass000.A0E();
        }
    }
}
