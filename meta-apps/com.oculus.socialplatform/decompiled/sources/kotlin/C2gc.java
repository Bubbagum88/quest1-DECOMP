package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.cache.disk.DiskStorage;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.IOException;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2gc implements C2gd {
    public final C10372gy A00;
    public final C0Nr<File> A01;
    public final String A02;

    @VisibleForTesting
    public volatile C2gk A03 = new C2gk(null, null);

    @VisibleForTesting
    private final synchronized C2gd A00() throws IOException {
        File file;
        C2gk c2gk = this.A03;
        if (c2gk.A00 == null || (file = c2gk.A01) == null || !file.exists()) {
            if (this.A03.A00 != null && this.A03.A01 != null) {
                C2PZ.A00(this.A03.A01);
            }
            File A01 = AnonymousClass002.A01(this.A01.get(), this.A02);
            try {
                C10302ga.A00(A01);
                A01.getAbsolutePath();
                this.A03 = new C2gk(new C2gS(this.A00, A01), A01);
            } catch (C10312gb e) {
                throw e;
            }
        }
        return this.A03.A00;
    }

    public C2gc(C10372gy c10372gy, C0Nr c0Nr, String str) {
        this.A00 = c10372gy;
        this.A01 = c0Nr;
        this.A02 = str;
    }

    @Override // kotlin.C2gd
    public final Collection<DiskStorage.Entry> A3J() throws IOException {
        return A00().A3J();
    }

    @Override // kotlin.C2gd
    @Nullable
    public final C2Pl A4B(Object obj, String str) throws IOException {
        return A00().A4B(obj, str);
    }

    @Override // kotlin.C2gd
    public final C2gZ A53(Object obj, String str) throws IOException {
        return A00().A53(obj, str);
    }

    @Override // kotlin.C2gd
    public final void A7X() {
        try {
            A00().A7X();
        } catch (IOException e) {
            C0Nz c0Nz = C0Ny.A00;
            if (c0Nz.isLoggable(6)) {
                c0Nz.e(C2gc.class.getSimpleName(), "purgeUnexpectedResources", e);
            }
        }
    }

    @Override // kotlin.C2gd
    public final long A7r(C2gV c2gV) throws IOException {
        return A00().A7r(c2gV);
    }

    @Override // kotlin.C2gd
    public final boolean isExternal() {
        try {
            return A00().isExternal();
        } catch (IOException unused) {
            return false;
        }
    }
}
