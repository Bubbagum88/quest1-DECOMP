package kotlin;

import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* renamed from: X.0oN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07330oN {
    public final int A00;
    public final Boolean A01;
    public final Boolean A02;

    @Nullable
    public final Boolean A03;

    @Nullable
    public final Byte A04;

    @Nullable
    public final Integer A05;

    @Nullable
    public final Integer A06;

    @Nullable
    public final Long A07;

    @Nullable
    public final Long A08;

    @Nullable
    public final Long A09;

    @Nullable
    public final Long A0A;

    @Nullable
    public final Long A0B;

    @Nullable
    public final String A0C;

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
    public final List<String> A0J;

    @Nullable
    public final Map<String, String> A0K;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("ConnectPayloadUserName {");
        sbA0f.append("user_id = <redacted>, ");
        sbA0f.append("user_agent = ");
        sbA0f.append(this.A0I);
        sbA0f.append(", ");
        sbA0f.append("capabilities = ");
        sbA0f.append(this.A07);
        sbA0f.append(", ");
        sbA0f.append("mqtt_session_id = ");
        sbA0f.append(this.A0A);
        sbA0f.append(", ");
        sbA0f.append("network_type = ");
        Integer num = this.A06;
        sbA0f.append(num);
        sbA0f.append(", ");
        sbA0f.append("network_subtype = ");
        sbA0f.append(num);
        sbA0f.append(", ");
        sbA0f.append("chat_on = ");
        sbA0f.append(this.A01);
        sbA0f.append(", ");
        sbA0f.append("no_auto_fg = ");
        sbA0f.append(this.A03);
        sbA0f.append(", ");
        sbA0f.append("device_client_id = <redacted>");
        sbA0f.append(", ");
        sbA0f.append("device_client_secret = <redacted>");
        sbA0f.append(", ");
        sbA0f.append("fg_keepalive = ");
        sbA0f.append(this.A02);
        sbA0f.append(", ");
        sbA0f.append("client_type = ");
        sbA0f.append(this.A0D);
        sbA0f.append(", ");
        sbA0f.append("app_id = ");
        sbA0f.append(this.A0C);
        sbA0f.append(", ");
        sbA0f.append("connect_payload_hash = ");
        sbA0f.append(this.A0E);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public C07330oN(@Nullable Boolean bool, @Nullable Boolean bool2, @Nullable Boolean bool3, @Nullable Byte b, @Nullable Integer num, @Nullable Integer num2, Long l, @Nullable Long l2, @Nullable Long l3, @Nullable Long l4, Long l5, @Nullable String str, String str2, @Nullable String str3, @Nullable String str4, String str5, @Nullable String str6, @Nullable String str7, @Nullable List list, @Nullable Map map, @Nullable int i) {
        this.A0B = l;
        this.A0I = str;
        this.A07 = l2;
        this.A0A = l3;
        this.A06 = num;
        this.A05 = num2;
        this.A01 = bool;
        this.A03 = bool2;
        this.A0G = str2;
        this.A0H = str3;
        this.A02 = bool3;
        this.A09 = l4;
        this.A00 = i;
        this.A0D = str4;
        this.A0C = str5;
        this.A0J = list;
        this.A0E = str6;
        this.A0F = str7;
        this.A04 = b;
        this.A0K = map;
        this.A08 = l5;
    }

    @Nullable
    public static Boolean A00(EnumC07350oR enumC07350oR, JSONObject jSONObject) {
        if (jSONObject.has(enumC07350oR.getJsonKey())) {
            return Boolean.valueOf(jSONObject.optBoolean(enumC07350oR.getJsonKey()));
        }
        return null;
    }

    @Nullable
    public static Long A01(EnumC07350oR enumC07350oR, JSONObject jSONObject) {
        if (jSONObject.has(enumC07350oR.getJsonKey())) {
            return Long.valueOf(jSONObject.optLong(enumC07350oR.getJsonKey()));
        }
        return null;
    }

    @Nullable
    public static String A02(EnumC07350oR enumC07350oR, JSONObject jSONObject) {
        if (jSONObject.has(enumC07350oR.getJsonKey())) {
            return jSONObject.optString(enumC07350oR.getJsonKey());
        }
        return null;
    }
}
