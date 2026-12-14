package X;

import android.content.SharedPreferences;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.Map;

/* renamed from: X.0dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05410dv {
    public static final Map A00;
    public static final Map A01;
    public static final Map A02;
    public static final Map A03;

    static {
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        A03 = C005904c.A00(C0S9.A0o(106, sharedPreferences.getString("smart_reply_model_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(107, sharedPreferences.getString("smart_reply_candidates_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(108, sharedPreferences.getString("smart_reply_candidates_allowlist_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(109, sharedPreferences.getString("smart_reply_input_phrase_blocklist_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(32, sharedPreferences.getString("smart_compose_vr_model_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(35, sharedPreferences.getString("smart_compose_vr_vocab_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(36, sharedPreferences.getString("smart_compose_vr_vocab_allowlist_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(37, sharedPreferences.getString("smart_compose_vr_input_block_phrase_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(38, sharedPreferences.getString("smart_compose_vr_suggestion_block_phrase_resource_override", OacrConstants.AUTO_SPEECH_DOMAIN)), C0S9.A0o(136, sharedPreferences.getString("smart_compose_native_ranker_type", OacrConstants.AUTO_SPEECH_DOMAIN)));
        A00 = C005904c.A00(C0S9.A0o(40, true), C0S9.A0o(124, Boolean.valueOf(sharedPreferences.getBoolean("assistant_oc_nmlml_download_service_enabled", true))), C0S9.A0o(116, Boolean.valueOf(sharedPreferences.getBoolean("smart_compose_complete_sentence", false))), C0S9.A0o(138, Boolean.valueOf(sharedPreferences.getBoolean("skip_device_context_for_asr", false))), C0S9.A0o(152, Boolean.valueOf(sharedPreferences.getBoolean("smart_compose_enable_odi", false))), C0S9.A0o(154, Boolean.valueOf(sharedPreferences.getBoolean("smart_reply_enable_odi", false))));
        A02 = C005904c.A00(C0S9.A0o(111, Long.valueOf(sharedPreferences.getLong("smart_compose_time_step", 5L))), C0S9.A0o(110, Long.valueOf(sharedPreferences.getLong("smart_compose_beam_size", 10L))), C0S9.A0o(113, Long.valueOf(sharedPreferences.getLong("smart_compose_pred_max_num", 20L))), C0S9.A0o(112, Long.valueOf(sharedPreferences.getLong("smart_compose_pred_min_char_len", 7L))), C0S9.A0o(118, Long.valueOf(sharedPreferences.getLong("smart_reply_max_candidate_num", 4L))));
        A01 = C005904c.A00(C0S9.A0o(114, Double.valueOf(sharedPreferences.getFloat("smart_compose_pred_threshold", 0.33f))), C0S9.A0o(115, Double.valueOf(sharedPreferences.getFloat("smart_compose_ood_threshold", 0.005f))), C0S9.A0o(117, Double.valueOf(sharedPreferences.getFloat("smart_reply_pred_threshold", 0.9975031f))), C0S9.A0o(153, Double.valueOf(sharedPreferences.getFloat("smart_compose_odi_threshold", 0.9975031f))), C0S9.A0o(155, Double.valueOf(sharedPreferences.getFloat("smart_reply_odi_threshold", 0.9975031f))));
    }
}
