package kotlin;

import java.io.IOException;
import java.io.InputStream;
import retrofit.mime.TypedInput;

/* loaded from: classes2.dex */
public class Z9 implements TypedInput {
    public final /* synthetic */ ZC A00;

    public Z9(ZC zc) {
        this.A00 = zc;
    }

    @Override // retrofit.mime.TypedInput
    public final InputStream in() throws IOException {
        return this.A00.A02().A1W();
    }

    @Override // retrofit.mime.TypedInput
    public final long length() {
        return this.A00.A00();
    }

    @Override // retrofit.mime.TypedInput
    public final String mimeType() {
        Zd A01 = this.A00.A01();
        if (A01 == null) {
            return null;
        }
        return A01.toString();
    }
}
