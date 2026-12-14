package kotlin;

import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* renamed from: X.2YY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YY {
    public final int A00;

    @Nullable
    public final C2ZC A01;
    public final Boolean A02;
    public final Boolean A03;

    @Nullable
    public final Boolean A04;

    @Nullable
    public final Byte A05;

    @Nullable
    public final Integer A06;

    @Nullable
    public final Integer A07;

    @Nullable
    public final Long A08;

    @Nullable
    public final Long A09;

    @Nullable
    public final Long A0A;

    @Nullable
    public final Long A0B;

    @Nullable
    public final Long A0C;

    @Nullable
    public final String A0D;

    @Nullable
    public final String A0E;

    @Nullable
    public final String A0F;

    @Nullable
    public final String A0G;

    @Nullable
    public final String A0H;

    @Nullable
    public final String A0I;

    @Nullable
    public final String A0J;
    public final List<String> A0K;

    @Nullable
    public final Map<String, String> A0L;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ConnectPayloadUserName {");
        A0j.append("user_id = <redacted>, ");
        A0j.append("user_agent = ");
        A0j.append(this.A0J);
        A0j.append(", ");
        A0j.append("capabilities = ");
        A0j.append(this.A08);
        A0j.append(", ");
        A0j.append("mqtt_session_id = ");
        A0j.append(this.A0B);
        A0j.append(", ");
        A0j.append("network_type = ");
        Integer num = this.A07;
        A0j.append(num);
        A0j.append(", ");
        A0j.append("network_subtype = ");
        A0j.append(num);
        A0j.append(", ");
        A0j.append("chat_on = ");
        A0j.append(this.A02);
        A0j.append(", ");
        A0j.append("no_auto_fg = ");
        A0j.append(this.A04);
        A0j.append(", ");
        A0j.append("device_client_id = <redacted>");
        A0j.append(", ");
        A0j.append("device_client_secret = <redacted>");
        A0j.append(", ");
        A0j.append("fg_keepalive = ");
        A0j.append(this.A03);
        A0j.append(", ");
        A0j.append("client_type = ");
        A0j.append(this.A0E);
        A0j.append(", ");
        A0j.append("app_id = ");
        A0j.append(this.A0D);
        A0j.append(", ");
        A0j.append("connect_payload_hash = ");
        A0j.append(this.A0F);
        return AnonymousClass001.A0Z("}", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Long;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/Integer;Ljava/lang/Integer;Ljava/lang/Boolean;Ljava/lang/Boolean;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Boolean;Ljava/lang/Long;ILjava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Byte;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/lang/Long;LX/2ZC;)V */
    public C2YY(@Nullable C2ZC c2zc, @Nullable Boolean bool, @Nullable Boolean bool2, @Nullable Boolean bool3, @Nullable Byte b, @Nullable Integer num, Integer num2, @Nullable Long l, @Nullable Long l2, @Nullable Long l3, Long l4, @Nullable Long l5, String str, @Nullable String str2, @Nullable String str3, String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable List list, @Nullable Map map, @Nullable int i) {
        this.A0C = l;
        this.A0J = str;
        this.A08 = l2;
        this.A0B = l3;
        this.A07 = num;
        this.A06 = num2;
        this.A02 = bool;
        this.A04 = bool2;
        this.A0H = str2;
        this.A0I = str3;
        this.A03 = bool3;
        this.A0A = l4;
        this.A00 = i;
        this.A0E = str4;
        this.A0D = str5;
        this.A0K = list;
        this.A0F = str6;
        this.A0G = str7;
        this.A05 = b;
        this.A0L = map;
        this.A09 = l5;
        this.A01 = c2zc;
    }

    @Nullable
    public static Boolean A00(EnumC09632Yo enumC09632Yo, JSONObject jSONObject) {
        if (jSONObject.has(enumC09632Yo.getJsonKey())) {
            return Boolean.valueOf(jSONObject.optBoolean(enumC09632Yo.getJsonKey()));
        }
        return null;
    }

    @Nullable
    public static Long A01(EnumC09632Yo enumC09632Yo, JSONObject jSONObject) {
        if (jSONObject.has(enumC09632Yo.getJsonKey())) {
            return Long.valueOf(jSONObject.optLong(enumC09632Yo.getJsonKey()));
        }
        return null;
    }

    @Nullable
    public static String A02(EnumC09632Yo enumC09632Yo, JSONObject jSONObject) {
        if (jSONObject.has(enumC09632Yo.getJsonKey())) {
            return jSONObject.optString(enumC09632Yo.getJsonKey());
        }
        return null;
    }
}
