package kotlin;

import java.io.IOException;

/* renamed from: X.0Aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01130Aw extends C0fQ {
    public static final String __redex_internal_original_name = "Http2Connection$ReaderRunnable";
    public final C04900fy A00;
    public final /* synthetic */ C04890fx A01;

    /* JADX WARN: Illegal instructions before constructor call */
    public C01130Aw(C04890fx c04890fx, C04900fy c04900fy) {
        this.A01 = c04890fx;
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = c04890fx.A0A;
        super("OkHttp %s", objArrA08);
        this.A00 = c04900fy;
    }

    @Override // kotlin.C0fQ
    public final void A00() throws IOException {
        EnumC04810fn enumC04810fn;
        EnumC04810fn enumC04810fn2;
        C04890fx c04890fx;
        C04900fy c04900fy;
        EnumC04810fn enumC04810fn3 = EnumC04810fn.INTERNAL_ERROR;
        try {
            try {
                try {
                    c04900fy = this.A00;
                } catch (IOException unused) {
                    enumC04810fn = EnumC04810fn.PROTOCOL_ERROR;
                    enumC04810fn2 = enumC04810fn;
                    c04890fx = this.A01;
                }
            } catch (IOException unused2) {
            }
            if (!c04900fy.A02(this, true)) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0W("Required SETTINGS preface not received", new Object[0]));
            }
            while (c04900fy.A02(this, false)) {
            }
            enumC04810fn = EnumC04810fn.NO_ERROR;
            enumC04810fn2 = EnumC04810fn.CANCEL;
            c04890fx = this.A01;
            c04890fx.A03(enumC04810fn, enumC04810fn2);
            C0fT.A05(this.A00);
        } catch (Throwable th) {
            try {
                this.A01.A03(enumC04810fn3, enumC04810fn3);
            } catch (IOException unused3) {
            }
            C0fT.A05(this.A00);
            throw th;
        }
    }
}
