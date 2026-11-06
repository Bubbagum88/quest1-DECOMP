package com.facebook.acra.anr;

import androidx.annotation.GuardedBy;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SigquitRecord {
    private static final long ERROR_READING_TIME_INFO = -1;
    private static final String TAG = "SigquitRecord";

    @GuardedBy("SigquitRecord.class")
    private static final ArrayList<SigquitRecord> sRecords = new ArrayList<>();
    public final long callbackUptimeMs;
    public final long sigquitUptimeMs;

    public static void updateRecords(long j, @Nullable String str) {
        if (str == null) {
            return;
        }
        synchronized (SigquitRecord.class) {
            if (sRecords.size() <= 0 || sRecords.get(sRecords.size() - 1).callbackUptimeMs != j) {
                sRecords.add(new SigquitRecord(j, readSigquitUptimeMs(str)));
            }
        }
    }

    public static long readSigquitUptimeMs(String str) throws IOException {
        try {
            FileInputStream fileInputStream = new FileInputStream(str);
            try {
                byte[] bArr = new byte[8];
                if (fileInputStream.read(bArr) != 8) {
                    BLog.w(TAG, "Corrupted file %s", str);
                    fileInputStream.close();
                    return ERROR_READING_TIME_INFO;
                }
                long jConvertRawBytesToLong = convertRawBytesToLong(bArr) / 1000000;
                fileInputStream.close();
                return jConvertRawBytesToLong;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            BLog.w(TAG, "Could not read from file %s", str, e);
            return ERROR_READING_TIME_INFO;
        }
    }

    public static synchronized String getRecordsJson(@Nullable Long l) {
        String string;
        try {
            JSONArray jSONArray = new JSONArray();
            Iterator<SigquitRecord> it = sRecords.iterator();
            while (it.hasNext()) {
                SigquitRecord next = it.next();
                if (l != null && next.callbackUptimeMs > l.longValue()) {
                    break;
                }
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("callback_uptime_ms", next.callbackUptimeMs);
                jSONObject.put("sigquit_uptime_ms", next.sigquitUptimeMs);
                jSONArray.put(jSONObject);
            }
            string = jSONArray.toString();
            if (string == null) {
                string = "";
            }
        } catch (JSONException unused) {
            return "\"json error\"";
        }
        return string;
    }

    private static long convertRawBytesToLong(byte[] bArr) {
        long j = 0;
        int i = 0;
        for (int i2 = 0; i2 < 8; i2++) {
            j += (bArr[i2] & 255) << i;
            i += 8;
        }
        return j;
    }

    private SigquitRecord(long j, long j2) {
        this.callbackUptimeMs = j;
        this.sigquitUptimeMs = j2;
    }
}
