package X;

import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.Map;

/* renamed from: X.0uy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19450uy {
    public static final Map<C14X, C14V> A00;
    public static final C14V A01;
    public static final C14V A02;
    public static final C14V A03;
    public static final C14V A04;
    public static final C14V A05;
    public static final C14V A06;
    public static final C14V A07;
    public static final C14V A08;
    public static final C14V A09;
    public static final C14V A0A;
    public static final C14V A0B;
    public static final C14V A0C;
    public static final C14V A0D;
    public static final C14V A0E;
    public static final C14V A0F;
    public static final C14V A0G;
    public static final C14V A0H;
    public static final C14V A0I;
    public static final C14V A0J;
    public static final C14V A0K;
    public static final C14V A0L;
    public static final C14V A0M;
    public static final C14V A0N;
    public static final C14V A0O;
    public static final C14V A0P;
    public static final C14V A0Q;

    static {
        C14V c14v = new C14V(AbstractC11560ex.A0T(A03("myAnnotationString1", 20), A03("myAnnotationString2", 50), A01("myAnnotationInt"), A03("myAnnotationString3", 50)), AbstractC11560ex.A0T("point1", "point2"), 196609, 5);
        A02 = c14v;
        C14V c14v2 = new C14V(AbstractC11560ex.A0T(A03("effect_session_id", 40), A03("delivery_session_id", 40), A03("onecamera_active_session_id", 50), A03("product_session_id", 40), A03("product_name", 35), A03("effect_id", 20), A03("effect_instance_id", 20)), null, 16321564, 4);
        A03 = c14v2;
        C14V c14v3 = new C14V(AbstractC11560ex.A0T(A03("camera_destination", 14), A03("camera_session_id", 48), A03("creation_session", 48)), null, 17638868, 1);
        A04 = c14v3;
        C14V c14v4 = new C14V(null, null, 838599736, 1);
        A05 = c14v4;
        C14V c14v5 = new C14V(AbstractC11560ex.A0T(A03("ann_avail_mem_at_start", 13), A03("ann_zero", 4), A03("cp_low_on_memory", 14)), null, 16323880, 4);
        A01 = c14v5;
        C14V c14v6 = new C14V(AbstractC11560ex.A0T(A03("localCallId", 36), A03("signaling_id", 10), A03("shared_call_id", 80), A03("call_trigger", 60), A03("is_connected", 1), A01("isOutgoing"), A01("is_first_call_after_initialization")), null, 144192964, 3);
        A0Q = c14v6;
        C14V c14v7 = new C14V(AbstractC11560ex.A0T(A03("send_trigger", 30), A03("ps2s_last_error", 30), A03("ps2s_offline_threading_id", 20), A03("ps2s_send_attribution", 30), A03("message_send_binder", 30), A01("is_e2ee"), A01("ps2s_transport_type"), A01("ps2s_did_retry_send"), A01("ps2s_thread_type"), A01("ps2s_h_s"), A01("ps2s_a_s"), A01("ps2s_m_s"), A01("ps2s_d_s"), A01("ps2s_h_s_e"), A01("ps2s_a_s_e"), A01("ps2s_m_s_e"), A01("ps2s_d_s_e"), A01("ps2s_active_sends_at_trace_start"), A01("ps2s_publish_retry_count")), null, 936451789, 20);
        A0O = c14v7;
        C14V c14v8 = new C14V(AbstractC11560ex.A0T(A03("send_trigger", 40), A03("send_type", 30), A03("thread_type", 30), A03("ps2s_last_error", 40), A03("ps2s_send_attribution", 30), A03("ps2s_step", 30), A03("at", 50), A03("attachment_index", 50), A01("ps2s_at"), A01("media_fg"), A03("forward_source_protocol", 8), A03("forward_source_surface", 24)), null, 922160238, 20);
        A0I = c14v8;
        C14V c14v9 = new C14V(AbstractC11560ex.A0T(A03("send_trigger", 40), A03("send_type", 30), A03("thread_type", 30), A03("ps2s_last_error", 40), A03("ps2s_send_attribution", 30), A03("ps2s_step", 30), A03("at", 50), A03("attachment_index", 50), A01("ps2s_at"), A01("media_fg")), null, 922160238, 20);
        A0H = c14v9;
        C14V c14v10 = new C14V(AbstractC11560ex.A0T(A03("send_trigger", 40), A03("send_type", 30), A03("thread_type", 30), A03("ps2s_last_error", 40), A03("ps2s_send_attribution", 30), A03("ps2s_step", 30), A03("at", 50), A03("attachment_index", 50), A03("forward_source_protocol", 8), A03("forward_source_surface", 24)), null, 922166253, 20);
        A0K = c14v10;
        C14V c14v11 = new C14V(AbstractC11560ex.A0T(A03("send_trigger", 40), A03("send_type", 30), A03("thread_type", 30), A03("ps2s_last_error", 40), A03("ps2s_send_attribution", 30), A03("ps2s_step", 30), A03("at", 50), A03("attachment_index", 50)), null, 922166253, 20);
        A0J = c14v11;
        C14V c14v12 = new C14V(AbstractC11560ex.A0T(A03("media_type", 16), A03("entry_point", 40), A03("transport_type", 16)), AbstractC11560ex.A0T("save_to_gallery_start"), 872941497, 100);
        A0D = c14v12;
        C14V c14v13 = new C14V(AbstractC11560ex.A0T(A03("camera_entry_surface", 16), A03("composer_entry_point", 60), A03("thread_protocol", 16), A03("thread_type", 40), A01("first_capture"), A01("has_effect"), A03("end_reason", 40)), AbstractC11560ex.A0T("PHOTO_BITMAP_READY", "CAMERA_PREVIEW_FROZEN"), 5505153, 2);
        A0F = c14v13;
        C14V c14v14 = new C14V(AbstractC11560ex.A0T(A03("start_state", 16), A03("camera_entry_surface", 16), A03("composer_entry_point", 60), A03("thread_protocol", 16), A03("thread_type", 40), A03("end_reason", 40), A03("error_type", 80)), AbstractC11560ex.A0T("CAMERA_VIEW_READY", "CAMERA_FIRST_FRAME"), 5505156, 2);
        A0G = c14v14;
        C14V c14vA00 = A00(378675184);
        A0M = c14vA00;
        C14V c14vA002 = A00(378669638);
        A0L = c14vA002;
        C14V c14v15 = new C14V(AbstractC11560ex.A0T(A03("entry_point", 24), A03("media_type", 8), A03("transport", 8), A01("media_count"), A03("viewer_entry_point", 32)), AbstractC11560ex.A0T("prepare_start", "prepare_end", "present_start"), 872944088, 20);
        A0E = c14v15;
        C14V c14v16 = new C14V(AbstractC11560ex.A0T(A03("last_error", 40), A03("send_attribution", 30), A01("transport_type"), A01("did_retry_send"), A01("thread_type"), A01("active_sends_at_trace_start"), A01("task_system_retry_send_trace"), A03("offline_threading_id", 20)), null, 549265716, 20);
        A0P = c14v16;
        C14V c14v17 = new C14V(AbstractC11560ex.A0T(A03("offline_threading_id", 20), A03("ps2s_offline_threading_id", 20)), null, 936450723, 20);
        A0N = c14v17;
        C14W[] c14wArr = new C14W[31];
        System.arraycopy(new C14W[]{A03("ai", 4), A03("at", 2), A03("ec", 8), A03("error_domain", 40), A03("log_entry_point", 20), A03("persistent_id", 36), A03("send_attribution", 50), A03("send_origin", 18), A03("send_trigger", 40), A03("step", 30), A03("ttype", 4), A03("trace_id", 23), A03("xma_send_method", 15), A03("network_state_at_start", 20), A03("chatd_connection_state", 15), A03("uit_failure_reason", 40), A03("get_transcode_config_exception", BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS), A01("h_s_publish"), A01("a_s_publish"), A01("d_s_publish"), A01("m_s_publish"), A01("h_s_encrypt"), A01("a_s_encrypt"), A01("m_s_encrypt"), A01("d_s_encrypt"), A01("h_s_upload"), A01("a_s_upload")}, 0, c14wArr, 0, 27);
        System.arraycopy(new C14W[]{A01("d_s_upload"), A01("m_s_upload"), A03("forward_source_protocol", 8), A03("forward_source_surface", 24)}, 0, c14wArr, 27, 4);
        C14V c14v18 = new C14V(AbstractC11560ex.A0T(c14wArr), null, 919808481, 20);
        A0A = c14v18;
        C14W[] c14wArr2 = new C14W[29];
        A07("ai", c14wArr2, 4, 0);
        A07("at", c14wArr2, 2, 1);
        A07("ec", c14wArr2, 8, 2);
        A07("error_domain", c14wArr2, 40, 3);
        A07("log_entry_point", c14wArr2, 20, 4);
        A07("persistent_id", c14wArr2, 36, 5);
        A07("send_attribution", c14wArr2, 50, 6);
        A07("send_origin", c14wArr2, 18, 7);
        A07("send_trigger", c14wArr2, 40, 8);
        A07("step", c14wArr2, 30, 9);
        A07("ttype", c14wArr2, 4, 10);
        c14wArr2[11] = A03("trace_id", 23);
        A07("xma_send_method", c14wArr2, 15, 12);
        A06("network_state_at_start", "chatd_connection_state", c14wArr2, 20, 15);
        A07("uit_failure_reason", c14wArr2, 40, 15);
        A07("get_transcode_config_exception", c14wArr2, BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS, 16);
        c14wArr2[17] = A01("h_s_publish");
        c14wArr2[19] = A02("a_s_publish", "d_s_publish", c14wArr2, 18);
        c14wArr2[21] = A02("m_s_publish", "h_s_encrypt", c14wArr2, 20);
        c14wArr2[22] = A01("a_s_encrypt");
        A05(A02("m_s_encrypt", "d_s_encrypt", c14wArr2, 23), "h_s_upload", "a_s_upload", c14wArr2);
        c14wArr2[28] = A02("d_s_upload", "m_s_upload", c14wArr2, 27);
        C14V c14v19 = new C14V(AbstractC11560ex.A0T(c14wArr2), null, 919808481, 20);
        A06 = c14v19;
        C14W[] c14wArr3 = new C14W[28];
        A07("ai", c14wArr3, 4, 0);
        A07("at", c14wArr3, 2, 1);
        A07("ec", c14wArr3, 8, 2);
        A07("error_domain", c14wArr3, 40, 3);
        A07("log_entry_point", c14wArr3, 20, 4);
        A07("persistent_id", c14wArr3, 36, 5);
        A07("send_attribution", c14wArr3, 50, 6);
        A07("send_trigger", c14wArr3, 40, 7);
        A07("step", c14wArr3, 30, 8);
        A07("ttype", c14wArr3, 4, 9);
        A07("trace_id", c14wArr3, 23, 10);
        c14wArr3[11] = A03("xma_send_method", 15);
        A07("network_state_at_start", c14wArr3, 20, 12);
        A06("chatd_connection_state", "uit_failure_reason", c14wArr3, 15, 40);
        A07("get_transcode_config_exception", c14wArr3, BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS, 15);
        c14wArr3[17] = A02("h_s_publish", "a_s_publish", c14wArr3, 16);
        c14wArr3[19] = A02("d_s_publish", "m_s_publish", c14wArr3, 18);
        c14wArr3[21] = A02("h_s_encrypt", "a_s_encrypt", c14wArr3, 20);
        c14wArr3[22] = A01("m_s_encrypt");
        A05(A02("d_s_encrypt", "h_s_upload", c14wArr3, 23), "a_s_upload", "d_s_upload", c14wArr3);
        c14wArr3[27] = A01("m_s_upload");
        C14V c14v20 = new C14V(AbstractC11560ex.A0T(c14wArr3), null, 919808481, 20);
        A07 = c14v20;
        C14V c14v21 = new C14V(AbstractC11560ex.A0T(A03("ai", 4), A03("at", 2), A03("ec", 8), A03("error_domain", 40), A03("log_entry_point", 20), A03("send_attribution", 30), A03("step", 30), A03("ttype", 4), A03("trace_id", 23)), null, 919808481, 5);
        A08 = c14v21;
        C14W[] c14wArr4 = new C14W[28];
        A07("ai", c14wArr4, 4, 0);
        A07("at", c14wArr4, 2, 1);
        A07("ec", c14wArr4, 8, 2);
        A07("error_domain", c14wArr4, 40, 3);
        A07("log_entry_point", c14wArr4, 20, 4);
        A07("persistent_id", c14wArr4, 36, 5);
        A07("send_attribution", c14wArr4, 50, 6);
        A07("send_trigger", c14wArr4, 40, 7);
        A07("step", c14wArr4, 30, 8);
        A07("ttype", c14wArr4, 4, 9);
        A07("trace_id", c14wArr4, 23, 10);
        c14wArr4[11] = A03("xma_send_method", 15);
        A07("network_state_at_start", c14wArr4, 20, 12);
        A06("chatd_connection_state", "uit_failure_reason", c14wArr4, 15, 40);
        A07("get_transcode_config_exception", c14wArr4, BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS, 15);
        c14wArr4[17] = A02("h_s_publish", "a_s_publish", c14wArr4, 16);
        c14wArr4[19] = A02("d_s_publish", "m_s_publish", c14wArr4, 18);
        c14wArr4[21] = A02("h_s_encrypt", "a_s_encrypt", c14wArr4, 20);
        c14wArr4[22] = A01("m_s_encrypt");
        A05(A02("d_s_encrypt", "h_s_upload", c14wArr4, 23), "a_s_upload", "d_s_upload", c14wArr4);
        c14wArr4[27] = A01("m_s_upload");
        C14V c14v22 = new C14V(AbstractC11560ex.A0T(c14wArr4), null, 919807829, 20);
        A09 = c14v22;
        C14V c14v23 = new C14V(AbstractC11560ex.A0T(A03("log_entry_point", 40), A03("mt0", 2), A03("send_origin", 18), A03("step", 30), A01("attachment_count"), A01("media_type"), A01("media_type_0"), A01("num_of_attachments"), A01("thread_type")), null, 919800524, 100);
        A0C = c14v23;
        C14V c14v24 = new C14V(AbstractC11560ex.A0T(A03("log_entry_point", 20), A03("otid", 20), A03("step", 20), A03("trace_id", 30), A03("mt0", 2), A01("is_gen_ai_thread"), A01("media_type_0"), A01("num_of_attachments"), A01("original_file_size_0"), A01("original_preview_height_0"), A01("original_preview_width_0")), null, 919800524, 20);
        A0B = c14v24;
        A00 = AbstractC13750jS.A01(A04(c14v), A04(c14v2), A04(c14v3), A04(c14v4), A04(c14v6), A04(c14v7), A04(c14v16), A04(c14v17), A04(c14v18), A04(c14v19), A04(c14v20), A04(c14v21), A04(c14v22), A04(c14v23), A04(c14v24), A04(c14v5), A04(c14v8), A04(c14v9), A04(c14v13), A04(c14v10), A04(c14v11), A04(c14v12), A04(c14v14), A04(c14vA00), A04(c14vA002), A04(c14v15));
    }

    public static final C14V A00(int i) {
        return new C14V(AbstractC11560ex.A0T(A03("player_type", 16), A03("progress_source", 32), A03("failure_reason", 32), A01("controls_ready"), A01("progress_advanced")), AbstractC11560ex.A0T("controls_ready_point", "progress_advanced_point", "status"), i, 8);
    }

    public static C19470v0 A01(String str) {
        return new C19470v0(Integer.class, str, 5);
    }

    public static C19470v0 A02(String str, String str2, Object[] objArr, int i) {
        objArr[i] = new C19470v0(Integer.class, str, 5);
        return new C19470v0(Integer.class, str2, 5);
    }

    public static C19480v1 A03(String str, int i) {
        return new C19480v1(str, i);
    }

    public static C12230gM A04(C14V c14v) {
        return new C12230gM(c14v.A05.getValue(), c14v);
    }

    public static void A05(Object obj, String str, String str2, Object[] objArr) {
        objArr[24] = obj;
        objArr[25] = new C19470v0(Integer.class, str, 5);
        objArr[26] = new C19470v0(Integer.class, str2, 5);
    }

    public static void A06(String str, String str2, Object[] objArr, int i, int i2) {
        objArr[13] = new C19480v1(str, i);
        objArr[14] = new C19480v1(str2, i2);
    }

    public static void A07(String str, Object[] objArr, int i, int i2) {
        objArr[i2] = new C19480v1(str, i);
    }
}
