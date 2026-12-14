package X;

import kotlin.jvm.internal.KtLambdaShape0S0000000;
import kotlin.jvm.internal.KtLambdaShape0S0200000;
import kotlin.jvm.internal.KtLambdaShape0S0300000;
import kotlin.jvm.internal.KtLambdaShape2S0000000;

/* renamed from: X.0eJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05520eJ extends C0UD {
    public final C05930fM A00;
    public final C07260jb A01;
    public final C07260jb A02;
    public final C07260jb A03;
    public final C07260jb A04;

    public C05520eJ() {
        this(null, 7);
    }

    public /* synthetic */ C05520eJ(InterfaceC010608g interfaceC010608g, int i) {
        KtLambdaShape2S0000000 ktLambdaShape2S0000000 = (i & 1) != 0 ? new KtLambdaShape2S0000000(0) : null;
        KtLambdaShape0S0000000 ktLambdaShape0S0000000 = (i & 2) != 0 ? new KtLambdaShape0S0000000(4) : null;
        interfaceC010608g = (i & 4) != 0 ? new KtLambdaShape0S0000000(5) : interfaceC010608g;
        C0S9.A1A(ktLambdaShape2S0000000, 1, ktLambdaShape0S0000000);
        C02940Rv.A07(interfaceC010608g, 3);
        this.A04 = C07260jb.A00(ktLambdaShape2S0000000, 12);
        this.A03 = new C07260jb(new KtLambdaShape0S0300000(ktLambdaShape2S0000000, interfaceC010608g, this, 0));
        this.A02 = new C07260jb(new KtLambdaShape0S0200000(interfaceC010608g, 1, this));
        this.A01 = new C07260jb(new KtLambdaShape0S0200000(ktLambdaShape0S0000000, 0, this));
        this.A00 = C05930fM.A03;
    }
}
