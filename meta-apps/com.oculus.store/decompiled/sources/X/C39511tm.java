package X;

import android.content.ContentResolver;
import java.util.concurrent.Executor;

/* renamed from: X.1tm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39511tm implements InterfaceC39751uF<C39501tl> {
    public final ContentResolver A00;
    public final C39651u3 A01;
    public final Executor A02;

    public C39511tm(ContentResolver contentResolver, C39651u3 c39651u3, Executor executor) {
        this.A02 = executor;
        this.A01 = c39651u3;
        this.A00 = contentResolver;
    }

    @Override // X.InterfaceC39751uF
    public final boolean A2N(C39671u6 c39671u6) {
        return AbstractC39701uA.A00(c39671u6, 512, 512);
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<C39501tl> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        C437827v c437827v = (C437827v) interfaceC40391vP;
        C1vE c1vE = c437827v.A05;
        C437627t c437627t = c437827v.A07;
        interfaceC40391vP.AJI("local", "exif");
        C39491tk c39491tk = new C39491tk(interfaceC40921wI, this, interfaceC40391vP, c1vE, c437627t);
        interfaceC40391vP.A1b(new C52172fO(c39491tk, 2, this));
        this.A02.execute(c39491tk);
    }
}
