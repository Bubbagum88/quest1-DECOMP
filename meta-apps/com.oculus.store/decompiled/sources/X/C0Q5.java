package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.SystemClock;
import android.util.Pair;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0Q5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q5 extends Handler {
    public boolean A00;
    public final /* synthetic */ C0RE A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Q5(Looper looper, C0RE c0re) {
        super(looper);
        this.A01 = c0re;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.Handler
    public final void handleMessage(Message message) {
        Exception excA4k;
        C06350Qi c06350Qi = (C06350Qi) message.obj;
        try {
            int i = message.what;
            if (i == 1) {
                excA4k = this.A01.A0E.A4k((C05010La) c06350Qi.A03);
            } else {
                if (i != 2) {
                    throw new RuntimeException();
                }
                C0RE c0re = this.A01;
                excA4k = c0re.A0E.A4i((C0LZ) c06350Qi.A03, c0re.A0H);
            }
        } catch (C05230Lw e) {
            C06350Qi c06350Qi2 = (C06350Qi) message.obj;
            excA4k = e;
            if (c06350Qi2.A04) {
                int i2 = c06350Qi2.A00 + 1;
                c06350Qi2.A00 = i2;
                InterfaceC04590Jk interfaceC04590Jk = this.A01.A0F;
                excA4k = e;
                if (i2 <= interfaceC04590Jk.A8M(3)) {
                    AtomicLong atomicLong = C0H9.A06;
                    C0H9 c0h9 = new C0H9(e.uriAfterRedirects, e.dataSpec, e.responseHeaders, c06350Qi2.A02, SystemClock.elapsedRealtime(), SystemClock.elapsedRealtime() - c06350Qi2.A01);
                    C05740Ny c05740Ny = new C05740Ny(3);
                    boolean z = e.getCause() instanceof IOException;
                    Throwable cause = e.getCause();
                    long jA9I = interfaceC04590Jk.A9I(new C04610Jm(c0h9, c05740Ny, z ? (IOException) cause : new C0R1(cause), c06350Qi2.A00));
                    excA4k = e;
                    if (jA9I != -9223372036854775807L) {
                        synchronized (this) {
                            if (!this.A00) {
                                sendMessageDelayed(Message.obtain(message), jA9I);
                                return;
                            }
                            excA4k = e;
                        }
                    }
                }
            }
        } catch (Exception e2) {
            AbstractC06100Pi.A06("DefaultDrmSession", "Key/provisioning request produced an unexpected exception. Not retrying.", e2);
            excA4k = e2;
        }
        C0RE c0re2 = this.A01;
        synchronized (this) {
            if (!this.A00) {
                AnonymousClass001.A11(c0re2.A0C, Pair.create(c06350Qi.A03, excA4k), message.what);
            }
        }
    }
}
