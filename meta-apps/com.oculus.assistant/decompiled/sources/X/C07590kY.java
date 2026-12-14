package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0kY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07590kY extends AbstractC08010lQ implements C0iL {
    public final String A00;
    public final Throwable A01;

    public static final void A00(C07590kY c07590kY) {
        String A00;
        Throwable th = c07590kY.A01;
        if (th == null) {
            throw AnonymousClass000.A0A("Module with the Main dispatcher is missing. Add dependency providing the Main dispatcher, e.g. 'kotlinx-coroutines-android' and ensure it has the same version as 'kotlinx-coroutines-core'");
        }
        String str = c07590kY.A00;
        String str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        if (str != null && (A00 = C02940Rv.A00(". ", str)) != null) {
            str2 = A00;
        }
        throw new IllegalStateException(C02940Rv.A00("Module with the Main dispatcher had failed to initialize", str2), th);
    }

    @Override // X.AbstractC07560kS
    public final String toString() {
        Throwable th = this.A01;
        return AnonymousClass002.A03("Dispatchers.Main[missing", th != null ? C02940Rv.A00(", cause=", th) : OacrConstants.AUTO_SPEECH_DOMAIN, ']');
    }

    public C07590kY(String str, Throwable th) {
        this.A01 = th;
        this.A00 = str;
    }

    @Override // X.C0iL
    public final InterfaceC09010oC A3g(Runnable runnable, C0Iu c0Iu, long j) {
        A00(this);
        throw null;
    }

    @Override // X.C0iL
    public final /* bridge */ /* synthetic */ void A5t(C07510kI c07510kI, long j) {
        A00(this);
        throw null;
    }
}
