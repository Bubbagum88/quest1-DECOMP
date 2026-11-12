package X;

import com.facebook.analytics2.logger.interfaces.DefaultFFDBProvider;
import java.util.Iterator;

/* renamed from: X.18E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C18E {
    public final Iterator<C18Z> A00;
    public final DefaultFFDBProvider A01;
    public final C18f A02;
    public final C18Y A03;
    public final C18U A04;
    public final Integer A05;

    public C18E(DefaultFFDBProvider defaultFFDBProvider, C18f c18f, C18Y c18y, C18U c18u, Integer num, Iterator it) {
        this.A04 = c18u;
        this.A05 = num;
        this.A00 = it;
        this.A03 = c18y;
        this.A01 = defaultFFDBProvider == null ? new DefaultFFDBProvider() : defaultFFDBProvider;
        this.A02 = c18f;
        if (it == null) {
            throw AnonymousClass000.A0V("mBatchPayloadIterator is null");
        }
    }

    public final void A00() {
        Iterator<C18Z> it = this.A00;
        if (!it.hasNext()) {
            throw new IllegalStateException("No more batches to upload");
        }
        C18Z next = it.next();
        C235818b c235818b = new C235818b(next, this.A05);
        this.A04.AO3(this.A02, new C18O(this.A01, next, this.A03), c235818b);
    }
}
