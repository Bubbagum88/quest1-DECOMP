package com.facebook.acra.util;

import java.io.IOException;
import java.net.HttpURLConnection;
import java.net.URL;

/* loaded from: classes2.dex */
public interface HttpConnectionProvider {
    HttpURLConnection getConnection(URL url) throws IOException;
}
