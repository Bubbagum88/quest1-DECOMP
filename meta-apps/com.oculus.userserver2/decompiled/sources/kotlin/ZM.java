package kotlin;

import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class ZM extends ZG {
    @Override // kotlin.ZG
    public final ZG deadlineNanoTime(long j) {
        return this;
    }

    @Override // kotlin.ZG
    public final void throwIfReached() throws IOException {
    }

    @Override // kotlin.ZG
    public final ZG timeout(long j, TimeUnit timeUnit) {
        return this;
    }
}
