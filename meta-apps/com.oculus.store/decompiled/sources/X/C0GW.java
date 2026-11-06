package X;

import android.content.Context;
import androidx.appfunctions.internal.AppSearchAppFunctionReader;
import com.facebook.common.dextricks.StringTreeSet;
import java.security.cert.X509Certificate;
import java.util.Date;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;
import org.json.JSONArray;
import org.json.JSONException;

/* renamed from: X.0GW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GW implements InterfaceC25241Hs, C2O1 {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C0GW(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A01 = obj;
        this.A00 = obj2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C2O1
    public final Object ABE(Object obj) throws JSONException {
        Object objA0b;
        Object obj2;
        InterfaceC34541ko interfaceC34541ko;
        AbstractC33801jK abstractC33801jK;
        String str;
        switch (this.$t) {
            case 0:
                return AppSearchAppFunctionReader.A02((C1Pk) obj, (Map) this.A01);
            case 1:
                ((AbstractC32901hh) this.A00).A07(((C2O1) this.A01).ABE(obj));
                return C2RN.A00;
            case 2:
                Throwable th = (Throwable) obj;
                if (th instanceof C34921lR) {
                    ((C1CS) this.A01).A03.compareAndSet(-256, ((C34921lR) th).reason);
                }
                ((Future) this.A00).cancel(false);
                return C2RN.A00;
            case 3:
                InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) this.A00;
                InterfaceC31031eG interfaceC31031eG = (InterfaceC31031eG) this.A01;
                interfaceC17130qB.A2P(null);
                interfaceC31031eG.ANb(obj);
                return C2RN.A00;
            case 4:
                C33811jL c33811jL = (C33811jL) this.A00;
                obj2 = this.A01;
                interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 2);
                abstractC33801jK = c33811jL.A00;
                break;
            case 5:
                C33611iy c33611iy = (C33611iy) this.A00;
                obj2 = this.A01;
                interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 2);
                abstractC33801jK = c33611iy.A00;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C1jF c1jF = (C1jF) this.A00;
                obj2 = this.A01;
                interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 2);
                abstractC33801jK = c1jF.A00;
                break;
            case 7:
                C34461kg c34461kg = (C34461kg) this.A00;
                obj2 = this.A01;
                interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 2);
                abstractC33801jK = c34461kg.A00;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C33751jE c33751jE = (C33751jE) this.A00;
                obj2 = this.A01;
                interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 2);
                abstractC33801jK = c33751jE.A00;
                break;
            case 9:
                C34471kh c34471kh = (C34471kh) this.A00;
                obj2 = this.A01;
                interfaceC34541ko = (InterfaceC34541ko) obj;
                C12060fs.A0P(interfaceC34541ko, 2);
                abstractC33801jK = c34471kh.A00;
                break;
            case 10:
                C1Uh.A00.post(new C1Uj((Context) this.A01, (C1UM) this.A00));
                return C2RN.A00;
            case 11:
                C30351d2 c30351d2 = (C30351d2) obj;
                C29981cQ c29981cQ = (C29981cQ) this.A01;
                Data data = c30351d2.A01;
                if (data != 0) {
                    C1NH c1nh = (C1NH) data;
                    if (((C29891cH) this.A00).A01 != null) {
                        X509Certificate x509Certificate = c1nh.A00;
                        String string = x509Certificate != null ? Long.toString(TimeUnit.MILLISECONDS.toSeconds(x509Certificate.getNotAfter().getTime() - new Date().getTime())) : "na";
                        Map<String, Object> map = c29981cQ.A01;
                        HashMap mapA0w = map == null ? AnonymousClass000.A0w() : new HashMap(map);
                        mapA0w.put("sec_type", "use_encryption_key");
                        mapA0w.put("ptt_encryption_key_life_in_sec", string);
                    }
                    objA0b = AnonymousClass001.A0b(c1nh.A01);
                } else {
                    objA0b = null;
                }
                return new C30351d2(c30351d2.A00, objA0b, c30351d2.A02);
            case 12:
                JSONArray jSONArray = (JSONArray) this.A00;
                C12750hO c12750hO = (C12750hO) this.A01;
                String string2 = jSONArray.getJSONObject(AnonymousClass001.A0B(obj)).toString(4);
                C12060fs.A0L(string2);
                return AbstractC10410d4.A0G("        ", C12060fs.A0D(string2, " ", c12750hO));
            case 13:
                ((C17140qC) this.A00).A00.removeCallbacks((Runnable) this.A01);
                return C2RN.A00;
            case 14:
                CompletableFuture completableFuture = (CompletableFuture) this.A00;
                try {
                    completableFuture.complete(((AbstractC31711fc) ((InterfaceC17570r2) this.A01)).A0C());
                } catch (Throwable th2) {
                    completableFuture.completeExceptionally(th2);
                }
                return C2RN.A00;
            default:
                ((C33861jS) this.A00).ANg(((C32041gC) this.A01).A00);
                return C2RN.A00;
        }
        if (obj2 != null) {
            switch (((C2fL) abstractC33801jK).$t) {
                case 0:
                    str = "INSERT OR IGNORE INTO `Dependency` (`work_spec_id`,`prerequisite_id`) VALUES (?,?)";
                    break;
                case 1:
                    str = "INSERT OR REPLACE INTO `Preference` (`key`,`long_value`) VALUES (?,?)";
                    break;
                case 2:
                    str = "INSERT OR REPLACE INTO `SystemIdInfo` (`work_spec_id`,`generation`,`system_id`) VALUES (?,?,?)";
                    break;
                case 3:
                    str = "INSERT OR IGNORE INTO `WorkName` (`name`,`work_spec_id`) VALUES (?,?)";
                    break;
                case 4:
                    str = "INSERT OR IGNORE INTO `WorkSpec` (`id`,`state`,`worker_class_name`,`input_merger_class_name`,`input`,`output`,`initial_delay`,`interval_duration`,`flex_duration`,`run_attempt_count`,`backoff_policy`,`backoff_delay_duration`,`last_enqueue_time`,`minimum_retention_duration`,`schedule_requested_at`,`run_in_foreground`,`out_of_quota_policy`,`period_count`,`generation`,`next_schedule_time_override`,`next_schedule_time_override_generation`,`stop_reason`,`trace_tag`,`backoff_on_system_interruptions`,`required_network_type`,`required_network_request`,`requires_charging`,`requires_device_idle`,`requires_battery_not_low`,`requires_storage_not_low`,`trigger_content_update_delay`,`trigger_max_content_delay`,`content_uri_triggers`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)";
                    break;
                case 5:
                    str = "INSERT OR IGNORE INTO `WorkTag` (`tag`,`work_spec_id`) VALUES (?,?)";
                    break;
                default:
                    str = null;
                    break;
            }
            InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm(str);
            try {
                abstractC33801jK.A00(interfaceC33441ihAIm, obj2);
                interfaceC33441ihAIm.ANC();
                interfaceC33441ihAIm.close();
            } finally {
            }
        }
        return C2RN.A00;
    }
}
