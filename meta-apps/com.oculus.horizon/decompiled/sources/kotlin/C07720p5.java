package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0p5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07720p5 {
    public final AbstractC02310Oy<Byte> A00;
    public final AbstractC02310Oy<Exception> A01;
    public final AbstractC02310Oy<C08290qA> A02;
    public final AbstractC02310Oy<C0Wm> A03;
    public final AbstractC02310Oy<EnumC07430oZ> A04;
    public final boolean A05;

    public C07720p5(EnumC07430oZ enumC07430oZ) {
        AbstractC02310Oy<EnumC07430oZ> abstractC02310OyA01 = AbstractC02310Oy.A01(enumC07430oZ);
        C0ZJ c0zj = C0ZJ.A00;
        this.A05 = false;
        this.A04 = abstractC02310OyA01;
        this.A01 = c0zj;
        this.A00 = c0zj;
        this.A02 = c0zj;
        this.A03 = c0zj;
    }

    public C07720p5(C08290qA c08290qA, C0Wm c0Wm) {
        AbstractC02310Oy c0zh;
        AbstractC02310Oy c0zh2 = C0ZJ.A00;
        c0zh2 = c08290qA.equals(C08290qA.A00) ? c0zh2 : new C0ZH(c08290qA);
        if (C0Wm.A01.equals(c0Wm)) {
            c0zh = c0zh2;
        } else {
            c0zh = new C0ZH(c0Wm);
        }
        this.A05 = true;
        this.A04 = c0zh2;
        this.A01 = c0zh2;
        this.A00 = c0zh2;
        this.A02 = c0zh2;
        this.A03 = c0zh;
    }

    public C07720p5(EnumC07430oZ enumC07430oZ, Exception exc) {
        AbstractC02310Oy<EnumC07430oZ> abstractC02310OyA01 = AbstractC02310Oy.A01(enumC07430oZ);
        C0ZH c0zh = new C0ZH(exc);
        C0ZJ c0zj = C0ZJ.A00;
        this.A05 = false;
        this.A04 = abstractC02310OyA01;
        this.A01 = c0zh;
        this.A00 = c0zj;
        this.A02 = c0zj;
        this.A03 = c0zj;
    }

    public C07720p5(EnumC07430oZ enumC07430oZ, byte b) {
        AbstractC02310Oy<EnumC07430oZ> abstractC02310OyA01 = AbstractC02310Oy.A01(enumC07430oZ);
        C0ZJ c0zj = C0ZJ.A00;
        AbstractC02310Oy<Byte> abstractC02310OyA012 = AbstractC02310Oy.A01(Byte.valueOf(b));
        this.A05 = false;
        this.A04 = abstractC02310OyA01;
        this.A01 = c0zj;
        this.A00 = abstractC02310OyA012;
        this.A02 = c0zj;
        this.A03 = c0zj;
    }
}
