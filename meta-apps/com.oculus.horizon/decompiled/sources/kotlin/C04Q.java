package kotlin;

import android.util.Base64;
import com.facebook.infer.annotation.Nullsafe;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.ByteArrayOutputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.net.HttpURLConnection;
import java.net.MalformedURLException;
import java.net.URL;
import java.net.URLEncoder;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.zip.DeflaterOutputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.04Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04Q {
    public final C04S A00;
    public final String A01;
    public final String A02;

    public final int A00(String str) throws IOException {
        String str2;
        String str3;
        DataOutputStream dataOutputStream;
        StringBuilder sbA0b;
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("format", "json");
        mapA0l.put("access_token", this.A01);
        if (str == null) {
            try {
                C0Qr.A0F("AnalyticsHttpClient", "Json data cannot be null");
            } catch (IOException e) {
                C0Qr.A0I("AnalyticsHttpClient", "Unable to compress message to Json object, using original message", e);
                mapA0l.put("message", str);
            }
        }
        byte[] bytes = str.getBytes("UTF-8");
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        DeflaterOutputStream deflaterOutputStream = new DeflaterOutputStream(byteArrayOutputStream);
        deflaterOutputStream.write(bytes);
        deflaterOutputStream.close();
        mapA0l.put("message", Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2));
        mapA0l.put("compressed", DiskLruCache.VERSION_1);
        C04S c04s = this.A00;
        String str4 = this.A02;
        int responseCode = -1;
        try {
            try {
                HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(c04s.A00.get()).openConnection();
                httpURLConnection.setConnectTimeout(10000);
                try {
                    try {
                        httpURLConnection.setDoOutput(true);
                        httpURLConnection.setRequestProperty("Content-Type", "application/x-www-form-urlencoded; charset=UTF-8");
                        httpURLConnection.setRequestProperty("User-Agent", str4);
                        httpURLConnection.setRequestProperty("X-FB-HTTP-Engine", "MQTT Analytics");
                        try {
                            dataOutputStream = new DataOutputStream(httpURLConnection.getOutputStream());
                            sbA0b = AnonymousClass000.A0b();
                            Iterator itA0n = AnonymousClass000.A0n(mapA0l);
                            while (itA0n.hasNext()) {
                                try {
                                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                                    if (sbA0b.length() != 0) {
                                        sbA0b.append("&");
                                    }
                                    try {
                                        sbA0b.append(URLEncoder.encode(AnonymousClass000.A0a(entryA0p), "UTF-8"));
                                        sbA0b.append("=");
                                        sbA0b.append(URLEncoder.encode(AnonymousClass001.A02(entryA0p), "UTF-8"));
                                    } catch (UnsupportedEncodingException e2) {
                                        C0Qr.A0I("AnalyticsService", "", e2);
                                        dataOutputStream.close();
                                        return responseCode;
                                    }
                                } catch (Throwable th) {
                                    dataOutputStream.close();
                                    throw th;
                                }
                            }
                        } catch (IOException | SecurityException e3) {
                            C0Qr.A0I("AnalyticsService", "Unable to create output stream", e3);
                        }
                    } catch (IOException e4) {
                        C0Qr.A0I("AnalyticsService", "", e4);
                    }
                    try {
                        dataOutputStream.writeBytes(sbA0b.toString());
                        dataOutputStream.flush();
                        dataOutputStream.close();
                        responseCode = httpURLConnection.getResponseCode();
                    } catch (IOException e5) {
                        C0Qr.A0I("AnalyticsService", "Failed to write to output stream", e5);
                        dataOutputStream.close();
                        return responseCode;
                    }
                    return responseCode;
                } finally {
                    httpURLConnection.disconnect();
                }
            } catch (IOException e6) {
                e = e6;
                str2 = "AnalyticsService";
                str3 = "Failed to open http connection";
                C0Qr.A0I(str2, str3, e);
                return -1;
            }
        } catch (MalformedURLException e7) {
            e = e7;
            str2 = "AnalyticsService";
            str3 = "Logging end point malformed";
        }
    }

    public C04Q(C04S c04s, String str, String str2) {
        this.A01 = str;
        this.A00 = c04s;
        this.A02 = str2;
    }
}
