package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Messenger;
import android.os.PowerManager;

/* renamed from: X.0GD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GD {
    public PowerManager.WakeLock A00;
    public C0Fu A01;
    public final int A02;
    public final Context A03;
    public final Bundle A04;
    public final Messenger A05;
    public final C0Fs A06;
    public final C0G9 A07;
    public final String A08;

    public static C0GD A00(Context context, Bundle bundle) {
        C0G9 c0g9;
        Messenger messenger = (Messenger) bundle.getParcelable("_messenger");
        Bundle bundle2 = bundle.getBundle("_extras");
        String string = bundle.getString("_hack_action");
        int i = bundle.getInt("_job_id", -1);
        if (i == -1) {
            throw new C0FE(AnonymousClass000.A0E(bundle.get("_job_id"), AnonymousClass000.A0O("_job_id is ")));
        }
        Bundle bundle3 = bundle.getBundle("_fallback_config");
        C0Fs c0Fs = new C0Fs(bundle.getBundle("_upload_job_config"));
        if (bundle3 != null) {
            c0g9 = new C0G9(bundle3.getString("action"), bundle3.getLong("min_delay_ms", -1L), bundle3.getLong("max_delay_ms", -1L));
        } else {
            c0g9 = null;
        }
        return new C0GD(context, bundle2, messenger, c0Fs, c0g9, string, i);
    }

    public C0GD(Context context, Bundle bundle, Messenger messenger, C0Fs c0Fs, C0G9 c0g9, String str, int i) {
        this.A05 = messenger;
        this.A04 = bundle;
        this.A08 = str;
        this.A06 = c0Fs;
        this.A02 = i;
        this.A03 = context;
        this.A07 = c0g9;
    }
}
