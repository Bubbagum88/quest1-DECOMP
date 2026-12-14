package com.facebook.acra.anr;

import androidx.annotation.GuardedBy;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.Mc;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SigquitRecord {
    public static final long ERROR_READING_TIME_INFO = -1;
    public static final String TAG = "SigquitRecord";

    @GuardedBy("SigquitRecord.class")
    public static final ArrayList<SigquitRecord> sRecords = AnonymousClass00.A0P();
    public final long callbackUptimeMs;
    public final long sigquitUptimeMs;

    public static long convertRawBytesToLong(byte[] bArr) {
        int i = 0;
        long j = 0;
        int i2 = 0;
        do {
            j += (bArr[i] & 255) << i2;
            i2 += 8;
            i++;
        } while (i < 8);
        return j;
    }

    public static synchronized String getRecordsJson(@Nullable Long l) {
        String str;
        synchronized (SigquitRecord.class) {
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
                    Mc.A09(TAG, "Corrupted file %s", str);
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
            Mc.A09(TAG, "Could not read from file %s", str, e);
            return -1L;
        }
    }

    public static void updateRecords(long j, @Nullable String str) {
        if (str != null) {
            synchronized (SigquitRecord.class) {
                ArrayList<SigquitRecord> arrayList = sRecords;
                if (arrayList.size() <= 0 || arrayList.get(arrayList.size() - 1).callbackUptimeMs != j) {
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
