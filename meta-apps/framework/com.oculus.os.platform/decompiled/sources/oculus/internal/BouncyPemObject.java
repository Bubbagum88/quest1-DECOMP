package oculus.internal;

import com.android.org.bouncycastle.util.io.pem.PemObject;
import java.util.List;

/* loaded from: classes.dex */
public class BouncyPemObject {
    private PemObject mPemObject;

    private BouncyPemObject(PemObject pemObject) {
        this.mPemObject = pemObject;
    }

    public BouncyPemObject(String str, byte[] bArr) {
        this.mPemObject = new PemObject(str, bArr);
    }

    public BouncyPemObject(String str, List list, byte[] bArr) {
        this.mPemObject = new PemObject(str, list, bArr);
    }

    public PemObject unwrap() {
        return this.mPemObject;
    }
}
