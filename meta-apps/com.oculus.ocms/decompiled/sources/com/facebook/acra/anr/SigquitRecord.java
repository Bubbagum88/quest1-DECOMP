package com.facebook.acra.anr;

import androidx.annotation.GuardedBy;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0LP;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SigquitRecord {
    public static final long ERROR_READING_TIME_INFO = -1;
    public static final String TAG = "SigquitRecord";

    @GuardedBy("SigquitRecord.class")
    public static final ArrayList<SigquitRecord> sRecords = AnonymousClass000.A0c();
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
            string = "\"json error\"";
        }
        return string;
    }

    public static long readSigquitUptimeMs(String str) throws IOException {
        try {
            FileInputStream fileInputStream = new FileInputStream(str);
            try {
                byte[] bArr = new byte[8];
                if (fileInputStream.read(bArr) != 8) {
                    C0LP.A0V(TAG, "Corrupted file %s", str);
                    fileInputStream.close();
                    return -1L;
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
            C0LP.A0V(TAG, "Could not read from file %s", AnonymousClass000.A1P(str, e, 2));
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
