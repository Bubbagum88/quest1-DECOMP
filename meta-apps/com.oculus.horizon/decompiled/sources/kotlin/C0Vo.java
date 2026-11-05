package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeoutException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Vo, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Vo {

    @GuardedBy("this")
    @Nullable
    public Throwable A00 = null;
    public final int A01;
    public final long A02;
    public final C07550ol A03;
    public final EnumC07290oH A04;
    public final String A05;

    @Nullable
    public volatile InterfaceFutureC07950pX<?> A06;

    @Nullable
    public volatile C0WJ A07;

    public final void A00() {
        synchronized (this) {
            this.A00 = new TimeoutException();
        }
        if (this.A06 != null) {
            this.A06.cancel(false);
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("MqttOperation{mResponseType=");
        sbA0f.append(this.A04);
        sbA0f.append(", mOperationId=");
        sbA0f.append(this.A01);
        sbA0f.append(", mCreationTime=");
        sbA0f.append(this.A02);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C0Vo(C07550ol c07550ol, EnumC07290oH enumC07290oH, String str, int i, long j) {
        this.A03 = c07550ol;
        this.A05 = str;
        this.A04 = enumC07290oH;
        this.A01 = i;
        this.A02 = j;
    }
}
