package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2YN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YN {
    public final C2ZV A00;
    public final long A01;
    public final long A02;

    @Nullable
    public final EnumC09692Yu A03;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("MqttChannelState{mConnectionState=");
        A0j.append(this.A00);
        A0j.append(", mDisconnectionReason=");
        A0j.append(this.A03);
        A0j.append(", mLastConnectionMs=");
        A0j.append(this.A01);
        A0j.append(", mLastDisconnectMs=");
        A0j.append(this.A02);
        return AnonymousClass001.A0c(A0j);
    }

    public C2YN(C2ZV c2zv, @Nullable EnumC09692Yu enumC09692Yu, long j, long j2) {
        this.A00 = c2zv;
        this.A03 = enumC09692Yu;
        this.A01 = j;
        this.A02 = j2;
    }
}
