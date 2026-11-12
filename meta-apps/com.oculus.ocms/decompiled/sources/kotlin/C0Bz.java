package kotlin;

import java.io.IOException;
import java.io.Reader;

/* renamed from: X.0Bz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Bz extends C02550Tz {
    public static final long serialVersionUID = -1696783009312472365L;
    public boolean _cfgDelegateToTextual;
    public int _smileGeneratorFeatures;
    public int _smileParserFeatures;
    public static final int A01 = EnumC04640kj.collectDefaults();
    public static final int A00 = C0kk.collectDefaults();

    @Override // kotlin.C02550Tz
    public final C0Tv A00(C0YX c0yx, Reader reader) throws IOException {
        if (this._cfgDelegateToTextual) {
            return super.A00(c0yx, reader);
        }
        throw new UnsupportedOperationException("Can not create generator for non-byte-based target");
    }

    @Override // kotlin.C02550Tz
    public Object readResolve() {
        return new C0Bz(this);
    }

    public C0Bz(C0Bz c0Bz) {
        super(c0Bz);
        this._cfgDelegateToTextual = c0Bz._cfgDelegateToTextual;
        this._smileParserFeatures = c0Bz._smileParserFeatures;
        this._smileGeneratorFeatures = c0Bz._smileGeneratorFeatures;
    }

    public C0Bz(AbstractC04610kX abstractC04610kX) {
        super(abstractC04610kX);
        this._smileParserFeatures = A01;
        this._smileGeneratorFeatures = A00;
    }

    public C0Bz() {
        this((AbstractC04610kX) null);
    }
}
