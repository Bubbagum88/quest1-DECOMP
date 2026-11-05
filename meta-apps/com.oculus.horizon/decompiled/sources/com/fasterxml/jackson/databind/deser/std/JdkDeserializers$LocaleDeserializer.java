package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.util.Locale;

/* loaded from: classes2.dex */
public class JdkDeserializers$LocaleDeserializer extends FromStringDeserializer<Locale> {
    public static final JdkDeserializers$LocaleDeserializer A00 = new JdkDeserializers$LocaleDeserializer();

    public JdkDeserializers$LocaleDeserializer() {
        super(Locale.class);
    }

    public static final Locale A00(String str) throws IOException {
        int iIndexOf = str.indexOf(95);
        if (iIndexOf < 0) {
            return new Locale(str);
        }
        String strSubstring = str.substring(0, iIndexOf);
        String strSubstring2 = str.substring(iIndexOf + 1);
        int iIndexOf2 = strSubstring2.indexOf(95);
        return iIndexOf2 < 0 ? new Locale(strSubstring, strSubstring2) : new Locale(strSubstring, strSubstring2.substring(0, iIndexOf2), strSubstring2.substring(iIndexOf2 + 1));
    }
}
