package kotlin;

import java.io.IOException;

/* renamed from: X.8b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00748b {
    public final AbstractC00758c A00;

    public final void A00(Jg jg, Object obj, int i) throws IOException {
        AbstractC00758c abstractC00758c = this.A00;
        int i2 = i << 3;
        abstractC00758c.A06(i2 | 3);
        jg.A1m(abstractC00758c.A00, obj);
        abstractC00758c.A06(i2 | 4);
    }

    public final void A01(Jg jg, Object obj, int i) throws IOException {
        AbstractC00758c abstractC00758c = this.A00;
        C8I c8i = (C8I) obj;
        Lo.A08(abstractC00758c, i);
        abstractC00758c.A06(C4E.A00(jg, c8i));
        jg.A1m(abstractC00758c.A00, c8i);
    }

    public C00748b(AbstractC00758c abstractC00758c) {
        this.A00 = abstractC00758c;
        abstractC00758c.A00 = this;
    }
}
