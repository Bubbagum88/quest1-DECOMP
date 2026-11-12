package X;

import com.facebook.fresco.vito.rn.ReactVitoImageManager;

/* renamed from: X.1cx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30301cx implements InterfaceC39391ta {
    public final int $t;
    public final Object A00;

    public C30301cx(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    /* JADX WARN: Type inference failed for: r2v0, types: [T, java.io.File] */
    /* JADX WARN: Type inference failed for: r2v1, types: [T, X.28W] */
    /* JADX WARN: Type inference failed for: r2v2, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v3, types: [T, java.lang.Object] */
    @Override // X.InterfaceC39391ta
    public final /* bridge */ /* synthetic */ T get() {
        switch (this.$t) {
            case 0:
                return ((C39361tX) this.A00).A00.getApplicationContext().getCacheDir();
            case 1:
            default:
                return this.A00;
            case 2:
                Throwable th = (Throwable) this.A00;
                ?? c2av = new C2AV();
                C12060fs.A0P(th, 0);
                c2av.A0C(th, null);
                return c2av;
            case 3:
                ReactVitoImageManager reactVitoImageManager = (ReactVitoImageManager) this.A00;
                C2DX c2dx = ReactVitoImageManager.A07;
                return reactVitoImageManager.A00.get();
        }
    }
}
