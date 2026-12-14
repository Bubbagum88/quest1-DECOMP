package com.facebook.stetho.common;

import com.facebook.acra.LogCatCollector;
import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;

/* loaded from: classes.dex */
public class Utf8Charset {
    public static final Charset INSTANCE = Charset.forName(LogCatCollector.UTF_8_ENCODING);

    public static byte[] encodeUTF8(String str) {
        try {
            return str.getBytes(LogCatCollector.UTF_8_ENCODING);
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException(e);
        }
    }
}
