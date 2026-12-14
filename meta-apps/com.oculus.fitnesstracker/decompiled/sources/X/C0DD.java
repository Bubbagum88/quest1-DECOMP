package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;

@Deprecated
/* renamed from: X.0DD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DD extends C0O0 implements C07N {
    public int A00;
    public final int A01;
    public final ReadableArray A02;
    public final /* synthetic */ C07E A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0DD(ReadableArray readableArray, C07E c07e, int i, int i2) {
        super(c07e, i);
        this.A03 = c07e;
        this.A00 = 0;
        this.A01 = i2;
        this.A02 = readableArray;
    }

    @Override // X.C07J
    public final void A2N() {
        try {
            this.A03.A0A.A05(super.A00, this.A01, this.A02);
        } catch (Throwable th) {
            ReactSoftExceptionLogger.logSoftException("UIViewOperationQueue", AnonymousClass001.A0J("Error dispatching View Command", th));
        }
    }

    @Override // X.C07N
    public final void A2Q() {
        this.A03.A0A.A05(super.A00, this.A01, this.A02);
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
