package X;

import java.util.Map;

/* renamed from: X.0OU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OU {
    public static final void A00(C0OV c0ov, C03550Fb c03550Fb, C0FF c0ff, String str, String str2) {
        if (c0ff.mDebugEventEnabled) {
            AnonymousClass153 anonymousClass153A1O = c0ov.A1O("media_playback_compound_debug");
            if (!anonymousClass153A1O.A08() || c03550Fb == null) {
                return;
            }
            anonymousClass153A1O.A03(c03550Fb, "required_metadata");
            anonymousClass153A1O.A05("log_category", str);
            anonymousClass153A1O.A05("error_type", str2);
            anonymousClass153A1O.A05("error_message", "");
            anonymousClass153A1O.A02();
        }
    }

    public final String A01(C03550Fb c03550Fb, long j) {
        if (c03550Fb == null) {
            return "client_metadata_provider_missing";
        }
        Number numberA0g = AnonymousClass002.A0g();
        Map<String, Object> map = c03550Fb.A00;
        if (!(map.containsKey("media_id") && (numberA0g = (Number) map.get("media_id")) == null) && j == numberA0g.longValue()) {
            return null;
        }
        return "client_media_id_mismatch";
    }
}
