package X;

import android.content.ContentResolver;
import java.util.concurrent.Executor;

/* renamed from: X.1v6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40211v6 implements InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> {
    public final ContentResolver A00;
    public final Executor A01;

    public C40211v6(ContentResolver contentResolver, Executor executor) {
        this.A01 = executor;
        this.A00 = contentResolver;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<AbstractC40081ut<InterfaceC40611vl>> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        C437827v c437827v = (C437827v) interfaceC40391vP;
        C1vE c1vE = c437827v.A05;
        C437627t c437627t = c437827v.A07;
        interfaceC40391vP.AJI("local", "video");
        C40181v3 c40181v3 = new C40181v3(interfaceC40921wI, this, interfaceC40391vP, interfaceC40391vP, c1vE, c1vE, c437627t);
        interfaceC40391vP.A1b(new C52172fO(c40181v3, 5, this));
        this.A01.execute(c40181v3);
    }
}
