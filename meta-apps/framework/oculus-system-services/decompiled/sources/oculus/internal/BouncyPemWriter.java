package oculus.internal;

import com.android.org.bouncycastle.util.io.pem.PemWriter;
import java.io.Writer;

/* loaded from: classes.dex */
public class BouncyPemWriter {
    private PemWriter mPemWriter;

    private BouncyPemWriter(PemWriter pemWriter) {
        this.mPemWriter = pemWriter;
    }

    public BouncyPemWriter(Writer writer) {
        this.mPemWriter = new PemWriter(writer);
    }

    public PemWriter unwrap() {
        return this.mPemWriter;
    }
}
