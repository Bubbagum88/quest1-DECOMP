package X;

import android.content.Context;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.UnpackingSoSource;
import java.io.File;
import java.io.IOException;

/* renamed from: X.0Td, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Td extends UnpackingSoSource {
    public EnumC01530tk A00;
    public final File A01;
    public final File A02;
    public final String A03;

    public C0Td(Context context, EnumC01530tk enumC01530tk) {
        super(context, AnonymousClass001.A0g(AnonymousClass002.A0d(context.getApplicationInfo().dataDir), "lib-compressed"));
        File A0c = AnonymousClass002.A0c(this.mContext);
        this.A01 = A0c;
        this.A02 = A0c;
        this.A00 = enumC01530tk;
        this.A03 = enumC01530tk.mAssetPath;
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public final byte[] getDepsBlock() {
        return SysUtil.makeApkDepBlock(this.A01, this.mContext);
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public final UnpackingSoSource.Unpacker makeUnpacker(byte b) {
        return new C00500eh(this, this);
    }

    @Override // com.facebook.soloader.DirectorySoSource, com.facebook.soloader.SoSource
    public final String toString() {
        String name;
        try {
            name = String.valueOf(this.soDirectory.getCanonicalPath());
        } catch (IOException unused) {
            name = this.soDirectory.getName();
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(AnonymousClass000.A0i(this));
        A0z.append("[root = ");
        A0z.append(name);
        A0z.append(" flags = ");
        A0z.append(this.flags);
        A0z.append(" zipSource = ");
        A0z.append(this.A02.getPath());
        A0z.append(" compressedPath = ");
        A0z.append(this.A03);
        return AnonymousClass000.A0l(A0z, ']');
    }
}
