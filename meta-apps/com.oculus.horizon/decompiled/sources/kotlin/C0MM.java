package kotlin;

import android.os.Bundle;
import java.io.File;
import javax.annotation.Nullable;
import retrofit.client.Defaults;

/* renamed from: X.0MM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MM {
    public String A00;
    public final int A01;
    public final File A02;
    public final Integer A03;

    @Nullable
    public final String A04;
    public final String A05;

    @Nullable
    public final String A06;

    @Nullable
    public final String A07;
    public final String A08;

    @Nullable
    public final String A09;
    public final String A0A;
    public final boolean A0B;

    public C0MM(Bundle bundle) throws C0Ld {
        C0jQ c0jQ = new C0jQ(bundle);
        String strA3f = c0jQ.A3f("uploader_class", null);
        if (strA3f == null) {
            throw new C0Ld("uploader_class is null or empty");
        }
        String strA3f2 = c0jQ.A3f("flexible_sampling_updater", null);
        String strA3f3 = c0jQ.A3f("acs_provider", null);
        String strA3f4 = c0jQ.A3f("privacy_policy", null);
        String strA3f5 = c0jQ.A3f("thread_handler_factory", null);
        String strA3f6 = c0jQ.A3f("upload_job_instrumentation", null);
        String strA3f7 = c0jQ.A3f("priority_dir", null);
        if (strA3f7 == null) {
            throw new C0Ld("priority_dir is null or empty");
        }
        int iA30 = c0jQ.A30("network_priority", 0);
        String strA3f8 = c0jQ.A3f("marauder_tier", null);
        if (strA3f8 == null) {
            throw new C0Ld("marauder_tier is null or empty");
        }
        int iA302 = c0jQ.A30("multi_batch_payload_size", Defaults.READ_TIMEOUT_MILLIS);
        this.A0A = strA3f;
        this.A07 = strA3f2;
        this.A06 = strA3f4;
        this.A08 = strA3f5;
        this.A09 = strA3f6;
        this.A02 = AnonymousClass000.A0D(strA3f7);
        this.A03 = AnonymousClass004.A00(2)[iA30];
        this.A05 = strA3f8;
        this.A01 = iA302;
        this.A0B = c0jQ.A30("non_sticky_handling", 0) == 1;
        this.A04 = c0jQ.A3f("batch_payload_iterator_factory", null);
        this.A00 = strA3f3;
    }
}
