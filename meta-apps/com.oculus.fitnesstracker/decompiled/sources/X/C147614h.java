package X;

import java.io.File;
import java.io.IOException;
import java.util.Collection;

/* renamed from: X.14h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C147614h implements InterfaceC147814j {
    public final AnonymousClass159 A00;
    public final C0GA A01;
    public final String A02;
    public volatile AnonymousClass153 A03 = new AnonymousClass153(null, null);

    private final synchronized InterfaceC147814j A00() {
        File file;
        AnonymousClass153 anonymousClass153 = this.A03;
        if (anonymousClass153.A00 == null || (file = anonymousClass153.A01) == null || !file.exists()) {
            if (this.A03.A00 != null && this.A03.A01 != null) {
                C0Fm.A00(this.A03.A01);
            }
            File file2 = new File((File) this.A01.get(), this.A02);
            try {
                C148314s.A00(file2);
                file2.getAbsolutePath();
                this.A03 = new AnonymousClass153(new C14m(this.A00, file2), file2);
            } catch (AnonymousClass152 e) {
                throw e;
            }
        }
        return this.A03.A00;
    }

    public C147614h(AnonymousClass159 anonymousClass159, C0GA c0ga, String str) {
        this.A00 = anonymousClass159;
        this.A01 = c0ga;
        this.A02 = str;
    }

    @Override // X.InterfaceC147814j
    public final boolean A1o(Object obj, String str) {
        return A00().A1o(obj, str);
    }

    @Override // X.InterfaceC147814j
    public final Collection A2u() {
        return A00().A2u();
    }

    @Override // X.InterfaceC147814j
    public final C14Q A3X(Object obj, String str) {
        return A00().A3X(obj, str);
    }

    @Override // X.InterfaceC147814j
    public final AnonymousClass150 A4V(Object obj, String str) {
        return A00().A4V(obj, str);
    }

    @Override // X.InterfaceC147814j
    public final boolean A4d() {
        try {
            return A00().A4d();
        } catch (IOException unused) {
            return false;
        }
    }

    @Override // X.InterfaceC147814j
    public final void A6m() {
        try {
            A00().A6m();
        } catch (IOException e) {
            C0GF.A02(C147614h.class, "purgeUnexpectedResources", e);
        }
    }

    @Override // X.InterfaceC147814j
    public final long A71(C148014l c148014l) {
        return A00().A71(c148014l);
    }
}
