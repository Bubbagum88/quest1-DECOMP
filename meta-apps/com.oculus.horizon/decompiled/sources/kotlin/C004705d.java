package kotlin;

import android.content.Context;
import com.facebook.annotations.OkToExtend;
import java.io.File;
import java.io.IOException;

@OkToExtend
/* renamed from: X.05d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004705d extends AnonymousClass083 {
    public C0k3 A00;
    public final File A01;
    public final File A02;
    public final String A03;

    public C004705d(Context context, C0k3 c0k3) {
        super(context, AnonymousClass000.A0C(AnonymousClass000.A0D(context.getApplicationInfo().dataDir), C0k3.COMMON_LIB_COMPRESSED_DIR));
        File fileA0D = AnonymousClass000.A0D(this.A04.getApplicationInfo().sourceDir);
        this.A01 = fileA0D;
        this.A02 = fileA0D;
        this.A00 = c0k3;
        this.A03 = c0k3.getAssetPath();
    }

    @Override // kotlin.AnonymousClass083
    public final AbstractC05660kG A06(byte b) throws IOException {
        return new C0P5(this, this);
    }

    @Override // kotlin.AnonymousClass083
    public final byte[] A07() throws IOException {
        return C05710kM.A01(this.A04, this.A01);
    }

    @Override // kotlin.C0QA
    public final String toString() {
        String name;
        try {
            name = String.valueOf(((C0QA) this).A00.getCanonicalPath());
        } catch (IOException unused) {
            name = ((C0QA) this).A00.getName();
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(AnonymousClass000.A0Q(this));
        sbA0b.append("[root = ");
        sbA0b.append(name);
        sbA0b.append(" flags = ");
        sbA0b.append(((C0QA) this).A01);
        sbA0b.append(" zipSource = ");
        sbA0b.append(this.A02.getPath());
        sbA0b.append(" compressedPath = ");
        sbA0b.append(this.A03);
        return AnonymousClass000.A0Y(sbA0b, ']');
    }
}
