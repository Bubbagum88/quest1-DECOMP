package kotlin;

import com.facebook.infer.annotation.NullsafeStrict;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* renamed from: X.1O4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1O4 {

    @Nullable
    public C1O4 A00;

    @Nullable
    public C1O6 A01;
    public AtomicInteger A02 = new AtomicInteger(0);
    public boolean A03;

    public final void A01() {
        C1O4 c1o4 = this.A00;
        if (c1o4 != null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0P("Already added to ", c1o4));
        }
    }

    public final void A02(C1O6 c1o6) {
        String strA05;
        int iIncrementAndGet = this.A02.incrementAndGet();
        if (iIncrementAndGet == 1) {
            this.A01 = c1o6;
            if (!this.A03) {
                this.A03 = true;
                return;
            }
            strA05 = "Internal bug, expected object to be immutable";
        } else {
            strA05 = AnonymousClass008.A05("Acquired object with non-zero initial refCount current = ", iIncrementAndGet);
        }
        throw AnonymousClass000.A0H(strA05);
    }
}
