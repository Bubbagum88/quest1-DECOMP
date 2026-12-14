package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.io.Writer;

/* renamed from: X.1t0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1t0 extends C0qT {
    public static final long serialVersionUID = -1696783009312472365L;
    public boolean _cfgDelegateToTextual;
    public int _smileGeneratorFeatures;
    public int _smileParserFeatures;
    public static final int A01 = C1t2.collectDefaults();
    public static final int A00 = C1t1.collectDefaults();

    @Override // kotlin.C0qT
    public final C0qR A01(C1A5 c1a5, Writer writer) throws IOException {
        if (this._cfgDelegateToTextual) {
            return super.A01(c1a5, writer);
        }
        throw C1Gd.A0t("Can not create generator for non-byte-based target");
    }

    @Override // kotlin.C0qT
    public final C0qP A02(C1A5 c1a5, Reader reader) throws IOException, C0qQ {
        if (this._cfgDelegateToTextual) {
            return super.A02(c1a5, reader);
        }
        throw C1Gd.A0t("Can not create generator for non-byte-based target");
    }

    @Override // kotlin.C0qT
    public Object readResolve() {
        return new C1t0(this);
    }

    public C1t0(C1t0 c1t0) {
        super(c1t0);
        this._cfgDelegateToTextual = c1t0._cfgDelegateToTextual;
        this._smileParserFeatures = c1t0._smileParserFeatures;
        this._smileGeneratorFeatures = c1t0._smileGeneratorFeatures;
    }

    public C1t0(C19q c19q) {
        super(c19q);
        this._smileParserFeatures = A01;
        this._smileGeneratorFeatures = A00;
    }

    public C1t0() {
        this((C19q) null);
    }
}
