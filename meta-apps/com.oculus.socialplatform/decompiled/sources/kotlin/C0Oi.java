package kotlin;

import com.facebook.infer.annotation.NullsafeStrict;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* renamed from: X.0Oi, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Oi {

    @Nullable
    public C0Oi A00;

    @Nullable
    public C02490Oj A01;
    public boolean A02;
    public AtomicInteger A03 = new AtomicInteger(0);

    public final void A02() {
        C0Oi c0Oi = this.A00;
        if (c0Oi != null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Already added to ", c0Oi));
        }
    }

    public final void A03(C02490Oj c02490Oj) {
        String A03;
        int incrementAndGet = this.A03.incrementAndGet();
        if (incrementAndGet == 1) {
            this.A01 = c02490Oj;
            if (!this.A02) {
                this.A02 = true;
                return;
            }
            A03 = "Internal bug, expected object to be immutable";
        } else {
            A03 = C03K.A03("Acquired object with non-zero initial refCount current = ", incrementAndGet);
        }
        throw AnonymousClass001.A0N(A03);
    }
}
