package X;

import com.facebook.auth.viewercontext.ViewerContext;

/* renamed from: X.0y1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0y1 implements C0M5 {
    public final /* synthetic */ ViewerContext A00;

    public C0y1(ViewerContext viewerContext) {
        this.A00 = viewerContext;
    }

    @Override // X.C08J
    public final /* bridge */ /* synthetic */ Object get() {
        return new C0yJ() { // from class: X.0y0
            @Override // X.C0yJ
            public final String A3F() {
                return C0y1.this.A00.mUserId;
            }
        };
    }
}
