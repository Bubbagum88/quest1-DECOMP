package kotlin;

import android.content.Context;
import android.os.Bundle;
import android.os.Messenger;
import android.os.PowerManager;
import javax.annotation.Nullable;

/* renamed from: X.0Mk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02120Mk {
    public PowerManager.WakeLock A00;

    @Nullable
    public C0MO A01;
    public final int A02;
    public final Context A03;

    @Nullable
    public final Bundle A04;

    @Nullable
    public final Messenger A05;
    public final C0MM A06;

    @Nullable
    public final C0Mf A07;

    @Nullable
    public final String A08;

    public static C02120Mk A00(Context context, Bundle bundle) throws C0Ld {
        Messenger messenger = (Messenger) bundle.getParcelable("_messenger");
        Bundle bundle2 = bundle.getBundle("_extras");
        String string = bundle.getString("_hack_action");
        int i = bundle.getInt("_job_id", -1);
        if (i == -1) {
            throw new C0Ld(AnonymousClass000.A0S(bundle.get("_job_id"), AnonymousClass000.A0f("_job_id is ")));
        }
        Bundle bundle3 = bundle.getBundle("_fallback_config");
        return new C02120Mk(context, bundle2, messenger, new C0MM(bundle.getBundle("_upload_job_config")), bundle3 != null ? new C0Mf(bundle3.getLong("min_delay_ms", -1L), bundle3.getLong("max_delay_ms", -1L), bundle3.getString("action")) : null, string, i);
    }

    public C02120Mk(@Nullable Context context, @Nullable Bundle bundle, @Nullable Messenger messenger, C0MM c0mm, C0Mf c0Mf, @Nullable String str, int i) {
        this.A05 = messenger;
        this.A04 = bundle;
        this.A08 = str;
        this.A06 = c0mm;
        this.A02 = i;
        this.A03 = context;
        this.A07 = c0Mf;
    }
}
