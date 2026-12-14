package oculus.internal;

import com.android.org.bouncycastle.util.io.pem.PemReader;
import java.io.Reader;

/* loaded from: classes.dex */
public class BouncyPemReader {
    private PemReader mPemReader;

    private BouncyPemReader(PemReader pemReader) {
        this.mPemReader = pemReader;
    }

    public BouncyPemReader(Reader reader) {
        this.mPemReader = new PemReader(reader);
    }

    public PemReader unwrap() {
        return this.mPemReader;
    }
}
