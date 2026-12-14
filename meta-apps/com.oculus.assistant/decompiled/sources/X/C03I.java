package X;

import android.content.Context;
import java.io.File;
import java.io.IOException;

/* renamed from: X.03I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03I extends C05m {
    public C0PV A00;
    public final File A01;
    public final File A02;
    public final String A03;

    public C03I(Context context, C0PV c0pv) {
        super(context, new File(new File(context.getApplicationInfo().dataDir), C0PV.COMMON_LIB_COMPRESSED_DIR));
        File file = new File(this.A04.getApplicationInfo().sourceDir);
        this.A01 = file;
        this.A02 = file;
        this.A00 = c0pv;
        this.A03 = c0pv.getAssetPath();
    }

    @Override // X.C05m
    public final C0QB A07(byte b) {
        return new C0Do(this, this);
    }

    @Override // X.C05m
    public final byte[] A08() {
        return C0QL.A01(this.A04, this.A01);
    }

    @Override // X.C01860Ej
    public final String toString() {
        String name;
        try {
            name = String.valueOf(((C01860Ej) this).A00.getCanonicalPath());
        } catch (IOException unused) {
            name = ((C01860Ej) this).A00.getName();
        }
        StringBuilder A03 = C0R6.A03(this);
        A03.append(name);
        A03.append(" flags = ");
        A03.append(((C01860Ej) this).A01);
        A03.append(" zipSource = ");
        A03.append(this.A02.getPath());
        A03.append(" compressedPath = ");
        A03.append(this.A03);
        return AnonymousClass000.A0J(A03, ']');
    }
}
