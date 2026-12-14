package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeoutException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Yk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09592Yk {

    @GuardedBy("this")
    @Nullable
    public Throwable A00 = null;
    public final int A01;
    public final long A02;
    public final C2YT A03;
    public final EnumC09722Yx A04;
    public final String A05;

    @Nullable
    public volatile C2XH<?> A06;

    @Nullable
    public volatile InterfaceC10012aF A07;

    public final void A00() {
        synchronized (this) {
            this.A00 = new TimeoutException();
        }
        if (this.A07 != null) {
            this.A07.onPubAckTimeout(this.A01);
        }
        if (this.A06 != null) {
            this.A06.cancel(false);
        }
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("MqttOperation{mResponseType=");
        A0j.append(this.A04);
        A0j.append(", mOperationId=");
        A0j.append(this.A01);
        A0j.append(", mCreationTime=");
        A0j.append(this.A02);
        return AnonymousClass001.A0c(A0j);
    }

    public C09592Yk(C2YT c2yt, EnumC09722Yx enumC09722Yx, String str, int i, long j) {
        this.A03 = c2yt;
        this.A05 = str;
        this.A04 = enumC09722Yx;
        this.A01 = i;
        this.A02 = j;
    }
}
