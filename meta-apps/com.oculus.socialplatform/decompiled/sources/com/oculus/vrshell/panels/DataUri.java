package com.oculus.vrshell.panels;

import android.util.Base64;
import java.net.MalformedURLException;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class DataUri {
    public static final String BASE_64_ENCODING = ";base64";
    public static final String DATA_URI_PREFIX = "data:";
    public final byte[] mData;
    public final String mMimeType;

    public static boolean isDataUri(String str) {
        return str.startsWith(DATA_URI_PREFIX);
    }

    public byte[] getData() {
        return this.mData;
    }

    public String getMimeType() {
        return this.mMimeType;
    }

    public DataUri(String str) throws MalformedURLException {
        if (!str.startsWith(DATA_URI_PREFIX)) {
            throw new MalformedURLException("Not a data URI");
        }
        int indexOf = str.indexOf(44, 5);
        if (indexOf < 0) {
            throw new MalformedURLException("Comma expected in data URI");
        }
        String substring = str.substring(5, indexOf);
        String A0I = C1Gf.A0I(indexOf, str);
        this.mData = substring.contains(BASE_64_ENCODING) ? Base64.decode(A0I, 0) : A0I.getBytes();
        int indexOf2 = substring.indexOf(59);
        if (indexOf2 > 0) {
            this.mMimeType = substring.substring(0, indexOf2);
        } else {
            this.mMimeType = substring;
        }
    }
}
