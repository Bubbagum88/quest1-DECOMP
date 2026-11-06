package X;

import android.content.SharedPreferences;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0kY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14370kY {
    public final String A00;

    public C14370kY(String str) {
        this.A00 = "store_prefetch_cache";
    }

    public static final C14380kZ A00(C14370kY c14370kY, String str) throws JSONException {
        AbstractC14310kR abstractC14310kR;
        SharedPreferences sharedPreferences = AnonymousClass101.A00().getSharedPreferences(c14370kY.A00, 0);
        C12060fs.A0L(sharedPreferences);
        String string = sharedPreferences.getString(str, null);
        if (string == null) {
            return null;
        }
        JSONObject jSONObject = new JSONObject(string);
        String string2 = jSONObject.has("queryName") ? jSONObject.getString("queryName") : null;
        String string3 = jSONObject.has("source") ? jSONObject.getString("source") : C14460kj.A00.toString();
        C12060fs.A0O(string3);
        if (string3.equals("offline_cache_job")) {
            abstractC14310kR = C14300kQ.A00;
        } else {
            if (!string3.equals("app_start_prefetch")) {
                throw AnonymousClass000.A0V("Invalid source string passed in for Comet Prefetching Source\nValid Strings: offline_cache_job or app_start_prefetch");
            }
            abstractC14310kR = C14460kj.A00;
        }
        String strA0F = C12060fs.A0F("response", jSONObject);
        long j = jSONObject.getLong("createdTime");
        C14380kZ c14380kZ = new C14380kZ(abstractC14310kR, string2, strA0F);
        c14380kZ.A06.setTimeInMillis(j);
        c14380kZ.A01 = true;
        return c14380kZ;
    }

    public final C14380kZ A01(String str) throws JSONException {
        C14380kZ c14380kZA00 = A00(this, str);
        if (c14380kZA00 != null) {
            if (!c14380kZA00.A01()) {
                return c14380kZA00;
            }
            String str2 = c14380kZA00.A04;
            long jA00 = C14380kZ.A00(c14380kZA00);
            QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
            if (qPLInstance != null) {
                qPLInstance.markerAnnotate(842465281, 0, AbstractC10410d4.A0G(str2, "_was_expired"), (int) jA00);
            }
            C14340kV.A00.A00(AbstractC10410d4.A0G(str2, "_was_expired"), (int) jA00);
        }
        return null;
    }

    public final List<String> A02() {
        SharedPreferences sharedPreferences = AnonymousClass101.A00().getSharedPreferences(this.A00, 0);
        C12060fs.A0L(sharedPreferences);
        return AbstractC11420ej.A0F(sharedPreferences.getAll().keySet());
    }

    public C14370kY() {
    }
}
