package kotlin;

import android.content.Context;
import com.facebook.annotations.OkToExtend;
import java.io.File;
import java.io.IOException;

@OkToExtend
/* renamed from: X.2Ig, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ig extends AbstractC01700Hr {
    public C2Id A00;
    public final File A01;
    public final File A02;
    public final String A03;

    public C2Ig(Context context, C2Id c2Id) {
        super(context, AnonymousClass002.A01(C1Ge.A0X(context.getApplicationInfo().dataDir), C2Id.COMMON_LIB_COMPRESSED_DIR));
        File A0X = C1Ge.A0X(this.A04.getApplicationInfo().sourceDir);
        this.A01 = A0X;
        this.A02 = A0X;
        this.A00 = c2Id;
        this.A03 = c2Id.getAssetPath();
    }

    @Override // kotlin.AbstractC01700Hr
    public final AnonymousClass176 A06(byte b) throws IOException {
        return new C2Iy(this, this);
    }

    @Override // kotlin.AbstractC01700Hr
    public final byte[] A07() throws IOException {
        return C16z.A01(this.A04, this.A01);
    }

    @Override // kotlin.C0ql
    public final String toString() {
        String name;
        try {
            name = String.valueOf(((C0ql) this).A00.getCanonicalPath());
        } catch (IOException unused) {
            name = ((C0ql) this).A00.getName();
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(AnonymousClass001.A0U(this));
        A0g.append("[root = ");
        A0g.append(name);
        A0g.append(" flags = ");
        A0g.append(((C0ql) this).A01);
        A0g.append(" zipSource = ");
        A0g.append(this.A02.getPath());
        A0g.append(" compressedPath = ");
        A0g.append(this.A03);
        return C1Gc.A0y(A0g);
    }
}
