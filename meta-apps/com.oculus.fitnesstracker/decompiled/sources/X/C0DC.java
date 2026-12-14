package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.0DC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DC extends C0O0 implements C07N {
    public int A00;
    public final ReadableArray A01;
    public final String A02;
    public final /* synthetic */ C07E A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0DC(ReadableArray readableArray, C07E c07e, String str, int i) {
        super(c07e, i);
        this.A03 = c07e;
        this.A00 = 0;
        this.A02 = str;
        this.A01 = readableArray;
    }

    @Override // X.C07J
    public final void A2N() {
        try {
            this.A03.A0A.A06(super.A00, this.A02, this.A01);
        } catch (Throwable th) {
            ReactSoftExceptionLogger.logSoftException("UIViewOperationQueue", AnonymousClass001.A0J("Error dispatching View Command", th));
        }
    }

    @Override // X.C07N
    public final void A2Q() {
        this.A03.A0A.A06(super.A00, this.A02, this.A01);
    }

    @Override // X.C07N
    public final int A3Y() {
        return this.A00;
    }

    @Override // X.C07N
    public final void A4R() {
        this.A00++;
    }
}
