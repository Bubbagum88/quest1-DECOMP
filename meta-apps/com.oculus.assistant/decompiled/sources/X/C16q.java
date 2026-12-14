package X;

import java.io.Serializable;
import java.io.StringReader;
import java.lang.ref.SoftReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.16q, reason: invalid class name */
/* loaded from: classes2.dex */
public class C16q implements AnonymousClass180, Serializable {
    public static final long serialVersionUID = 8726401676402117450L;
    public final transient C16r A00;
    public final transient C17C A01;
    public AbstractC137817t _characterEscapes;
    public int _factoryFeatures;
    public int _generatorFeatures;
    public AbstractC137917u _inputDecorator;
    public AbstractC137717s _objectCodec;
    public AbstractC138017v _outputDecorator;
    public int _parserFeatures;
    public C17R _rootValueSeparator;
    public static final int A03 = AnonymousClass177.collectDefaults();
    public static final int A05 = AnonymousClass172.collectDefaults();
    public static final int A04 = AnonymousClass171.collectDefaults();
    public static final C17R A02 = C16h.A01;
    public static final ThreadLocal A06 = new ThreadLocal();

    public C16q() {
        this((AbstractC137717s) null);
    }

    public static final C12070ww A00() {
        C12070ww c12070ww;
        ThreadLocal threadLocal = A06;
        SoftReference softReference = (SoftReference) threadLocal.get();
        if (softReference != null && (c12070ww = (C12070ww) softReference.get()) != null) {
            return c12070ww;
        }
        C12070ww c12070ww2 = new C12070ww();
        threadLocal.set(new SoftReference(c12070ww2));
        return c12070ww2;
    }

    public final C16n A01(String str) {
        String[] strArr;
        C17J[] c17jArr;
        int i;
        int i2;
        int i3;
        StringReader stringReader = new StringReader(str);
        AnonymousClass173 anonymousClass173 = new AnonymousClass173(A00(), stringReader, true);
        int i4 = this._parserFeatures;
        AbstractC137717s abstractC137717s = this._objectCodec;
        C16r c16r = this.A00;
        AnonymousClass177 anonymousClass177 = AnonymousClass177.CANONICALIZE_FIELD_NAMES;
        int i5 = this._factoryFeatures;
        boolean A0g = AnonymousClass000.A0g(anonymousClass177.getMask() & i5);
        boolean A0g2 = AnonymousClass000.A0g(AnonymousClass177.INTERN_FIELD_NAMES.getMask() & i5);
        synchronized (c16r) {
            strArr = c16r.A07;
            c17jArr = c16r.A06;
            i = c16r.A02;
            i2 = c16r.A08;
            i3 = c16r.A01;
        }
        return new C16j(abstractC137717s, anonymousClass173, new C16r(c16r, c17jArr, strArr, i, i2, i3, A0g, A0g2), stringReader, i4);
    }

    public Object readResolve() {
        return new C16q(this);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.17C] */
    public C16q(C16q c16q) {
        this.A00 = C16r.A01();
        System.currentTimeMillis();
        this.A01 = new Object() { // from class: X.17C
            public final AtomicReference A00;

            {
                final int[] iArr = new int[64];
                final C0y5[] c0y5Arr = new C0y5[64];
                this.A00 = new AtomicReference(new Object(iArr, c0y5Arr) { // from class: X.17P
                    public final int[] A00;
                    public final C0y5[] A01;

                    {
                        this.A00 = iArr;
                        this.A01 = c0y5Arr;
                    }
                });
            }
        };
        this._factoryFeatures = A03;
        this._parserFeatures = A05;
        this._generatorFeatures = A04;
        this._rootValueSeparator = A02;
        this._objectCodec = null;
        this._factoryFeatures = c16q._factoryFeatures;
        this._parserFeatures = c16q._parserFeatures;
        this._generatorFeatures = c16q._generatorFeatures;
        this._characterEscapes = null;
        this._inputDecorator = null;
        this._outputDecorator = null;
        this._rootValueSeparator = c16q._rootValueSeparator;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.17C] */
    public C16q(AbstractC137717s abstractC137717s) {
        this.A00 = C16r.A01();
        System.currentTimeMillis();
        this.A01 = new Object() { // from class: X.17C
            public final AtomicReference A00;

            {
                final int[] iArr = new int[64];
                final C0y5[] c0y5Arr = new C0y5[64];
                this.A00 = new AtomicReference(new Object(iArr, c0y5Arr) { // from class: X.17P
                    public final int[] A00;
                    public final C0y5[] A01;

                    {
                        this.A00 = iArr;
                        this.A01 = c0y5Arr;
                    }
                });
            }
        };
        this._factoryFeatures = A03;
        this._parserFeatures = A05;
        this._generatorFeatures = A04;
        this._rootValueSeparator = A02;
        this._objectCodec = abstractC137717s;
    }
}
