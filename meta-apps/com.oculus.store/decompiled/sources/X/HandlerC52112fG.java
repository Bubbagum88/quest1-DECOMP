package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.Iterator;

/* renamed from: X.2fG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class HandlerC52112fG extends Handler {
    public final int $t;
    public final Object A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public HandlerC52112fG(Looper looper, Object obj, int i) {
        super(looper);
        this.$t = i;
        this.A00 = obj;
    }

    @Override // android.os.Handler
    public final void handleMessage(Message message) {
        if (this.$t != 0) {
            C12060fs.A0P(message, 0);
            switch (message.what) {
                case BackgroundStartupDetector.COLDSTART_QUEUE_DRAINED /* 49181 */:
                    ((BackgroundStartupDetector) this.A00).handleColdStartQueueDrained();
                    return;
                case BackgroundStartupDetector.ACTIVITY_CREATE_QUEUE_DRAINED /* 49182 */:
                    ((BackgroundStartupDetector) this.A00).handleActivityCreateQueueDrained();
                    return;
                default:
                    return;
            }
        }
        C0UU c0uu = (C0UU) this.A00;
        int i = message.what;
        if (i == 0) {
            C0UV c0uvA01 = (C0UV) message.obj;
            int i2 = message.arg1;
            int i3 = message.arg2;
            boolean z = i3 != -1;
            int i4 = c0uu.A02 - i2;
            c0uu.A02 = i4;
            if (i4 == 0) {
                if (c0uvA01.A02 == -9223372036854775807L) {
                    c0uvA01 = c0uvA01.A01(c0uvA01.A05, 0L, c0uvA01.A01, c0uvA01.A0D);
                }
                if ((!AnonymousClass000.A1U(c0uu.A08.A03.A03()) || c0uu.A0B) && AnonymousClass000.A1U(c0uvA01.A03.A03())) {
                    c0uu.A00 = 0;
                    c0uu.A01 = 0;
                    c0uu.A05 = 0L;
                    c0uu.A04 = 0L;
                }
                int i5 = c0uu.A0B ? 0 : 2;
                c0uu.A0B = false;
                C0UU.A03(c0uu, c0uvA01, i3, i5, z);
                return;
            }
            return;
        }
        if (i == 1) {
            C05M c05m = (C05M) message.obj;
            if (c0uu.A06.equals(c05m)) {
                return;
            }
            c0uu.A06 = c05m;
            Iterator<InterfaceC07670Vq> it = c0uu.A0X.iterator();
            while (it.hasNext()) {
                it.next().AFl(c05m);
            }
            return;
        }
        if (i == 2) {
            C01T c01t = (C01T) message.obj;
            c0uu.A07 = c01t;
            Iterator<InterfaceC07670Vq> it2 = c0uu.A0X.iterator();
            while (it2.hasNext()) {
                it2.next().AFs(c01t);
            }
            return;
        }
        if (i != 3) {
            if (i != 4 && i != 5) {
                throw new IllegalStateException();
            }
            return;
        }
        int i6 = c0uu.A03 - 1;
        c0uu.A03 = i6;
        if (i6 == 0) {
            c0uu.A0D = ((Boolean) message.obj).booleanValue();
            Iterator<InterfaceC07670Vq> it3 = c0uu.A0X.iterator();
            while (it3.hasNext()) {
                InterfaceC07670Vq next = it3.next();
                boolean z2 = c0uu.A0D;
                if (z2) {
                    next.AFv(c0uu.A08.A00, z2);
                }
            }
        }
    }
}
