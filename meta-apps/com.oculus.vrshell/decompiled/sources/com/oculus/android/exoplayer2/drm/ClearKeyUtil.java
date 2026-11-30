package com.oculus.android.exoplayer2.drm;

import android.util.Log;
import com.oculus.android.exoplayer2.util.Util;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class ClearKeyUtil {
    private static final Pattern REQUEST_KIDS_PATTERN = Pattern.compile("\"kids\":\\[\"(.*?)\"]");

    public static byte[] adjustRequestData(byte[] bArr) {
        if (Util.SDK_INT >= 27) {
            return bArr;
        }
        String strFromUtf8Bytes = Util.fromUtf8Bytes(bArr);
        Matcher matcher = REQUEST_KIDS_PATTERN.matcher(strFromUtf8Bytes);
        if (!matcher.find()) {
            Log.e("ClearKeyUtil", "Failed to adjust request data: " + strFromUtf8Bytes);
            return bArr;
        }
        int iStart = matcher.start(1);
        int iEnd = matcher.end(1);
        StringBuilder sb = new StringBuilder(strFromUtf8Bytes);
        base64ToBase64Url(sb, iStart, iEnd);
        return Util.getUtf8Bytes(sb.toString());
    }

    public static byte[] adjustResponseData(byte[] bArr) throws JSONException {
        if (Util.SDK_INT >= 27) {
            return bArr;
        }
        try {
            JSONObject jSONObject = new JSONObject(Util.fromUtf8Bytes(bArr));
            JSONArray jSONArray = jSONObject.getJSONArray("keys");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                jSONObject2.put("k", base64UrlToBase64(jSONObject2.getString("k")));
                jSONObject2.put("kid", base64UrlToBase64(jSONObject2.getString("kid")));
            }
            return Util.getUtf8Bytes(jSONObject.toString());
        } catch (JSONException e) {
            Log.e("ClearKeyUtil", "Failed to adjust response data: " + Util.fromUtf8Bytes(bArr), e);
            return bArr;
        }
    }

    private static void base64ToBase64Url(StringBuilder sb, int i, int i2) {
        while (i < i2) {
            char cCharAt = sb.charAt(i);
            if (cCharAt == '+') {
                sb.setCharAt(i, '-');
            } else if (cCharAt == '/') {
                sb.setCharAt(i, '_');
            }
            i++;
        }
    }

    private static String base64UrlToBase64(String str) {
        return str.replace('-', '+').replace('_', '/');
    }
}
