package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.io.Serializable;
import java.io.StringReader;
import java.lang.ref.SoftReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Tz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02550Tz implements InterfaceC02370Ta, Serializable {
    public static final long serialVersionUID = 8726401676402117450L;
    public final transient C0JQ A00;
    public final transient C0OW A01;
    public C0YY _characterEscapes;
    public int _factoryFeatures;
    public int _generatorFeatures;
    public AbstractC001100a _inputDecorator;
    public AbstractC04610kX _objectCodec;
    public C0Bx _outputDecorator;
    public int _parserFeatures;
    public InterfaceC03270aP _rootValueSeparator;
    public static final int A04 = C0jT.collectDefaults();
    public static final int A06 = C0kI.collectDefaults();
    public static final int A05 = EnumC04580jy.collectDefaults();
    public static final InterfaceC03270aP A03 = C0Tp.A00;
    public static final ThreadLocal<SoftReference<C0YZ>> A02 = new ThreadLocal<>();

    public C0Tv A00(C0YX c0yx, Reader reader) throws IOException {
        String[] strArr;
        C0JR[] c0jrArr;
        int i;
        int i2;
        int i3;
        int i4 = this._parserFeatures;
        AbstractC04610kX abstractC04610kX = this._objectCodec;
        C0OW c0ow = this.A01;
        C0jT c0jT = C0jT.CANONICALIZE_FIELD_NAMES;
        int i5 = this._factoryFeatures;
        boolean zA1A = AnonymousClass000.A1A(c0jT.getMask() & i5);
        boolean zA1A2 = AnonymousClass000.A1A(C0jT.INTERN_FIELD_NAMES.getMask() & i5);
        synchronized (c0ow) {
            strArr = c0ow.A07;
            c0jrArr = c0ow.A06;
            i = c0ow.A02;
            i2 = c0ow.A08;
            i3 = c0ow.A01;
        }
        return new C05s(abstractC04610kX, c0yx, new C0OW(c0ow, c0jrArr, strArr, i, i2, i3, zA1A, zA1A2), reader, i4);
    }

    public final C0Tv A01(String str) throws IOException {
        C0YZ c0yz;
        StringReader stringReader = new StringReader(str);
        ThreadLocal<SoftReference<C0YZ>> threadLocal = A02;
        SoftReference<C0YZ> softReference = threadLocal.get();
        if (softReference == null || (c0yz = softReference.get()) == null) {
            c0yz = new C0YZ();
            threadLocal.set(new SoftReference<>(c0yz));
        }
        return A00(new C0YX(c0yz, stringReader), stringReader);
    }

    public Object readResolve() {
        return new C02550Tz(this);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0JQ] */
    public C02550Tz(C02550Tz c02550Tz) {
        this.A01 = C0OW.A01();
        System.currentTimeMillis();
        this.A00 = new Object() { // from class: X.0JQ
            public final AtomicReference<C01380Ip> A00 = new AtomicReference<>(new Object(new int[64], new C0Pa[64]) { // from class: X.0Ip
                public final int[] A00;
                public final C0Pa[] A01;

                {
                    this.A00 = iArr;
                    this.A01 = c0PaArr;
                }
            });
        };
        this._factoryFeatures = A04;
        this._parserFeatures = A06;
        this._generatorFeatures = A05;
        this._rootValueSeparator = A03;
        this._objectCodec = null;
        this._factoryFeatures = c02550Tz._factoryFeatures;
        this._parserFeatures = c02550Tz._parserFeatures;
        this._generatorFeatures = c02550Tz._generatorFeatures;
        this._characterEscapes = null;
        this._inputDecorator = null;
        this._outputDecorator = null;
        this._rootValueSeparator = c02550Tz._rootValueSeparator;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0JQ] */
    public C02550Tz(AbstractC04610kX abstractC04610kX) {
        this.A01 = C0OW.A01();
        System.currentTimeMillis();
        this.A00 = new Object() { // from class: X.0JQ
            public final AtomicReference<C01380Ip> A00 = new AtomicReference<>(new Object(new int[64], new C0Pa[64]) { // from class: X.0Ip
                public final int[] A00;
                public final C0Pa[] A01;

                {
                    this.A00 = iArr;
                    this.A01 = c0PaArr;
                }
            });
        };
        this._factoryFeatures = A04;
        this._parserFeatures = A06;
        this._generatorFeatures = A05;
        this._rootValueSeparator = A03;
        this._objectCodec = abstractC04610kX;
    }

    public C02550Tz() {
        this((AbstractC04610kX) null);
    }
}
