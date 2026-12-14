package X;

import java.io.Serializable;
import java.lang.ref.Reference;
import java.lang.ref.SoftReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0MO, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MO implements InterfaceC05050bq, Serializable {
    public static final long serialVersionUID = 8726401676402117450L;
    public final transient C04910bb A00;
    public final transient C04920bd A01;
    public AbstractC05020bn _characterEscapes;
    public int _factoryFeatures;
    public int _generatorFeatures;
    public AbstractC05000bl _inputDecorator;
    public AbstractC05100bv _objectCodec;
    public AbstractC04960bh _outputDecorator;
    public int _parserFeatures;
    public InterfaceC05080bt _rootValueSeparator;
    public static final int A04 = EnumC05180c3.collectDefaults();
    public static final int A06 = EnumC05150c0.collectDefaults();
    public static final int A05 = EnumC05170c2.collectDefaults();
    public static final InterfaceC05080bt A02 = C0LZ.A01;
    public static final ThreadLocal A03 = new ThreadLocal();

    public static final C05010bm A00(Object obj, boolean z) {
        C04860bV c04860bV;
        ThreadLocal threadLocal = A03;
        Reference reference = (Reference) threadLocal.get();
        if (reference == null || (c04860bV = (C04860bV) reference.get()) == null) {
            c04860bV = new C04860bV();
            threadLocal.set(new SoftReference(c04860bV));
        }
        return new C05010bm(c04860bV, obj, z);
    }

    public Object readResolve() {
        return new C0MO(this);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0bd] */
    public C0MO(C0MO c0mo) {
        this.A00 = C04910bb.A01();
        System.currentTimeMillis();
        this.A01 = new Object() { // from class: X.0bd
            public final AtomicReference A00;

            {
                final int[] iArr = new int[64];
                final AbstractC04900ba[] abstractC04900baArr = new AbstractC04900ba[64];
                this.A00 = new AtomicReference(new Object(iArr, abstractC04900baArr) { // from class: X.0be
                    public final int[] A00;
                    public final AbstractC04900ba[] A01;

                    {
                        this.A00 = iArr;
                        this.A01 = abstractC04900baArr;
                    }
                });
            }
        };
        this._factoryFeatures = A04;
        this._parserFeatures = A06;
        this._generatorFeatures = A05;
        this._rootValueSeparator = A02;
        this._objectCodec = null;
        this._factoryFeatures = c0mo._factoryFeatures;
        this._parserFeatures = c0mo._parserFeatures;
        this._generatorFeatures = c0mo._generatorFeatures;
        this._characterEscapes = null;
        this._inputDecorator = null;
        this._outputDecorator = null;
        this._rootValueSeparator = c0mo._rootValueSeparator;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0bd] */
    public C0MO(AbstractC05100bv abstractC05100bv) {
        this.A00 = C04910bb.A01();
        System.currentTimeMillis();
        this.A01 = new Object() { // from class: X.0bd
            public final AtomicReference A00;

            {
                final int[] iArr = new int[64];
                final AbstractC04900ba[] abstractC04900baArr = new AbstractC04900ba[64];
                this.A00 = new AtomicReference(new Object(iArr, abstractC04900baArr) { // from class: X.0be
                    public final int[] A00;
                    public final AbstractC04900ba[] A01;

                    {
                        this.A00 = iArr;
                        this.A01 = abstractC04900baArr;
                    }
                });
            }
        };
        this._factoryFeatures = A04;
        this._parserFeatures = A06;
        this._generatorFeatures = A05;
        this._rootValueSeparator = A02;
        this._objectCodec = abstractC05100bv;
    }

    public C0MO() {
        this((AbstractC05100bv) null);
    }
}
