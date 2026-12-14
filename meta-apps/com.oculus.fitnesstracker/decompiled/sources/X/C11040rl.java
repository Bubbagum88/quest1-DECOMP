package X;

import android.content.Context;
import android.content.res.Resources;

/* renamed from: X.0rl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11040rl implements C0GA {
    public final Context A00;
    public final C0rk A01;
    public final C143612m A02;

    public C11040rl(Context context) {
        C10610qs c10610qs;
        C140811d c140811d = C140811d.A0I;
        C0G7.A02(c140811d, "ImagePipelineFactory was not initialized!");
        this.A00 = context;
        C143612m A07 = c140811d.A07();
        this.A02 = A07;
        C0rk c0rk = new C0rk();
        this.A01 = c0rk;
        Resources resources = context.getResources();
        synchronized (C10610qs.class) {
            c10610qs = C10610qs.A05;
            if (c10610qs == null) {
                c10610qs = new C10610qs();
                C10610qs.A05 = c10610qs;
            }
        }
        C140811d.A06(c140811d);
        ScheduledExecutorServiceC11090rq scheduledExecutorServiceC11090rq = ScheduledExecutorServiceC11090rq.A01;
        if (scheduledExecutorServiceC11090rq == null) {
            scheduledExecutorServiceC11090rq = new ScheduledExecutorServiceC11090rq();
            ScheduledExecutorServiceC11090rq.A01 = scheduledExecutorServiceC11090rq;
        }
        InterfaceC141811t interfaceC141811t = A07.A05;
        c0rk.A00 = resources;
        c0rk.A01 = c10610qs;
        c0rk.A03 = scheduledExecutorServiceC11090rq;
        c0rk.A02 = interfaceC141811t;
    }

    @Override // X.C0GA
    public final /* bridge */ /* synthetic */ Object get() {
        return new C11060rn(this.A00, this.A01, this.A02);
    }
}
