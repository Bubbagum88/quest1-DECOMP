package X;

import android.os.Bundle;
import com.facebook.analytics2.logger.interfaces.DefaultFalcoAcsProvider;
import com.facebook.analytics2.logger.interfaces.DefaultHandlerThreadFactory;
import com.facebook.catalyst.modules.analytics.ReactNativeAnalyticsUploader;
import java.io.File;

/* renamed from: X.189, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass189 {
    public String A00;
    public final int A01;
    public final C18f A02;
    public final File A03;
    public final Integer A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final String A0A;
    public final String A0B;
    public final String A0C;
    public final boolean A0D;
    public final boolean A0E;

    public AnonymousClass189(C18S c18s, File file) {
        this.A00 = DefaultFalcoAcsProvider.class.getName();
        this.A0C = ReactNativeAnalyticsUploader.class.getName();
        this.A09 = null;
        this.A08 = null;
        this.A0A = DefaultHandlerThreadFactory.class.getName();
        this.A0B = null;
        this.A03 = file;
        this.A04 = c18s.A01;
        this.A07 = c18s.A02;
        this.A01 = 20000;
        this.A0D = false;
        this.A0E = false;
        this.A05 = null;
        Class cls = c18s.A00;
        this.A06 = cls != null ? cls.getName() : null;
        this.A02 = null;
    }

    public AnonymousClass189(Bundle bundle) throws C236618l {
        String string = bundle.getString("uploader_class");
        if (string == null) {
            throw new C236618l("uploader_class is null or empty");
        }
        String string2 = bundle.getString("flexible_sampling_updater");
        string2 = string2 == null ? null : string2;
        String string3 = bundle.getString("acs_provider");
        string3 = string3 == null ? null : string3;
        String string4 = bundle.getString("privacy_policy");
        string4 = string4 == null ? null : string4;
        String string5 = bundle.getString("thread_handler_factory");
        string5 = string5 == null ? null : string5;
        String string6 = bundle.getString("upload_job_instrumentation");
        string6 = string6 == null ? null : string6;
        String string7 = bundle.getString("priority_dir");
        if (string7 == null) {
            throw new C236618l("priority_dir is null or empty");
        }
        int i = bundle.getInt("network_priority", 0);
        String string8 = bundle.getString("marauder_tier");
        if (string8 == null) {
            throw new C236618l("marauder_tier is null or empty");
        }
        int i2 = bundle.getInt("multi_batch_payload_size", 20000);
        bundle.getString("ffdb_token");
        String string9 = bundle.getString("ffdb_provider");
        string9 = string9 == null ? null : string9;
        this.A0C = string;
        this.A09 = string2;
        this.A08 = string4;
        this.A0A = string5;
        this.A0B = string6;
        this.A03 = new File(string7);
        this.A04 = C1VU.A00(2)[i];
        this.A07 = string8;
        this.A01 = i2;
        this.A0D = bundle.getInt("non_sticky_handling", 0) == 1;
        this.A0E = bundle.getInt("use_fifo_uploads", 0) == 1;
        String string10 = bundle.getString("batch_payload_iterator_factory");
        this.A05 = string10 == null ? null : string10;
        this.A00 = string3;
        this.A06 = string9;
        String string11 = bundle.getString("upload_extra_params_user_id");
        if (string11 == null) {
            this.A02 = null;
        } else {
            this.A02 = new C18f(string11);
        }
    }
}
