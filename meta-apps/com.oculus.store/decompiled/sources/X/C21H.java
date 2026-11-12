package X;

import com.facebook.react.fabric.FabricUIManager;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.21H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21H extends AnonymousClass203 {
    public final AtomicBoolean A00;
    public volatile boolean A01;
    public volatile boolean A02;
    public volatile boolean A03;
    public final /* synthetic */ FabricUIManager A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C21H(C1H7 c1h7, FabricUIManager fabricUIManager) {
        super(c1h7);
        this.A04 = fabricUIManager;
        this.A03 = true;
        this.A02 = false;
        this.A00 = new AtomicBoolean(false);
        this.A01 = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:75:0x010e A[DONT_GENERATE] */
    @Override // X.AnonymousClass203
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(long r25) {
        /*
            Method dump skipped, instructions count: 338
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21H.A00(long):void");
    }

    public final void A01() {
        if (this.A01 || !this.A02) {
            return;
        }
        if (!AnonymousClass075.A01()) {
            if (this.A00.compareAndSet(false, true)) {
                AnonymousClass075.A00(new Runnable() { // from class: X.22K
                    public static final String __redex_internal_original_name = "FabricUIManager$DispatchUIFrameCallback$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C21H c21h = this.A00;
                        try {
                            c21h.A01();
                        } finally {
                            c21h.A00.set(false);
                        }
                    }
                });
            }
        } else {
            this.A01 = true;
            C423021h c423021h = C423021h.A05;
            if (c423021h == null) {
                throw new IllegalStateException("ReactChoreographer needs to be initialized.");
            }
            c423021h.A02(this, EnumC42011zs.A02);
        }
    }
}
