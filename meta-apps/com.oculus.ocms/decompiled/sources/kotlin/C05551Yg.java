package kotlin;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u00022\b\u0010\u0003\u001a\u0004\u0018\u00010\u0004H\n"}, d2 = {"<anonymous>", "", "R", "throwable", ""}, k = 3, mv = {1, 5, 1}, xi = 48)
/* renamed from: X.1Yg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05551Yg extends C0A5 implements C0IF<Throwable, C03310ae> {
    public final /* synthetic */ C1YP<R> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C05551Yg(C1YP<R> c1yp) {
        super(1);
        this.this$0 = c1yp;
    }

    @Override // kotlin.C0IF
    public final /* bridge */ /* synthetic */ C03310ae invoke(Throwable th) {
        Throwable th2 = th;
        if (th2 != null) {
            boolean z = th2 instanceof CancellationException;
            C1YP<R> c1yp = this.this$0;
            if (z) {
                c1yp.A00.cancel(true);
            } else {
                AbstractC05831Zx abstractC05831Zx = c1yp.A00;
                Throwable cause = th2.getCause();
                if (cause != null) {
                    th2 = cause;
                }
                abstractC05831Zx.A08(th2);
            }
        } else if (!this.this$0.A00.isDone()) {
            throw AnonymousClass000.A0G("Failed requirement.".toString());
        }
        return C03310ae.A00;
    }
}
