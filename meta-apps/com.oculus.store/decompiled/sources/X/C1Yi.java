package X;

import com.facebook.quicklog.EventBuilder;
import com.facebook.quicklog.QuickEventImpl;

/* renamed from: X.1Yi, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Yi implements EventBuilder {
    public static final ThreadLocal<C1Yi> A02 = new ThreadLocal<>();
    public QuickEventImpl A00;
    public C28201Yc A01;

    @Override // com.facebook.quicklog.EventBuilder
    public final boolean isSampled() {
        return true;
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final void report() {
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            C28201Yc c28201Yc = this.A01;
            if (c28201Yc == null) {
                throw new IllegalStateException("Required value was null.");
            }
            C28261Yl c28261Yl = C28201Yc.A05(c28201Yc).A02;
            if (c28261Yl != null) {
                C28261Yl.A00(quickEventImpl, c28261Yl, 6, -1);
            }
            C28201Yc.A0N(quickEventImpl, c28201Yc, true);
        }
        this.A00 = null;
        this.A01 = null;
        A02.set(this);
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder setActionId(short s) {
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl == null) {
            throw AnonymousClass001.A0W();
        }
        quickEventImpl.A0J = s;
        return this;
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder setLevel(int i) {
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl == null) {
            throw new IllegalStateException("Required value was null.");
        }
        quickEventImpl.A00 = i;
        return this;
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, double d) {
        C12060fs.A0P(str, 0);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A09(str, d);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, int i) {
        C12060fs.A0P(str, 0);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0A(str, i);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, long j) {
        C12060fs.A0P(str, 0);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0B(str, j);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, String str2) {
        C12060fs.A0P(str, 0);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0C(str, str2);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, boolean z) {
        C12060fs.A0P(str, 0);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0D(str, z);
            return this;
        }
        throw new IllegalStateException("Required value was null.");
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, double[] dArr) {
        C12060fs.A0T(str, dArr);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0E(str, dArr);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, int[] iArr) {
        C12060fs.A0T(str, iArr);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0F(str, iArr);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, long[] jArr) {
        C12060fs.A0T(str, jArr);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0G(str, jArr);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, String[] strArr) {
        C12060fs.A0T(str, strArr);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0H(str, strArr);
            return this;
        }
        throw AnonymousClass001.A0W();
    }

    @Override // com.facebook.quicklog.EventBuilder
    public final EventBuilder annotate(String str, boolean[] zArr) {
        C12060fs.A0T(str, zArr);
        QuickEventImpl quickEventImpl = this.A00;
        if (quickEventImpl != null) {
            quickEventImpl.A0Q.A0I(str, zArr);
            return this;
        }
        throw AnonymousClass001.A0W();
    }
}
