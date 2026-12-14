package X;

import android.os.Bundle;
import java.io.File;

/* renamed from: X.0Fs, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fs {
    public String A00;
    public final int A01;
    public final File A02;
    public final Integer A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final String A0A;
    public final boolean A0B;

    public C0Fs(Bundle bundle) {
        C0P1 c0p1 = new C0P1(bundle);
        String A37 = c0p1.A37("uploader_class", null);
        if (A37 == null) {
            throw new C0FE("uploader_class is null or empty");
        }
        String A372 = c0p1.A37("flexible_sampling_updater", null);
        String A373 = c0p1.A37("acs_provider", null);
        String A374 = c0p1.A37("privacy_policy", null);
        String A375 = c0p1.A37("thread_handler_factory", null);
        String A376 = c0p1.A37("upload_job_instrumentation", null);
        String A377 = c0p1.A37("priority_dir", null);
        if (A377 == null) {
            throw new C0FE("priority_dir is null or empty");
        }
        int A2d = c0p1.A2d("network_priority", 0);
        String A378 = c0p1.A37("marauder_tier", null);
        if (A378 == null) {
            throw new C0FE("marauder_tier is null or empty");
        }
        int A2d2 = c0p1.A2d("multi_batch_payload_size", 20000);
        this.A0A = A37;
        this.A07 = A372;
        this.A06 = A374;
        this.A08 = A375;
        this.A09 = A376;
        this.A02 = new File(A377);
        this.A03 = AnonymousClass001.A00(2)[A2d];
        this.A05 = A378;
        this.A01 = A2d2;
        this.A0B = c0p1.A2d("non_sticky_handling", 0) == 1;
        this.A04 = c0p1.A37("batch_payload_iterator_factory", null);
        this.A00 = A373;
    }
}
