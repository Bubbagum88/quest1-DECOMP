package X;

import android.content.Context;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0u4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18960u4 {
    public static final List<String> A03 = Arrays.asList("file_manager", "camera_roll_grid", "hzos_media_gallery", "app_pdp_app_referral_share_option", "app_pdp_share_button", "app_referral_hub", "app_pdp_app_referral_share_modal", "aui_share_profile", "browser", "horizon_media_player", "social_platform_group_link_sharing", "aui_notification_max_view", "tv_playback_details", "events_share_button", "tv_shelf_card", "builder_profile", "travel_link", "fbvr");
    public final Context A00;
    public final String A01;
    public final String A02;

    public C18960u4(Context context, String str) {
        C12060fs.A0P(str, 1);
        this.A00 = context;
        this.A01 = str;
        this.A02 = AbstractC19650vI.A00().toString();
    }

    public static final void A00(C18960u4 c18960u4, String str, String str2) {
        C18940u1 c18940u1A00 = C18940u1.A02.A00(c18960u4.A00);
        if (str2 == null) {
            str2 = "";
        }
        C18940u1.A00(c18940u1A00, str2, c18960u4.A02, str);
    }
}
