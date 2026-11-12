package X;

import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.List;

/* renamed from: X.0GR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GR extends C0GS implements C0HK {
    public float A00;
    public int A01;
    public int A02;
    public C03930Gs A03;
    public InterfaceC03860Gl A04;
    public C0HS A05;
    public C003201g A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public final InterfaceC03920Gr A0A;
    public final HeroPlayerSetting A0B;

    public C0GR(C0MG c0mg, InterfaceC03860Gl interfaceC03860Gl, InterfaceC03920Gr interfaceC03920Gr, C003201g c003201g, HeroPlayerSetting heroPlayerSetting, int[] iArr) {
        super(c0mg, iArr);
        this.A00 = 1.0f;
        this.A04 = interfaceC03860Gl;
        this.A0B = heroPlayerSetting;
        this.A06 = c003201g;
        this.A0A = interfaceC03920Gr;
        this.A08 = false;
        this.A09 = false;
        this.A07 = false;
    }

    @Override // X.C0JN
    public final int A9Z() {
        return this.A01;
    }

    @Override // X.C0JN
    public final Object A9b() {
        return this.A05;
    }

    @Override // X.C0JN
    public final int A9c() {
        return this.A02;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000a  */
    @Override // X.C0JN
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AFh(boolean r4) {
        /*
            r3 = this;
            boolean r0 = r3.A09
            r2 = 1
            if (r0 != 0) goto La
            boolean r1 = r3.A08
            r0 = 0
            if (r1 == r4) goto Lb
        La:
            r0 = 1
        Lb:
            r3.A09 = r0
            r3.A07 = r2
            r3.A08 = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0GR.AFh(boolean):void");
    }

    @Override // X.C0JN
    public final void AFn(float f) {
        this.A00 = f;
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/0Jc;Ljava/util/List<+LX/0Jb;>;)Z */
    @Override // X.C0JN
    public final boolean AMh(AbstractC04510Jc abstractC04510Jc, List list, long j) {
        if (!this.A09) {
            return false;
        }
        this.A09 = false;
        return !this.A08;
    }

    /* JADX WARN: Incorrect types in method signature: (JJJLjava/util/List<+LX/0Jb;>;[LX/0R5;)V */
    @Override // X.C0JN
    public final void ANx(List list, C0R5[] c0r5Arr, long j, long j2, long j3) {
    }
}
