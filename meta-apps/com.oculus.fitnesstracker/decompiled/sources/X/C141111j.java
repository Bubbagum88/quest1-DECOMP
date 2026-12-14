package X;

import java.io.InputStream;

/* renamed from: X.11j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C141111j extends AbstractC142311z {
    public final C11p A00;
    public final AnonymousClass145 A01;
    public final /* synthetic */ C141611q A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C141111j(C11p c11p, AnonymousClass145 anonymousClass145, AnonymousClass124 anonymousClass124, C13L c13l, C141611q c141611q) {
        super(anonymousClass124, c13l, c141611q);
        this.A02 = c141611q;
        this.A00 = c11p;
        this.A01 = anonymousClass145;
        ((AbstractC142311z) this).A00 = 0;
    }

    public static void A00(InputStream inputStream, long j) {
        C06910gm.A1T(AnonymousClass001.A0h((j > 0L ? 1 : (j == 0L ? 0 : -1))));
        while (j > 0) {
            long skip = inputStream.skip(j);
            if (skip <= 0) {
                if (inputStream.read() == -1) {
                    return;
                } else {
                    skip = 1;
                }
            }
            j -= skip;
        }
    }
}
