package X;

import android.os.Looper;
import android.os.SystemClock;
import java.io.IOException;
import java.util.concurrent.Executors;

/* renamed from: X.0KV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KV implements InterfaceC04860Kl {
    public C0KW<? extends InterfaceC04790Ke> A00;
    public IOException A01;
    public final InterfaceExecutorC04880Kn A02;
    public static final C04760Kb A05 = new C04760Kb(0, -9223372036854775807L);
    public static final C04760Kb A03 = new C04760Kb(2, -9223372036854775807L);
    public static final C04760Kb A04 = new C04760Kb(3, -9223372036854775807L);

    public C0KV(String str) {
        this(new C04570Ji(new C52482fv(2), Executors.newSingleThreadExecutor(new ThreadFactoryC30251cs(AbstractC10410d4.A0G("ExoPlayer:Loader:", str), 1))));
    }

    /* JADX WARN: Incorrect types in method signature: <T::LX/0Ke;>(TT;LX/0KX<TT;>;I)J */
    public final long A00(C0KX c0kx, InterfaceC04790Ke interfaceC04790Ke, int i) {
        Looper looperMyLooper = Looper.myLooper();
        C0PR.A01(looperMyLooper);
        this.A01 = null;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        C0KW<? extends InterfaceC04790Ke> c0kw = new C0KW<>(looperMyLooper, c0kx, interfaceC04790Ke, this, i, jElapsedRealtime);
        C0KV c0kv = c0kw.A09;
        C0PR.A04(c0kv.A00 == null);
        c0kv.A00 = c0kw;
        C0KW.A00(c0kw);
        return jElapsedRealtime;
    }

    public final void A01() {
        C0KW<? extends InterfaceC04790Ke> c0kw = this.A00;
        C0PR.A01(c0kw);
        c0kw.A01(false);
    }

    public final void A02(final InterfaceC04850Kk interfaceC04850Kk) {
        C0KW<? extends InterfaceC04790Ke> c0kw = this.A00;
        if (c0kw != null) {
            c0kw.A01(true);
        }
        if (interfaceC04850Kk != null) {
            this.A02.execute(new Runnable(interfaceC04850Kk) { // from class: X.0Ka
                public static final String __redex_internal_original_name = "Loader$ReleaseTask";
                public final InterfaceC04850Kk A00;

                {
                    this.A00 = interfaceC04850Kk;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    this.A00.AFC();
                }
            });
        }
        C04570Ji c04570Ji = (C04570Ji) this.A02;
        c04570Ji.A00.accept(c04570Ji.A01);
    }

    @Override // X.InterfaceC04860Kl
    public final void ACb() {
        IOException iOException = this.A01;
        if (iOException != null) {
            throw iOException;
        }
        C0KW<? extends InterfaceC04790Ke> c0kw = this.A00;
        if (c0kw != null) {
            int i = c0kw.A05;
            IOException iOException2 = c0kw.A01;
            if (iOException2 != null && c0kw.A00 > i) {
                throw iOException2;
            }
        }
    }

    public C0KV(InterfaceExecutorC04880Kn interfaceExecutorC04880Kn) {
        this.A02 = interfaceExecutorC04880Kn;
    }
}
