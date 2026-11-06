package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.Messenger;
import android.os.PowerManager;
import java.util.List;

/* renamed from: X.185, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass185 {
    public static List<Handler> A09;
    public PowerManager.WakeLock A00;
    public InterfaceC236018d A01;
    public final int A02;
    public final Context A03;
    public final Bundle A04;
    public final Messenger A05;
    public final AnonymousClass189 A06;
    public final C229315b A07;
    public final String A08;

    public AnonymousClass185(Context context, Bundle bundle, Messenger messenger, AnonymousClass189 anonymousClass189, C229315b c229315b, String str, int i) {
        this.A05 = messenger;
        this.A04 = bundle;
        this.A08 = str;
        this.A06 = anonymousClass189;
        this.A02 = i;
        this.A03 = context;
        this.A07 = c229315b;
    }

    public static AnonymousClass185 A00(Context context, Bundle bundle) {
        C229315b c229315b;
        Messenger messenger = (Messenger) bundle.getParcelable("_messenger");
        Bundle bundle2 = bundle.getBundle("_extras");
        String string = bundle.getString("_hack_action");
        int i = bundle.getInt("_job_id", -1);
        if (i == -1) {
            throw new C236618l(AnonymousClass001.A0f(bundle.get("_job_id"), AnonymousClass000.A0o("_job_id is ")));
        }
        Bundle bundle3 = bundle.getBundle("_fallback_config");
        AnonymousClass189 anonymousClass189 = new AnonymousClass189(bundle.getBundle("_upload_job_config"));
        if (bundle3 != null) {
            c229315b = new C229315b(bundle3.getLong("min_delay_ms", -1L), bundle3.getString("action"), bundle3.getLong("max_delay_ms", -1L));
        } else {
            c229315b = null;
        }
        return new AnonymousClass185(context, bundle2, messenger, anonymousClass189, c229315b, string, i);
    }

    public final Bundle A01() {
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putParcelable("_messenger", this.A05);
        bundleA0J.putBundle("_extras", this.A04);
        bundleA0J.putString("_hack_action", this.A08);
        AnonymousClass189 anonymousClass189 = this.A06;
        Bundle bundleA0J2 = AnonymousClass000.A0J();
        bundleA0J2.putString("uploader_class", anonymousClass189.A0C);
        bundleA0J2.putString("flexible_sampling_updater", anonymousClass189.A09);
        bundleA0J2.putString("privacy_policy", anonymousClass189.A08);
        bundleA0J2.putString("thread_handler_factory", anonymousClass189.A0A);
        bundleA0J2.putString("upload_job_instrumentation", anonymousClass189.A0B);
        bundleA0J2.putString("priority_dir", anonymousClass189.A03.getAbsolutePath());
        bundleA0J2.putInt("network_priority", anonymousClass189.A04.intValue());
        bundleA0J2.putString("marauder_tier", anonymousClass189.A07);
        bundleA0J2.putInt("multi_batch_payload_size", anonymousClass189.A01);
        bundleA0J2.putInt("non_sticky_handling", anonymousClass189.A0D ? 1 : 0);
        bundleA0J2.putInt("use_fifo_uploads", anonymousClass189.A0E ? 1 : 0);
        bundleA0J2.putString("batch_payload_iterator_factory", anonymousClass189.A05);
        bundleA0J2.putString("acs_provider", anonymousClass189.A00);
        bundleA0J2.putString("ffdb_provider", anonymousClass189.A06);
        C18f c18f = anonymousClass189.A02;
        bundleA0J2.putString("upload_extra_params_user_id", c18f != null ? c18f.A00 : null);
        bundleA0J.putBundle("_upload_job_config", new Bundle(bundleA0J2));
        bundleA0J.putInt("_job_id", this.A02);
        C229315b c229315b = this.A07;
        if (c229315b != null) {
            Bundle bundleA0J3 = AnonymousClass000.A0J();
            bundleA0J3.putLong("min_delay_ms", c229315b.A01);
            bundleA0J3.putLong("max_delay_ms", c229315b.A00);
            bundleA0J3.putString("action", c229315b.A02);
            bundleA0J3.putInt("__VERSION_CODE", AbstractC18500tC.A01());
            bundleA0J.putBundle("_fallback_config", bundleA0J3);
        }
        return bundleA0J;
    }
}
