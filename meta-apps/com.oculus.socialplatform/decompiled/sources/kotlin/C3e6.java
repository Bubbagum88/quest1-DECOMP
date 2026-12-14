package kotlin;

import android.annotation.TargetApi;
import java.io.Closeable;
import java.util.Set;
import java.util.concurrent.ThreadLocalRandom;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\n\n\u0002\b\u000e\n\u0002\u0010\u000b\n\u0002\b\t\n\u0002\u0010\u0002\n\u0000\b\u0007\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u000e\b\u0002\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007\u0012\b\b\u0002\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\b\u0010\"\u001a\u00020#H\u0016R \u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\r\"\u0004\b\u000e\u0010\u000fR\u001a\u0010\t\u001a\u00020\nX\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u0011\"\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0014\u0010\u0016\u001a\u00020\u0005X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0015R\u001a\u0010\u0018\u001a\u00020\u0019X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0018\u0010\u001a\"\u0004\b\u001b\u0010\u001cR\u001b\u0010\u001d\u001a\u00020\u00038VX\u0096\u0084\u0002¢\u0006\f\n\u0004\b \u0010!\u001a\u0004\b\u001e\u0010\u001f¨\u0006$"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingProperties;", "standbyQPL", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "eventId", "", "allowlistedPoints", "", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingPoint;", "endActionId", "", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;ILjava/util/Set;S)V", "getAllowlistedPoints", "()Ljava/util/Set;", "setAllowlistedPoints", "(Ljava/util/Set;)V", "getEndActionId", "()S", "setEndActionId", "(S)V", "getEventId", "()I", "instanceKey", "getInstanceKey", "isClosed", "", "()Z", "setClosed", "(Z)V", "qpl", "getQpl", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "qpl$delegate", "Lkotlin/Lazy;", "close", "", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
@TargetApi(27)
/* renamed from: X.3e6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3e6 implements Closeable, AutoCloseable {

    @NotNull
    public Set<? extends C3dz> A00;
    public short A01;
    public boolean A02;
    public final int A03;
    public final int A04;

    @NotNull
    public final Lazy A05;

    public /* synthetic */ C3e6(C3eD c3eD, Set set, int i, int i2) {
        set = (i2 & 4) != 0 ? C2RP.A00 : set;
        short s = (i2 & 8) != 0 ? (short) 51 : (short) 0;
        C2PO.A0K(set, 3);
        this.A00 = set;
        this.A01 = s;
        this.A04 = ThreadLocalRandom.current().nextInt();
        this.A03 = i;
        this.A05 = new SynchronizedLazyImpl(new C3eC(this, c3eD, i));
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A02) {
            return;
        }
        synchronized (this) {
            if (this.A02) {
                return;
            }
            this.A02 = true;
            ((C3eD) this.A05.getValue()).markerEnd(this.A03, this.A04, this.A01);
        }
    }
}
