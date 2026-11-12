package X;

import java.util.Map;

/* renamed from: X.286, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass286 implements C1vE, C2BV {
    public final C1vE A00;
    public final AnonymousClass292 A01;
    public final C2BV A02;
    public final InterfaceC44562Bb A03;

    public AnonymousClass286(C2BV c2bv, InterfaceC44562Bb interfaceC44562Bb) {
        this.A01 = interfaceC44562Bb;
        this.A00 = c2bv;
        this.A03 = interfaceC44562Bb;
        this.A02 = c2bv;
    }

    @Override // X.C1vE
    public final void AGF(InterfaceC40391vP interfaceC40391vP, String str, String str2) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A01.AGE(((C437827v) interfaceC40391vP).A09, str, str2);
        this.A00.AGF(interfaceC40391vP, str, str2);
    }

    @Override // X.C1vE
    public final void AGH(InterfaceC40391vP interfaceC40391vP, String str, Map<String, String> map) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A01.AGG(((C437827v) interfaceC40391vP).A09, str, map);
        this.A00.AGH(interfaceC40391vP, str, map);
    }

    @Override // X.C1vE
    public final void AGJ(InterfaceC40391vP interfaceC40391vP, String str, Throwable th, Map<String, String> map) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A01.AGI(((C437827v) interfaceC40391vP).A09, str, th, map);
        this.A00.AGJ(interfaceC40391vP, str, th, map);
    }

    @Override // X.C1vE
    public final void AGL(InterfaceC40391vP interfaceC40391vP, String str, Map<String, String> map) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A01.AGK(((C437827v) interfaceC40391vP).A09, str, map);
        this.A00.AGL(interfaceC40391vP, str, map);
    }

    @Override // X.C1vE
    public final void AGN(InterfaceC40391vP interfaceC40391vP, String str) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A01.AGM(((C437827v) interfaceC40391vP).A09, str);
        this.A00.AGN(interfaceC40391vP, str);
    }

    @Override // X.C2BV
    public final void AGf(InterfaceC40391vP interfaceC40391vP) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A03.AGe(((C437827v) interfaceC40391vP).A09);
        this.A02.AGf(interfaceC40391vP);
    }

    @Override // X.C2BV
    public final void AGh(InterfaceC40391vP interfaceC40391vP, Throwable th) {
        C12060fs.A0P(interfaceC40391vP, 0);
        C437827v c437827v = (C437827v) interfaceC40391vP;
        this.A03.AGg(c437827v.A07, c437827v.A09, th, interfaceC40391vP.ABs());
        this.A02.AGh(interfaceC40391vP, th);
    }

    @Override // X.C2BV
    public final void AGk(InterfaceC40391vP interfaceC40391vP) {
        C12060fs.A0P(interfaceC40391vP, 0);
        C437827v c437827v = (C437827v) interfaceC40391vP;
        this.A03.AGj(c437827v.A07, c437827v.A08, c437827v.A09, interfaceC40391vP.ABs());
        this.A02.AGk(interfaceC40391vP);
    }

    @Override // X.C2BV
    public final void AGm(InterfaceC40391vP interfaceC40391vP) {
        C12060fs.A0P(interfaceC40391vP, 0);
        C437827v c437827v = (C437827v) interfaceC40391vP;
        this.A03.AGl(c437827v.A07, c437827v.A09, interfaceC40391vP.ABs());
        this.A02.AGm(interfaceC40391vP);
    }

    @Override // X.C1vE
    public final void AHq(InterfaceC40391vP interfaceC40391vP, String str, boolean z) {
        C12060fs.A0P(interfaceC40391vP, 0);
        this.A01.AHp(((C437827v) interfaceC40391vP).A09, str, z);
        this.A00.AHq(interfaceC40391vP, str, z);
    }

    @Override // X.C1vE
    public final boolean AKn(InterfaceC40391vP interfaceC40391vP, String str) {
        C12060fs.A0P(interfaceC40391vP, 0);
        Boolean boolValueOf = Boolean.valueOf(this.A01.AKm(((C437827v) interfaceC40391vP).A09));
        Boolean bool = true;
        if (!bool.equals(boolValueOf)) {
            boolValueOf = Boolean.valueOf(this.A00.AKn(interfaceC40391vP, str));
        }
        return boolValueOf.booleanValue();
    }
}
