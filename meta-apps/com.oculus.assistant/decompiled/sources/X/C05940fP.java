package X;

import com.facebook.assistant.sdk.thrift.ActionDesc;
import java.util.HashMap;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S0101000;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S1201000;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0401000;

/* renamed from: X.0fP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05940fP {
    public final C06680hW A00;
    public final String A01;
    public final HashMap A02 = AnonymousClass000.A0T();
    public final C0TI A03 = C06360gV.A00("AppRegistry");

    public final void A01(ActionDesc actionDesc, C08Z c08z) {
        C02940Rv.A07(c08z, 1);
        C06470gh.A00(null, new KtSLambdaShape1S0401000(this, actionDesc, null, c08z), this.A03, 3);
    }

    public final void A02(String str, byte[] bArr) {
        C06470gh.A00(null, new KtSLambdaShape0S1201000(this, bArr, str, null, 0), this.A03, 3);
    }

    public final void A00() {
        try {
            C0TI c0ti = this.A03;
            KtSLambdaShape0S0101000 ktSLambdaShape0S0101000 = new KtSLambdaShape0S0101000(this, null, 1);
            C09N c09n = C09N.A00;
            EnumC06030fi enumC06030fi = EnumC06030fi.DEFAULT;
            C0Iu A01 = C06040fj.A01(c09n, c0ti);
            C0Gs c06730he = enumC06030fi.isLazy() ? new C06730he(A01, ktSLambdaShape0S0101000) : new C06820hu(A01, true);
            enumC06030fi.invoke(ktSLambdaShape0S0101000, c06730he, c06730he);
            C0k4.A00(new KtSLambdaShape0S0101000(c06730he, null, 0));
        } catch (Exception e) {
            C0LX.A0N("AppRegistry", AnonymousClass002.A02("failed to activate app ", this.A01), e);
        }
    }

    public C05940fP(C06680hW c06680hW, String str) {
        this.A01 = str;
        this.A00 = c06680hW;
    }
}
