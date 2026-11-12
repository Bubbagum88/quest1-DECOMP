package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* renamed from: X.0BS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BS implements C0CV {
    public static final C01P A04 = new C01P();
    public String A00;
    public final HeroPlayerSetting A01;
    public final C0CV A02;
    public final C015707b A03;

    public C0BS(C0CV c0cv, C015707b c015707b, HeroPlayerSetting heroPlayerSetting, String str) {
        this.A02 = c0cv;
        this.A01 = heroPlayerSetting;
        this.A00 = str;
        this.A03 = c015707b;
    }

    @Override // X.C0CV
    public final void ADb() {
    }

    @Override // X.C0CV
    public final void AED(int i, int i2, String str, String str2) {
        C12060fs.A0T(str, str2);
        this.A02.AED(i, i2, str, str2);
        if (this.A03 != null) {
            InterfaceC06680Rs interfaceC06680Rs = EnumC02780Ca.A01;
            AbstractC013806d.A00(str2);
            AbstractC03240Dw.A02("ServiceEventCallbackImpl", "skipping log because listener is null for event type: ", AnonymousClass000.A1b());
        }
    }

    @Override // X.C0CW
    public final void AHD(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(c0ix, 1);
        this.A02.AHD(c0be, c0ix);
    }

    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(c0ix, 1);
        this.A02.AHE(c0be, c0ix);
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(c0ix, 1);
        C12060fs.A0P(c0ix2, 2);
        C12060fs.A0P(num, 3);
        this.A02.AHF(c0be, c0ix, c0ix2, num);
    }

    @Override // X.C0CV
    public final void AHH(C0BE c0be, String str, long j, long j2) {
        C12060fs.A0P(c0be, 0);
        C12060fs.A0P(str, 1);
        this.A02.AHH(c0be, str, j, j2);
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return false;
    }

    @Override // X.C0CV
    public final void ALY(String str) {
        if (str == null) {
            str = this.A00;
        }
        this.A00 = str;
    }
}
