package com.oculus.vrshell.panels;

import android.util.Base64;
import java.net.MalformedURLException;

/* loaded from: classes.dex */
public class DataUri {
    private static final String BASE_64_ENCODING = ";base64";
    private static final String DATA_URI_PREFIX = "data:";
    private final byte[] mData;
    private final String mMimeType;

    public DataUri(String str) throws MalformedURLException {
        if (!isDataUri(str)) {
            throw new MalformedURLException("Not a data URI");
        }
        int iIndexOf = str.indexOf(44, 5);
        if (iIndexOf < 0) {
            throw new MalformedURLException("Comma expected in data URI");
        }
        String strSubstring = str.substring(5, iIndexOf);
        String strSubstring2 = str.substring(iIndexOf + 1);
        if (strSubstring.contains(BASE_64_ENCODING)) {
            this.mData = Base64.decode(strSubstring2, 0);
        } else {
            this.mData = strSubstring2.getBytes();
        }
        int iIndexOf2 = strSubstring.indexOf(59);
        if (iIndexOf2 > 0) {
            this.mMimeType = strSubstring.substring(0, iIndexOf2);
        } else {
            this.mMimeType = strSubstring;
        }
    }

    public static boolean isDataUri(String str) {
        return str.startsWith(DATA_URI_PREFIX);
    }

    public String getMimeType() {
        return this.mMimeType;
    }

    public byte[] getData() {
        return this.mData;
    }
}
