package com.facebook.internal;

import android.net.Uri;
import com.facebook.FacebookSdk;
import com.facebook.LoggingBehavior;
import com.facebook.internal.FileLruCache;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class UrlRedirectCache {
    public static final String REDIRECT_CONTENT_TAG = "UrlRedirectCache_Redirect";
    public static final String TAG = "UrlRedirectCache";
    public static volatile FileLruCache urlRedirectCache;

    public static Uri getRedirectedUri(Uri uri) throws Throwable {
        InputStreamReader inputStreamReader;
        if (uri != null) {
            String string = uri.toString();
            try {
                FileLruCache cache = getCache();
                InputStreamReader inputStreamReader2 = null;
                boolean z = false;
                while (true) {
                    try {
                        InputStream inputStream = cache.get(string, REDIRECT_CONTENT_TAG);
                        if (inputStream == null) {
                            break;
                        }
                        z = true;
                        inputStreamReader = new InputStreamReader(inputStream);
                        try {
                            char[] cArr = new char[FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE];
                            StringBuilder sbA0b = AnonymousClass000.A0b();
                            while (true) {
                                int i = inputStreamReader.read(cArr, 0, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                                if (i > 0) {
                                    sbA0b.append(cArr, 0, i);
                                } else {
                                    try {
                                        break;
                                    } catch (IOException unused) {
                                    }
                                }
                            }
                            inputStreamReader.close();
                            string = sbA0b.toString();
                            inputStreamReader2 = inputStreamReader;
                        } catch (IOException unused2) {
                            Utility.closeQuietly(inputStreamReader);
                            return null;
                        } catch (Throwable th) {
                            th = th;
                            Utility.closeQuietly(inputStreamReader);
                            throw th;
                        }
                    } catch (IOException unused3) {
                        inputStreamReader = inputStreamReader2;
                    } catch (Throwable th2) {
                        th = th2;
                        inputStreamReader = inputStreamReader2;
                    }
                }
                if (!z) {
                    Utility.closeQuietly(inputStreamReader2);
                    return null;
                }
                Uri uri2 = Uri.parse(string);
                Utility.closeQuietly(inputStreamReader2);
                return uri2;
            } catch (IOException unused4) {
                inputStreamReader = null;
            } catch (Throwable th3) {
                th = th3;
                inputStreamReader = null;
            }
        }
        return null;
    }

    public static void cacheUriRedirect(Uri uri, Uri uri2) throws IOException {
        if (uri == null || uri2 == null) {
            return;
        }
        OutputStream outputStreamOpenPutStream = null;
        try {
            outputStreamOpenPutStream = getCache().openPutStream(uri.toString(), REDIRECT_CONTENT_TAG);
            C08540qd.A1F(outputStreamOpenPutStream, uri2.toString());
        } catch (IOException unused) {
        } catch (Throwable th) {
            Utility.closeQuietly(outputStreamOpenPutStream);
            throw th;
        }
        Utility.closeQuietly(outputStreamOpenPutStream);
    }

    public static synchronized FileLruCache getCache() throws IOException {
        if (urlRedirectCache == null) {
            urlRedirectCache = new FileLruCache(TAG, new FileLruCache.Limits());
        }
        return urlRedirectCache;
    }

    public static void clearCache() {
        try {
            getCache().clearCache();
        } catch (IOException e) {
            Logger.log(LoggingBehavior.CACHE, 5, TAG, C003303x.A02("clearCache failed ", e.getMessage()));
        }
    }
}
