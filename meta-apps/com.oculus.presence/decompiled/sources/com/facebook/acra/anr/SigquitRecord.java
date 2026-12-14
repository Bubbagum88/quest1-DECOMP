package com.facebook.acra.anr;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0Ki;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SigquitRecord {
    public static final long ERROR_READING_TIME_INFO = -1;
    public static final String TAG = "SigquitRecord";
    public static final ArrayList sRecords = AnonymousClass000.A0v();
    public final long callbackUptimeMs;
    public final long sigquitUptimeMs;

    public static long convertRawBytesToLong(byte[] bArr) {
        int i = 0;
        long j = 0;
        int i2 = 0;
        do {
            j += AnonymousClass001.A0R(bArr[i]) << i2;
            i2 += 8;
            i++;
        } while (i < 8);
        return j;
    }

    public static synchronized String getRecordsJson(Long l) {
        String str;
        synchronized (SigquitRecord.class) {
            try {
                JSONArray jSONArray = new JSONArray();
                Iterator it = sRecords.iterator();
                while (it.hasNext()) {
                    SigquitRecord sigquitRecord = (SigquitRecord) it.next();
                    if (l != null && sigquitRecord.callbackUptimeMs > l.longValue()) {
                        break;
                    }
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("callback_uptime_ms", sigquitRecord.callbackUptimeMs);
                    jSONObject.put("sigquit_uptime_ms", sigquitRecord.sigquitUptimeMs);
                    jSONArray.put(jSONObject);
                }
                str = jSONArray.toString();
                if (str == null) {
                    str = "";
                }
            } catch (JSONException unused) {
                str = "\"json error\"";
            }
        }
        return str;
    }

    public static long readSigquitUptimeMs(String str) {
        try {
            FileInputStream fileInputStream = new FileInputStream(str);
            try {
                byte[] bArr = new byte[8];
                if (fileInputStream.read(bArr) != 8) {
                    C0Ki.A0C(TAG, "Corrupted file %s", str);
                    fileInputStream.close();
                    return -1L;
                }
                long convertRawBytesToLong = convertRawBytesToLong(bArr) / 1000000;
                fileInputStream.close();
                return convertRawBytesToLong;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Ki.A0C(TAG, "Could not read from file %s", str, e);
            return -1L;
        }
    }

    public static void updateRecords(long j, String str) {
        if (str != null) {
            synchronized (SigquitRecord.class) {
                ArrayList arrayList = sRecords;
                if (arrayList.size() <= 0 || ((SigquitRecord) arrayList.get(arrayList.size() - 1)).callbackUptimeMs != j) {
                    arrayList.add(new SigquitRecord(j, readSigquitUptimeMs(str)));
                }
            }
        }
    }

    public SigquitRecord(long j, long j2) {
        this.callbackUptimeMs = j;
        this.sigquitUptimeMs = j2;
    }
}
