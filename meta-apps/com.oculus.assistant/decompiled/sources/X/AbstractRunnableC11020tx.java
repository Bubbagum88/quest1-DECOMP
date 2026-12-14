package X;

import android.content.Context;

/* renamed from: X.0tx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractRunnableC11020tx implements Runnable {
    public static final String __redex_internal_original_name = "FederatedLearningSchedulingSuccessRunnable";
    public final Context A00;

    @Override // java.lang.Runnable
    public final void run() {
        Context context = this.A00;
        String str = this instanceof C11010tw ? "assistant_smart_keyboard_fl_recent_submit_time" : this instanceof C11030ty ? "assistant_smart_keyboard_fa_recent_submit_time" : this instanceof C11040tz ? "assistant_smart_keyboard_fa_generic_executor_recent_submit_time" : this instanceof C11050u0 ? "assistant_smart_compose_fl_recent_submit_time" : this instanceof C11060u1 ? "assistant_dictation_fl_recent_submit_time" : "assistant_generic_fa_recent_submit_time";
        C02940Rv.A07(context, 0);
        if (C0S9.A09(context).getLong(str, -1L) == -1) {
            C0SA.A0X(C0S9.A09(context).edit(), str, System.currentTimeMillis());
        }
    }

    public AbstractRunnableC11020tx(Context context) {
        this.A00 = context;
    }
}
