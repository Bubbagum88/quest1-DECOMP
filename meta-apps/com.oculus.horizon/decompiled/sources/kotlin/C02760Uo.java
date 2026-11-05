package kotlin;

import android.content.Intent;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import java.net.URISyntaxException;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@VisibleForTesting
/* renamed from: X.0Uo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02760Uo extends AbstractC07790pG {
    public long A00;
    public final long A01;

    @Nullable
    public static C02760Uo A00(Object obj) throws JSONException, URISyntaxException {
        try {
            String str = (String) obj;
            if (str.length() > 50000) {
                return null;
            }
            JSONObject jSONObject = new JSONObject(str);
            Intent uri = Intent.parseUri(jSONObject.getString("key_intent"), 0);
            String string = jSONObject.getString("key_notifid");
            long j = jSONObject.getLong("key_timestamp_received");
            long j2 = jSONObject.getLong("key_timestamp_last_retried");
            return new C02760Uo(uri, jSONObject.has("key_log_event") ? AbstractC02310Oy.A01(Boolean.valueOf(jSONObject.getBoolean("key_log_event"))) : C0ZJ.A00, jSONObject.has("key_queue_time_ms") ? AbstractC02310Oy.A00(jSONObject.getLong("key_queue_time_ms")) : C0ZJ.A00, jSONObject.has("key_mqtt_process_time_ms") ? AbstractC02310Oy.A00(jSONObject.getLong("key_mqtt_process_time_ms")) : C0ZJ.A00, string, jSONObject.optString("key_job_id"), jSONObject.optString("key_source"), j, j2);
        } catch (Exception unused) {
            return null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Ljava/lang/String;JJLX/0Oy<Ljava/lang/Boolean;>;LX/0Oy<Ljava/lang/Long;>;Ljava/lang/String;Ljava/lang/String;LX/0Oy<Ljava/lang/Long;>;)V */
    public C02760Uo(Intent intent, AbstractC02310Oy abstractC02310Oy, AbstractC02310Oy abstractC02310Oy2, AbstractC02310Oy abstractC02310Oy3, String str, String str2, String str3, long j, long j2) {
        super(intent, abstractC02310Oy, abstractC02310Oy2, abstractC02310Oy3, str, str2, str3);
        this.A01 = j;
        this.A00 = j2;
    }

    @Nullable
    public final String A01() throws JSONException {
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.putOpt("key_intent", super.A00.toUri(0));
            jSONObjectA05.putOpt("key_notifid", this.A05);
            jSONObjectA05.putOpt("key_timestamp_received", Long.valueOf(this.A01));
            jSONObjectA05.putOpt("key_timestamp_last_retried", Long.valueOf(this.A00));
            AbstractC02310Oy<Boolean> abstractC02310Oy = super.A01;
            if (abstractC02310Oy.A04()) {
                jSONObjectA05.putOpt("key_log_event", abstractC02310Oy.A03());
            }
            jSONObjectA05.putOpt("key_job_id", this.A04);
            jSONObjectA05.putOpt("key_source", this.A06);
            AbstractC02310Oy<Long> abstractC02310Oy2 = this.A03;
            if (abstractC02310Oy2.A04()) {
                jSONObjectA05.putOpt("key_queue_time_ms", abstractC02310Oy2.A03());
            }
            AbstractC02310Oy<Long> abstractC02310Oy3 = this.A02;
            if (abstractC02310Oy3.A04()) {
                jSONObjectA05.putOpt("key_mqtt_process_time_ms", abstractC02310Oy3.A03());
            }
            String string = jSONObjectA05.toString();
            int length = string.length();
            if (length <= 50000) {
                return string;
            }
            throw AnonymousClass000.A0J(C003303x.A00(length, "Payload size limit exceeded with "));
        } catch (JSONException e) {
            throw new IllegalStateException(e);
        }
    }
}
